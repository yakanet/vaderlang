#include "bootstrap.split.h"

static bool vader_emit_c_ast$CBinaryOperator$Equals$equals(uint8_t l0, uint8_t l1);
static bool vader_emit_c_ast$any_mentions_local(void* l0, int32_t l1);
static void vader_emit_c_ast$append(void* l0, vader_string_t l1);
static void vader_emit_c_ast$append_line(void* l0, vader_string_t l1);
static void vader_emit_c_ast$collect_clause_labels(void* l0, void* l1);
static void vader_emit_c_ast$collect_goto_labels(void* l0, void* l1);
static bool vader_emit_c_ast$declares(void* l0);
static bool vader_emit_c_ast$end_is_reachable(void* l0);
static void vader_emit_c_ast$end_line(void* l0);
static bool vader_emit_c_ast$ends_with_continue(void* l0);
static void* vader_emit_c_ast$exits_after(vader_string_t l0, void* l1, bool l2);
static bool vader_emit_c_ast$fits(void* l0, vader_string_t l1, int64_t l2);
static void vader_emit_c_ast$fuse_temp_local_copies(void* l0, void* l1);
static void* vader_emit_c_ast$fused_copy(void* l0, void* l1, void* l2);
static vader_string_t vader_emit_c_ast$include_operand(void* l0);
static void vader_emit_c_ast$indent(void* l0, int32_t l1);
static bool vader_emit_c_ast$is_empty(void* l0);
static bool vader_emit_c_ast$is_table(void* l0);
static vader_string_t vader_emit_c_ast$labelled(vader_string_t l0, vader_string_t l1);
static int64_t vader_emit_c_ast$leading_directives(void* l0);
static void* vader_emit_c_ast$loop_of(void* l0);
static void* vader_emit_c_ast$negated(void* l0, vader_string_t l1);
static void* vader_emit_c_ast$order_by_first(void* l0);
static void vader_emit_c_ast$push_tail_labels(void* l0, void* l1);
static void vader_emit_c_ast$rewrite_block(void* l0, void* l1);
static bool vader_emit_c_ast$same_expressions(void* l0, void* l1);
static void vader_emit_c_ast$scan_block(void* l0, void* l1);
static void vader_emit_c_ast$scan_clause(void* l0, void* l1);
static void vader_emit_c_ast$scan_expression(void* l0, void* l1);
static void vader_emit_c_ast$scan_statements(void* l0, void* l1);
static void* vader_emit_c_ast$spliced(void* l0, int64_t l1, int64_t l2, void* l3);
static int64_t vader_emit_c_ast$statements_end(void* l0);
static vader_string_t vader_emit_c_ast$storage_keyword(uint8_t l0);
static void vader_emit_c_ast$substitute_jumps(void* l0, vader_string_t l1, void* l2);
static void* vader_emit_c_ast$tail_statement(void* l0);
static vader_string_t vader_emit_c_ast$text_of(void* l0);
static void vader_emit_c_ast$tidy_block(void* l0, void* l1);
static int64_t vader_emit_c_ast$trailing_directives(void* l0, int64_t l1);
static vader_string_t vader_emit_c_ast$used_label(vader_string_t l0, void* l1);
static void vader_emit_c_ast$write_assign(void* l0, void* l1);
static void vader_emit_c_ast$write_block(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_case_body(void* l0, void* l1, bool l2);
static void vader_emit_c_ast$write_closer(void* l0, vader_string_t l1, int32_t l2);
static void vader_emit_c_ast$write_declaration(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_declarator(void* l0, void* l1, int64_t l2, int32_t l3);
static void vader_emit_c_ast$write_declared(void* l0, vader_string_t l1, void* l2, int64_t l3, int32_t l4);
static void vader_emit_c_ast$write_directive(void* l0, vader_string_t l1);
static void vader_emit_c_ast$write_element(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_else_chain(void* l0, void* l1, vader_string_t l2, int32_t l3);
static void vader_emit_c_ast$write_expression(void* l0, void* l1);
static void vader_emit_c_ast$write_filled(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_function(void* l0, void* l1);
static void vader_emit_c_ast$write_goto(void* l0, void* l1);
static void vader_emit_c_ast$write_if(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_if_head(void* l0, vader_string_t l1, void* l2, int32_t l3);
static void vader_emit_c_ast$write_initializer(void* l0, void* l1, int64_t l2, int32_t l3);
static void vader_emit_c_ast$write_initializer_line(void* l0, void* l1, int64_t l2, int32_t l3);
static void vader_emit_c_ast$write_integer_literal(void* l0, void* l1);
static void vader_emit_c_ast$write_jump(void* l0, void* l1, vader_string_t l2);
static void vader_emit_c_ast$write_laid_out(void* l0, void* l1, vader_string_t l2, int64_t l3, int32_t l4);
static void vader_emit_c_ast$write_line(void* l0, vader_string_t l1, int32_t l2);
static void vader_emit_c_ast$write_list(void* l0, void* l1);
static void vader_emit_c_ast$write_operand(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_parameters(void* l0, void* l1);
static void vader_emit_c_ast$write_return(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_return_text(void* l0, void* l1);
static void vader_emit_c_ast$write_signature(void* l0, void* l1);
static void vader_emit_c_ast$write_statements(void* l0, void* l1, int64_t l2, int64_t l3, int32_t l4);
static void vader_emit_c_ast$write_switch(void* l0, void* l1, int32_t l2);
static void vader_emit_c_ast$write_top_level(void* l0, void* l1);

vader_box_t vader_fn_lift___lambda_vader_emit_c_ast_0(void* env, vader_box_t a0, vader_box_t a1) {
	return vader_box_bool(1166u, __lambda_vader_emit_c_ast_0(env, ((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

bool __lambda_vader_emit_c_ast_0(void* l0, int64_t l1, int64_t l2) {
	int32_t l3, l4;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_emit_c_ast_1_t*) l0)->f_cap_0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l4 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	return (l3 < l4);
}

static bool vader_emit_c_ast$CBinaryOperator$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_emit_c_ast$CBinaryOperator$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1142u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_emit_c_ast$CBinaryOperator$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

void* vader_emit_c_ast$address_of(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CAddressOf_t* _a0_obj = (vader_struct_vader_emit_c_ast$CAddressOf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAddressOf_t));
	vader_obj_header_init(_a0_obj, 2322u);
	_a0_obj->f_operand = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c_ast$any_mentions_local(void* l0, int32_t l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	bool t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = vader_emit_c_ast$mentions_local(t0, l1);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

void* vader_emit_c_ast$any_of(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	int64_t l2, l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l2 = INT64_C(1);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		vader_struct_vader_emit_c_ast$CBinary_t* _a2_obj = (vader_struct_vader_emit_c_ast$CBinary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBinary_t));
		vader_obj_header_init(_a2_obj, 2324u);
		_a2_obj->f_operator = (uint8_t) 17;
		_a2_obj->f_left = l1;
		_a2_obj->f_right = l4;
		l1 = (void*) _a2_obj;
		l2 = (l2 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c_ast$append(void* l0, vader_string_t l1) {
	std_string__builder$append(((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_buffer, l1);
	return;
}

static void vader_emit_c_ast$append_line(void* l0, vader_string_t l1) {
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c_ast$append(l0, l1);
	vader_emit_c_ast$end_line(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_emit_c_ast$around(vader_string_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l1, &l3, &l4, &t0, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c_ast$verbatim(l0);
	l4 = vader_emit_c_ast$verbatim(l2);
	vader_array_t* _a0_arr = vader_array_new(938u, 3u, VADER_ARRAY_KIND_REF, 3725u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l4;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l3;
	t0 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CSequence_t* _a1_obj = (vader_struct_vader_emit_c_ast$CSequence_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSequence_t));
	vader_obj_header_init(_a1_obj, 2365u);
	_a1_obj->f_parts = t0;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_c_ast$array_declaration(vader_string_t l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	int32_t l4;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l3, &t1, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CInitializerList_t* _a0_obj = (vader_struct_vader_emit_c_ast$CInitializerList_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInitializerList_t));
	vader_obj_header_init(_a0_obj, 2349u);
	_a0_obj->f_elements = l2;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	l4 = ((int32_t) (int64_t) t0);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a1_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a1_obj, 2335u);
	_a1_obj->f_name = l1;
	_a1_obj->f_length = vader_box_i32(1171u, l4);
	_a1_obj->f_value = l3;
	t1 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(687u, 1u, VADER_ARRAY_KIND_REF, 2335u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t1;
	l3 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CDeclaration_t* _a3_obj = (vader_struct_vader_emit_c_ast$CDeclaration_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclaration_t));
	vader_obj_header_init(_a3_obj, 2334u);
	_a3_obj->f_type = l0;
	_a3_obj->f_declarators = l3;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_c_ast$binary(uint8_t l0, void* l1, void* l2) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CBinary_t* _a0_obj = (vader_struct_vader_emit_c_ast$CBinary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBinary_t));
	vader_obj_header_init(_a0_obj, 2324u);
	_a0_obj->f_operator = l0;
	_a0_obj->f_left = l1;
	_a0_obj->f_right = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_c_ast$call(vader_string_t l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CCall_t* _a0_obj = (vader_struct_vader_emit_c_ast$CCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCall_t));
	vader_obj_header_init(_a0_obj, 2327u);
	_a0_obj->f_callee = l0;
	_a0_obj->f_arguments = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_c_ast$cast(vader_string_t l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 1u, VADER_ARRAY_KIND_BOXED, 1168u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1168u, l0);
	t0 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CCast_t* _a1_obj = (vader_struct_vader_emit_c_ast$CCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCast_t));
	vader_obj_header_init(_a1_obj, 2329u);
	_a1_obj->f_types = t0;
	_a1_obj->f_value = l1;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_c_ast$coalesce_temporaries(void* l0, void* l1) {
	int64_t l2, l7, l8, l11, l12;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int32_t l10, l15, l16, l18, l19;
	uint8_t l13, l14, l17;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u };
	void* gc_roots[9] = { &t1, &l0, &l1, &l3, &l4, &l5, &l6, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) l1));
	if (l2 == INT64_C(0)) {
		vader_array_t* _a0_arr = vader_array_new(437u, 0u, VADER_ARRAY_KIND_U8, 1173u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(435u, 1u, VADER_ARRAY_KIND_I32, 1171u);
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l3 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(435u, 1u, VADER_ARRAY_KIND_I32, 1171u);
	((int32_t*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l4 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(435u, 1u, VADER_ARRAY_KIND_I32, 1171u);
	((int32_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l5 = (void*) _a6_arr;
	vader_struct_vader_emit_c_ast$TemporaryUsage_t* _a7_obj = (vader_struct_vader_emit_c_ast$TemporaryUsage_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$TemporaryUsage_t));
	vader_obj_header_init(_a7_obj, 2377u);
	_a7_obj->f_uses = l3;
	_a7_obj->f_first = l4;
	_a7_obj->f_last = l5;
	_a7_obj->f_position = INT32_C(-1);
	l3 = (void*) _a7_obj;
	vader_emit_c_ast$scan_block(l0, l3);
	vader_emit_c_ast$fuse_temp_local_copies(l0, l3);
	vader_array_t* _a8_arr = vader_array_new(437u, 0u, VADER_ARRAY_KIND_U8, 1173u);
	l4 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a9_arr;
	l6 = vader_emit_c_ast$order_by_first(((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l3)->f_first);
	l2 = vader_array_length(((vader_array_t*) l6));
	l7 = INT64_C(0);
	while ((l7 < l2)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		l8 = ((int64_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l7];
		vader_array_t* _a11_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l8);
		l10 = INT32_C(-1);
		l11 = INT64_C(0);
		l12 = vader_array_length(((vader_array_t*) l4));
		while ((l11 < l12)) {
			vader_array_t* _a12_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			t1 = vader_array_read_u8(_a12_slotarr, vader_array_offset(_a12_slotarr) + (size_t) l11, 1173u);
			l13 = ((uint8_t) t1.payload.i);
			l14 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l9)->f_val;
			if (l13 == l14) {
				vader_array_t* _a13_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l11)
				l15 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l11];
				vader_array_t* _a14_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l3)->f_first);
				VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l8)
				l16 = ((int32_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l8];
				if ((l15 < l16)) {
					l10 = ((int32_t) (int64_t) l11);
					break;
				}
			}
			l11 = (l11 + INT64_C(1));
		}
		if ((l10 < INT32_C(0))) {
			t2 = vader_array_length(((vader_array_t*) l4));
			l10 = ((int32_t) (int64_t) t2);
			l17 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l9)->f_val;
			vader_array_push_u8((vader_array_t*) l4, (int32_t) (uint8_t) l17);
			vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l3)->f_last);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l8)
			l18 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l8];
			vader_array_push_i32((vader_array_t*) l5, l18);
		} else {
			vader_array_t* _a16_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l3)->f_last);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l8)
			l19 = ((int32_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l8];
			vader_array_t* _a17_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l10)
			((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l10] = (int32_t) l19;
		}
		((vader_struct_vader_emit_c_ast$CTemporary_t*) l9)->f_slot = l10;
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c_ast$collect_clause_labels(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2345u)) {
			l6 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_label;
			std_collections$add__string(l1, l6);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$collect_goto_labels(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l3, l4, l9, l10;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &l7, &l8, &l11, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2345u)) {
			l6 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_label;
			std_collections$add__string(l1, l6);
		} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2346u)) {
			vader_emit_c_ast$collect_goto_labels(((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_then_block, l1);
			l7 = ((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_else_block;
			if (!(l7 == NULL)) {
				vader_emit_c_ast$collect_goto_labels(l7, l1);
			}
		} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2341u || ((vader_obj_header_t*) l5)->type_index == 2363u || ((vader_obj_header_t*) l5)->type_index == 2376u))) {
			vader_emit_c_ast$collect_goto_labels(VADER_UNION_FIELD(void*, vader_struct_vader_emit_c_ast$CFor_t, f_body, l5), l1);
		} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2371u)) {
			l8 = ((vader_struct_vader_emit_c_ast$CSwitch_t*) l5)->f_cases;
			l9 = vader_array_length(((vader_array_t*) l8));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
				t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
				vader_emit_c_ast$collect_clause_labels(((vader_struct_vader_emit_c_ast$CCase_t*) t0)->f_body, l1);
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
			}
			l11 = ((vader_struct_vader_emit_c_ast$CSwitch_t*) l5)->f_default_body;
			if (!(l11 == NULL)) {
				vader_emit_c_ast$collect_clause_labels(l11, l1);
			}
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_emit_c_ast$declaration(vader_string_t l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l3, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a0_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a0_obj, 2335u);
	_a0_obj->f_name = l1;
	_a0_obj->f_length = vader_box_obj(0u, NULL);
	_a0_obj->f_value = l2;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(687u, 1u, VADER_ARRAY_KIND_REF, 2335u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l3 = (void*) _a1_arr;
	vader_struct_vader_emit_c_ast$CDeclaration_t* _a2_obj = (vader_struct_vader_emit_c_ast$CDeclaration_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclaration_t));
	vader_obj_header_init(_a2_obj, 2334u);
	_a2_obj->f_type = l0;
	_a2_obj->f_declarators = l3;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c_ast$declares(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	l1 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2334u)) {
			return !(false);
		}
		l3 = (l3 + INT64_C(1));
	}
	return !(true);
}

void* vader_emit_c_ast$designated(vader_string_t l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CDesignated_t* _a0_obj = (vader_struct_vader_emit_c_ast$CDesignated_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDesignated_t));
	vader_obj_header_init(_a0_obj, 2337u);
	_a0_obj->f_designator = l0;
	_a0_obj->f_value = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c_ast$end_is_reachable(void* l0) {
	void* l1;
	bool l2;
	l1 = vader_emit_c_ast$tail_statement(l0);
	if (l1 == NULL) {
		return true;
	}
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2326u || ((vader_obj_header_t*) l1)->type_index == 2333u))) {
		l2 = !(VADER_UNION_FIELD(void*, vader_struct_vader_emit_c_ast$CBreak_t, f_condition, l1) == NULL);
		return l2;
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2345u)) {
		l2 = !(((vader_struct_vader_emit_c_ast$CGoto_t*) l1)->f_condition == NULL);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2362u)) {
		l2 = false;
	} else {
		l2 = true;
	}
	return l2;
}

static void vader_emit_c_ast$end_line(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_buffer;
	l2 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_newline;
	std_string__builder$append(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_emit_c_ast$ends_with_continue(void* l0) {
	void* l1;
	l1 = vader_emit_c_ast$tail_statement(((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2333u)) {
		return ((vader_struct_vader_emit_c_ast$CContinue_t*) l1)->f_condition == NULL;
	}
	return false;
}

bool vader_emit_c_ast$ends_with_return(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	l1 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = vader_emit_c_ast$trailing_directives(l1, INT64_C(0));
	l2 = vader_chk_sub(i64, l2, l3);
	if ((l2 > INT64_C(0))) {
		l2 = vader_chk_sub(i64, l2, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		return (t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2362u);
	}
	return false;
}

static void* vader_emit_c_ast$exits_after(vader_string_t l0, void* l1, bool l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &l3, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l3 = (void*) _a0_arr;
	if (l0 != 0u) {
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1168u, l0));
	}
	if (l2) {
		vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l1);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c_ast$fits(void* l0, vader_string_t l1, int64_t l2) {
	int64_t l3, l4;
	int64_t t0;
	l3 = (int64_t) vader_string_byte_len(l1);
	t0 = vader_chk_add(i64, l2, l3);
	l3 = vader_chk_add(i64, t0, INT64_C(1));
	l4 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_line_width;
	return (l3 <= l4);
}

static void vader_emit_c_ast$fuse_temp_local_copies(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l3, l4, l5, l9, l10, l11;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u };
	void* gc_roots[9] = { &t1, &l0, &l1, &l2, &l6, &l7, &l8, &l12, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
	l3 = INT64_C(0);
	l4 = INT64_C(0);
	for (;;) {
		l5 = vader_array_length(((vader_array_t*) l2));
		if ((l4 < l5)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2346u)) {
				vader_emit_c_ast$fuse_temp_local_copies(((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_then_block, l1);
				l7 = ((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_else_block;
				if (!(l7 == NULL)) {
					vader_emit_c_ast$fuse_temp_local_copies(l7, l1);
				}
			} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2363u)) {
				vader_emit_c_ast$fuse_temp_local_copies(((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_body, l1);
			}
			l9 = vader_chk_add(i64, l4, INT64_C(1));
			l10 = vader_array_length(((vader_array_t*) l2));
			if ((l9 < l10)) {
				l11 = vader_chk_add(i64, l4, INT64_C(1));
				vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
				l12 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
				l8 = vader_emit_c_ast$fused_copy(l6, l12, l1);
			} else {
				l8 = vader_box_obj(0u, NULL).payload.obj;
			}
			if (l8 == NULL) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
				vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3, l6);
				VADER_WRITE_BARRIER(_a2_slotarr->buf);
				l4 = vader_chk_add(i64, l4, INT64_C(1));
			} else {
				l13 = l8;
				vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l3)
				vader_array_ref_store(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l3, l13);
				VADER_WRITE_BARRIER(_a3_slotarr->buf);
				l4 = vader_chk_add(i64, l4, INT64_C(2));
			}
			l3 = vader_chk_add(i64, l3, INT64_C(1));
			VADER_POLL()
			continue;
		}
		break;
	}
	for (;;) {
		t0 = vader_array_length(((vader_array_t*) l2));
		if ((t0 > l3)) {
			t1 = vader_array_remove_last((vader_array_t*) l2);
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c_ast$fused_copy(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t l5, l6;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2323u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2323u)) {
			l3 = ((vader_struct_vader_emit_c_ast$CAssign_t*) l0)->f_target;
			if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2372u)) {
				l4 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l2)->f_uses;
				l5 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l3)->f_id;
				vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
				t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
				if (t0 != INT32_C(2)) {
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
				}
				l4 = ((vader_struct_vader_emit_c_ast$CAssign_t*) l1)->f_value;
				if ((((vader_struct_vader_emit_c_ast$CAssign_t*) l1)->f_target != NULL && ((vader_obj_header_t*) ((vader_struct_vader_emit_c_ast$CAssign_t*) l1)->f_target)->type_index == 2351u)) {
					if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2372u)) {
						l5 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l4)->f_id;
						l6 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l3)->f_id;
						if (!(l5 != l6)) {
							l4 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l2)->f_first;
							l5 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l3)->f_id;
							vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
							VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
							((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5] = (int32_t) INT32_C(-1);
							l3 = ((vader_struct_vader_emit_c_ast$CAssign_t*) l1)->f_target;
							l4 = ((vader_struct_vader_emit_c_ast$CAssign_t*) l0)->f_value;
							vader_struct_vader_emit_c_ast$CAssign_t* _a2_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
							vader_obj_header_init(_a2_obj, 2323u);
							_a2_obj->f_target = l3;
							_a2_obj->f_value = l4;
							_a2_obj->f_operator = vader_box_obj(0u, NULL);
							t1 = (void*) _a2_obj;
							{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
						}
						{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
					}
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
				}
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static vader_string_t vader_emit_c_ast$include_operand(void* l0) {
	vader_string_t l1 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c_ast$CInclude_t*) l0)->f_system;
	if (!(t0)) {
		l1 = ((vader_struct_vader_emit_c_ast$CInclude_t*) l0)->f_path;
		t1 = concat_3(356u, l1, 356u);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((vader_struct_vader_emit_c_ast$CInclude_t*) l0)->f_path;
	t1 = concat_3(687u, l1, 709u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c_ast$indent(void* l0, int32_t l1) {
	int64_t l2, l3, l6;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &t0, &l0, &l4, &l5, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_indents));
		l3 = ((int64_t) (int32_t) l1);
		if ((l2 <= l3)) {
			l4 = ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_indents;
			l5 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_indent;
			l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_indents));
			l7 = std_core$string$Mul$mul(l5, l6);
			vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1168u, l7));
			VADER_POLL()
			continue;
		}
		break;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_indents);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	l5 = t0.payload.s;
	vader_emit_c_ast$append(l0, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_emit_c_ast$initializer_list(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CInitializerList_t* _a0_obj = (vader_struct_vader_emit_c_ast$CInitializerList_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInitializerList_t));
	vader_obj_header_init(_a0_obj, 2349u);
	_a0_obj->f_elements = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c_ast$is_empty(void* l0) {
	int64_t l1, l2;
	l1 = vader_emit_c_ast$leading_directives(((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body);
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body));
	return l1 == l2;
}

bool vader_emit_c_ast$is_most_negative(void* l0) {
	int64_t t0;
	if (((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l0)->f_class == INT32_C(3)) {
		t0 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l0)->f_value;
		return t0 == INT64_MIN;
	}
	t0 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l0)->f_value;
	return t0 == INT64_C(-2147483648);
}

static bool vader_emit_c_ast$is_table(void* l0) {
	void* l1;
	void* l4;
	void* l5;
	int64_t l2, l3;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2337u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l4)->f_value;
		} else {
			l5 = l4;
		}
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2349u))) {
			return false;
		}
		l3 = (l3 + INT64_C(1));
	}
	return true;
}

static vader_string_t vader_emit_c_ast$labelled(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 0u) {
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = concat_3(l0, 635u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_emit_c_ast$leading_directives(void* l0) {
	int64_t l1, l2;
	void* t0;
	l1 = INT64_C(0);
	for (;;) {
		l2 = vader_array_length(((vader_array_t*) l0));
		if ((l1 < l2)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
			if (!((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2338u))) {
				break;
			}
			l1 = vader_chk_add(i64, l1, INT64_C(1));
			continue;
		}
		break;
	}
	return l1;
}

static void* vader_emit_c_ast$loop_of(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l2, l3;
	bool l5;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	int64_t t0, t1;
	vader_string_t t2 = 0;
	bool t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l1, &l4, &l7, &t4, &l6, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_emit_c_ast$CBlock_t*) ((vader_struct_vader_emit_c_ast$CScope_t*) l0)->f_body)->f_body;
	l2 = vader_emit_c_ast$leading_directives(l1);
	l3 = vader_emit_c_ast$trailing_directives(l1, l2);
	t0 = vader_array_length(((vader_array_t*) l1));
	t1 = vader_chk_sub(i64, t0, l2);
	t0 = vader_chk_sub(i64, t1, l3);
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2346u)) {
			t2 = ((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_end_label;
			if (t2 == 0u) {
				l5 = true;
			} else {
				t2 = ((vader_struct_vader_emit_c_ast$CScope_t*) l0)->f_end_label;
				l5 = t2 == 0u;
			}
		} else {
			l5 = false;
		}
		if (l5) {
			t2 = ((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_end_label;
			if (t2 == 0u) {
				l6 = ((vader_struct_vader_emit_c_ast$CScope_t*) l0)->f_end_label;
			} else {
				l6 = ((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_end_label;
			}
			l7 = l4;
			l8 = ((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_end_label;
			l7 = vader_emit_c_ast$negated(l7, l8);
			if (!(l7 == NULL)) {
				l4 = l7;
			}
			if (((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_else_block == NULL) {
				t3 = vader_emit_c_ast$ends_with_continue(((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_then_block);
				if (t3) {
					l8 = ((vader_struct_vader_emit_c_ast$CScope_t*) l0)->f_label;
					l7 = ((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_then_block;
					l7 = vader_emit_c_ast$spliced(l1, l2, l3, l7);
					l4 = ((vader_struct_vader_emit_c_ast$CIf_t*) l4)->f_condition;
					vader_struct_vader_emit_c_ast$CWhile_t* _a1_obj = (vader_struct_vader_emit_c_ast$CWhile_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CWhile_t));
					vader_obj_header_init(_a1_obj, 2376u);
					_a1_obj->f_label = l8;
					_a1_obj->f_body = l7;
					_a1_obj->f_condition = l4;
					_a1_obj->f_end_label = l6;
					t4 = (void*) _a1_obj;
					{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
		}
	}
	vader_array_t* _a2_arr = vader_array_new(939u, 0u, VADER_ARRAY_KIND_REF, 3730u);
	t4 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a3_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a3_obj, 2325u);
	_a3_obj->f_body = t4;
	l4 = (void*) _a3_obj;
	vader_array_push_all((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l4)->f_body, (vader_array_t*) l1);
	t3 = vader_emit_c_ast$end_is_reachable(l1);
	if (t3) {
		l1 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l4)->f_body;
		vader_struct_vader_emit_c_ast$CBreak_t* _a4_obj = (vader_struct_vader_emit_c_ast$CBreak_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBreak_t));
		vader_obj_header_init(_a4_obj, 2326u);
		_a4_obj->f_condition = vader_box_obj(0u, NULL).payload.obj;
		l7 = (void*) _a4_obj;
		vader_array_push_ref((vader_array_t*) l1, l7);
	}
	l6 = ((vader_struct_vader_emit_c_ast$CScope_t*) l0)->f_label;
	l8 = ((vader_struct_vader_emit_c_ast$CScope_t*) l0)->f_end_label;
	vader_struct_vader_emit_c_ast$CFor_t* _a5_obj = (vader_struct_vader_emit_c_ast$CFor_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFor_t));
	vader_obj_header_init(_a5_obj, 2341u);
	_a5_obj->f_label = l6;
	_a5_obj->f_body = l4;
	_a5_obj->f_end_label = l8;
	t4 = (void*) _a5_obj;
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_emit_c_ast$mentions_local(void* l0, int32_t l1) {
	bool l2, l3;
	int32_t t0;
	bool t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2351u)) {
		t0 = ((vader_struct_vader_emit_c_ast$CLocal_t*) l0)->f_slot;
		l2 = t0 == l1;
		return l2;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2350u || ((vader_obj_header_t*) l0)->type_index == 2372u || ((vader_obj_header_t*) l0)->type_index == 2375u))) {
		l2 = false;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2327u)) {
		l2 = vader_emit_c_ast$any_mentions_local(((vader_struct_vader_emit_c_ast$CCall_t*) l0)->f_arguments, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2329u)) {
		l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CCast_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2330u)) {
		l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2324u)) {
		t1 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CBinary_t*) l0)->f_left, l1);
		if (t1) {
			l2 = true;
		} else {
			l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CBinary_t*) l0)->f_right, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2373u)) {
		l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CUnary_t*) l0)->f_operand, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2322u)) {
		l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CAddressOf_t*) l0)->f_operand, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2357u)) {
		l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CParenthesized_t*) l0)->f_inner, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2353u)) {
		l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CMember_t*) l0)->f_base, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2348u)) {
		t1 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CIndex_t*) l0)->f_base, l1);
		if (t1) {
			l2 = true;
		} else {
			l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CIndex_t*) l0)->f_index, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2332u)) {
		t1 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_condition, l1);
		if (t1) {
			l3 = true;
		} else {
			l3 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_then_value, l1);
		}
		if (l3) {
			l2 = true;
		} else {
			l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_else_value, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2349u)) {
		l2 = vader_emit_c_ast$any_mentions_local(((vader_struct_vader_emit_c_ast$CInitializerList_t*) l0)->f_elements, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2331u)) {
		l2 = vader_emit_c_ast$any_mentions_local(((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l0)->f_elements, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2337u)) {
		l2 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c_ast$CDesignated_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2354u || ((vader_obj_header_t*) l0)->type_index == 2368u))) {
		l2 = false;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2365u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = vader_emit_c_ast$any_mentions_local(((vader_struct_vader_emit_c_ast$CSequence_t*) l0)->f_parts, l1);
	}
	return l2;
}

static void* vader_emit_c_ast$negated(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c_ast$CIf_t*) l0)->f_else_block;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t0 = vader_emit_c_ast$is_empty(((vader_struct_vader_emit_c_ast$CIf_t*) l0)->f_then_block);
	if (t0) {
		t0 = vader_emit_c_ast$is_empty(l2);
		if (!(t0)) {
			l3 = ((vader_struct_vader_emit_c_ast$CIf_t*) l0)->f_condition;
			vader_struct_vader_emit_c_ast$CUnary_t* _a0_obj = (vader_struct_vader_emit_c_ast$CUnary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CUnary_t));
			vader_obj_header_init(_a0_obj, 2373u);
			_a0_obj->f_operator = 352u;
			_a0_obj->f_operand = l3;
			t1 = (void*) _a0_obj;
			vader_struct_vader_emit_c_ast$CIf_t* _a1_obj = (vader_struct_vader_emit_c_ast$CIf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIf_t));
			vader_obj_header_init(_a1_obj, 2346u);
			_a1_obj->f_condition = t1;
			_a1_obj->f_then_block = l2;
			_a1_obj->f_else_block = vader_box_obj(0u, NULL).payload.obj;
			_a1_obj->f_end_label = l1;
			t1 = (void*) _a1_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_emit_c_ast$number(int64_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CNumber_t* _a0_obj = (vader_struct_vader_emit_c_ast$CNumber_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CNumber_t));
	vader_obj_header_init(_a0_obj, 2354u);
	_a0_obj->f_value = l0;
	_a0_obj->f_unsigned = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c_ast$order_by_first(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	vader_box_t l4 = vader_box_null();
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l4, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(436u, 0u, VADER_ARRAY_KIND_I64, 1172u);
	l1 = (void*) _a0_arr;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _pc7_hdr = (vader_array_t*) l1;
	size_t _pc7_len = vader_array_length(_pc7_hdr);
	size_t _pc7_cap = vader_array_is_borrowed(_pc7_hdr) ? (size_t) 0 : vader_array_capacity(_pc7_hdr);
	void* _pc7_slots = _pc7_hdr->buf->slots;
	for (;;) {
		if ((l2 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2];
			if ((t0 >= INT32_C(0))) {
				if (VADER_LIKELY(_pc7_len < _pc7_cap)) {
					((int64_t*) _pc7_slots)[_pc7_len] = (int64_t) (l2);
					_pc7_len += 1;
				} else {
					vader_array_set_length(_pc7_hdr, _pc7_len);
					if (_pc7_hdr->buf->length < _pc7_len) {
						_pc7_hdr->buf->length = _pc7_len;
					}
					vader_array_push_i64((vader_array_t*) l1, l2);
					_pc7_hdr = (vader_array_t*) l1;
					_pc7_len = vader_array_length(_pc7_hdr);
					_pc7_cap = vader_array_is_borrowed(_pc7_hdr) ? (size_t) 0 : vader_array_capacity(_pc7_hdr);
					_pc7_slots = _pc7_hdr->buf->slots;
				}
			}
			l2 = (l2 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc7_hdr, _pc7_len);
		if (_pc7_hdr->buf->length < _pc7_len) {
			_pc7_hdr->buf->length = _pc7_len;
		}
		break;
	}
	l4 = std_core$$array$Into$into__i64(l1);
	vader_struct___lambda_env_vader_emit_c_ast_1_t* _a2_obj = (vader_struct___lambda_env_vader_emit_c_ast_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_ast_1_t));
	vader_obj_header_init(_a2_obj, 1259u);
	_a2_obj->f_cap_0 = l0;
	t1 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 1037u);
	_a3_closure->code = (void*) &vader_fn_lift___lambda_vader_emit_c_ast_0;
	_a3_closure->env = t1;
	l1 = (void*) _a3_closure;
	t1 = std_sort$sort__i64(l4, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_c_ast$perform(vader_string_t l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c_ast$call(l0, l1);
	vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a0_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
	vader_obj_header_init(_a0_obj, 2339u);
	_a0_obj->f_expression = t0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_c_ast$pointer_member(vader_string_t l0, void* l1, vader_string_t l2) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &t0, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c_ast$cast(l0, l1);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2357u);
	_a0_obj->f_inner = t0;
	t0 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CMember_t* _a1_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a1_obj, 2353u);
	_a1_obj->f_base = t0;
	_a1_obj->f_member = l2;
	_a1_obj->f_arrow = true;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_emit_c_ast$print_item(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(940u, 1u, VADER_ARRAY_KIND_REF, 3734u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l1;
	l3 = (void*) _a1_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a2_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a2_obj, 2364u);
	_a2_obj->f_comment = l2;
	_a2_obj->f_items = l3;
	l2 = (void*) _a2_obj;
	vader_emit_c_ast$print_section(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_emit_c_ast$print_section(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	int64_t l6, l7, l10;
	bool l8, l9;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &t1, &l5, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSection_t*) l1)->f_items));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t1 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t1;
	l3 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l4 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CPrinter_t* _a3_obj = (vader_struct_vader_emit_c_ast$CPrinter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrinter_t));
	vader_obj_header_init(_a3_obj, 2360u);
	_a3_obj->f_layout = l2;
	_a3_obj->f_buffer = l3;
	_a3_obj->f_started = false;
	_a3_obj->f_indents = l4;
	l2 = (void*) _a3_obj;
	t2 = ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_started;
	if (t2) {
		vader_emit_c_ast$end_line(l2);
	}
	((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_started = true;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSection_t*) l1)->f_comment));
	if ((t0 > INT64_C(0))) {
		l3 = ((vader_struct_vader_emit_c_ast$CSection_t*) l1)->f_comment;
		t3 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l2)->f_layout)->f_newline;
		l5 = concat_2(t3, 77u);
		l5 = std_string$join(l3, l5);
		l5 = concat_3(602u, l5, 78u);
		vader_emit_c_ast$append_line(l2, l5);
	}
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSection_t*) l1)->f_items));
	while ((l6 < l7)) {
		if ((l6 > INT64_C(0))) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSection_t*) l1)->f_items);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
			t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
			if ((t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2342u)) {
				l9 = true;
			} else {
				l3 = ((vader_struct_vader_emit_c_ast$CSection_t*) l1)->f_items;
				l10 = vader_chk_sub(i64, l6, INT64_C(1));
				vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l10)
				t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l10);
				l9 = (t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2342u);
			}
			l8 = l9;
		} else {
			l8 = false;
		}
		if (l8) {
			vader_emit_c_ast$end_line(l2);
		}
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSection_t*) l1)->f_items);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		vader_emit_c_ast$write_top_level(l2, l4);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_buffer;
	l5 = vader_emit_c_ast$printed_text(l2);
	std_string__builder$append(l3, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

vader_string_t vader_emit_c_ast$printed_text(void* l0) {
	vader_string_t t0;
	t0 = std_string__builder$StringBuilder$std_core$Display$to_string(((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_buffer);
	return t0;
}

static void vader_emit_c_ast$push_tail_labels(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_string_t l3 = 0;
	bool l5;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$tail_statement(((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2346u)) {
		t0 = ((vader_struct_vader_emit_c_ast$CIf_t*) l2)->f_end_label;
		if (t0 != 0u) {
			l3 = ((vader_struct_vader_emit_c_ast$CIf_t*) l2)->f_end_label;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1168u, l3));
		}
		vader_emit_c_ast$push_tail_labels(((vader_struct_vader_emit_c_ast$CIf_t*) l2)->f_then_block, l1);
		l4 = ((vader_struct_vader_emit_c_ast$CIf_t*) l2)->f_else_block;
		if (!(l4 == NULL)) {
			vader_emit_c_ast$push_tail_labels(l4, l1);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2363u)) {
		t0 = ((vader_struct_vader_emit_c_ast$CScope_t*) l2)->f_end_label;
		if (t0 != 0u) {
			l3 = ((vader_struct_vader_emit_c_ast$CScope_t*) l2)->f_end_label;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1168u, l3));
		}
		vader_emit_c_ast$push_tail_labels(((vader_struct_vader_emit_c_ast$CScope_t*) l2)->f_body, l1);
	} else {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2376u)) {
			t0 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l2)->f_end_label;
			l5 = t0 != 0u;
		} else {
			l5 = false;
		}
		if (l5) {
			l3 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l2)->f_end_label;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1168u, l3));
		} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2341u)) {
			t0 = ((vader_struct_vader_emit_c_ast$CFor_t*) l2)->f_end_label;
			if (t0 != 0u) {
				l3 = ((vader_struct_vader_emit_c_ast$CFor_t*) l2)->f_end_label;
				vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1168u, l3));
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_emit_c_ast$returning(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l1, &l2, &l3, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(685u, 0u, VADER_ARRAY_KIND_REF, 2323u);
	l2 = (void*) _a0_arr;
	l3 = vader_emit_c_ast$call(l0, l1);
	vader_struct_vader_emit_c_ast$CReturn_t* _a1_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a1_obj, 2362u);
	_a1_obj->f_stores = l2;
	_a1_obj->f_value = l3;
	_a1_obj->f_snapshot_type = 0u;
	_a1_obj->f_pops_frame = false;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c_ast$rewrite_block(void* l0, void* l1) {
	int64_t l2, l3, l4;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	bool l6;
	vader_string_t l12 = 0;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 2u };
	void* gc_roots[12] = { &l0, &l1, &l5, &l7, &l8, &l9, &l10, &l11, &l13, &l14, &l12, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$statements_end(((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t0 = vader_chk_add(i64, l3, INT64_C(1));
		l6 = t0 == l2;
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2346u)) {
			t1 = ((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_end_label;
			l7 = vader_emit_c_ast$exits_after(t1, l1, l6);
			vader_emit_c_ast$rewrite_block(((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_then_block, l7);
			l8 = ((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_else_block;
			if (!(l8 == NULL)) {
				vader_emit_c_ast$rewrite_block(l8, l7);
			}
		} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2363u)) {
			t1 = ((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_end_label;
			l9 = vader_emit_c_ast$exits_after(t1, l1, l6);
			vader_emit_c_ast$rewrite_block(((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_body, l9);
			t1 = ((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_label;
			if (t1 != 0u) {
				l10 = std_core$clone__string(l9);
				vader_emit_c_ast$push_tail_labels(((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_body, l10);
				l11 = ((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_body;
				l12 = ((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_label;
				vader_emit_c_ast$substitute_jumps(l11, l12, l10);
				l13 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
				l14 = vader_emit_c_ast$loop_of(l5);
				vader_array_t* _a1_slotarr = ((vader_array_t*) l13);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
				vader_array_ref_store(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3, l14);
				VADER_WRITE_BARRIER(_a1_slotarr->buf);
			}
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

bool vader_emit_c_ast$same_expression(void* l0, void* l1) {
	bool l2, l7, l12, l15;
	int32_t l3, l4;
	vader_string_t l5, l6;
	uint8_t l8, l9;
	int64_t l10, l11;
	void* l13;
	void* l14;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2372u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2372u)) {
			l3 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l1)->f_id;
			l4 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l0)->f_id;
			l2 = l3 == l4;
		} else {
			l2 = false;
		}
		return l2;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2351u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2351u)) {
			l3 = ((vader_struct_vader_emit_c_ast$CLocal_t*) l1)->f_slot;
			l4 = ((vader_struct_vader_emit_c_ast$CLocal_t*) l0)->f_slot;
			l2 = l3 == l4;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2375u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2375u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CVerbatim_t*) l1)->f_text;
			l6 = ((vader_struct_vader_emit_c_ast$CVerbatim_t*) l0)->f_text;
			l2 = l5 == l6;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2350u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2350u)) {
			l8 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l1)->f_class;
			l9 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l0)->f_class;
			l7 = l8 == l9;
		} else {
			l7 = false;
		}
		if (l7) {
			l10 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l1)->f_value;
			l11 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l0)->f_value;
			l2 = l10 == l11;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2354u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2354u)) {
			l10 = ((vader_struct_vader_emit_c_ast$CNumber_t*) l1)->f_value;
			l11 = ((vader_struct_vader_emit_c_ast$CNumber_t*) l0)->f_value;
			l7 = l10 == l11;
		} else {
			l7 = false;
		}
		if (l7) {
			l7 = ((vader_struct_vader_emit_c_ast$CNumber_t*) l1)->f_unsigned;
			l12 = ((vader_struct_vader_emit_c_ast$CNumber_t*) l0)->f_unsigned;
			l2 = l7 == l12;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2327u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2327u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CCall_t*) l1)->f_callee;
			l6 = ((vader_struct_vader_emit_c_ast$CCall_t*) l0)->f_callee;
			l7 = l5 == l6;
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CCall_t*) l0)->f_arguments;
			l14 = ((vader_struct_vader_emit_c_ast$CCall_t*) l1)->f_arguments;
			l2 = vader_emit_c_ast$same_expressions(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2330u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2330u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l0)->f_model;
			l14 = ((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l1)->f_model;
			l7 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l0)->f_value;
			l14 = ((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l1)->f_value;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2329u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2329u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CCast_t*) l0)->f_types;
			l14 = ((vader_struct_vader_emit_c_ast$CCast_t*) l1)->f_types;
			l7 = std_core$content_equals__string(l13, l14);
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CCast_t*) l0)->f_value;
			l14 = ((vader_struct_vader_emit_c_ast$CCast_t*) l1)->f_value;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2324u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2324u)) {
			l8 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l1)->f_operator;
			l9 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l0)->f_operator;
			l7 = l8 == l9;
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l0)->f_left;
			l14 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l1)->f_left;
			l7 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l0)->f_right;
			l14 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l1)->f_right;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2322u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2322u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CAddressOf_t*) l0)->f_operand;
			l14 = ((vader_struct_vader_emit_c_ast$CAddressOf_t*) l1)->f_operand;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2373u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2373u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CUnary_t*) l1)->f_operator;
			l6 = ((vader_struct_vader_emit_c_ast$CUnary_t*) l0)->f_operator;
			l7 = l5 == l6;
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CUnary_t*) l0)->f_operand;
			l14 = ((vader_struct_vader_emit_c_ast$CUnary_t*) l1)->f_operand;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2357u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2357u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CParenthesized_t*) l0)->f_inner;
			l14 = ((vader_struct_vader_emit_c_ast$CParenthesized_t*) l1)->f_inner;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2353u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2353u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CMember_t*) l1)->f_member;
			l6 = ((vader_struct_vader_emit_c_ast$CMember_t*) l0)->f_member;
			l7 = l5 == l6;
		} else {
			l7 = false;
		}
		if (l7) {
			l12 = ((vader_struct_vader_emit_c_ast$CMember_t*) l1)->f_arrow;
			l15 = ((vader_struct_vader_emit_c_ast$CMember_t*) l0)->f_arrow;
			l7 = l12 == l15;
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CMember_t*) l0)->f_base;
			l14 = ((vader_struct_vader_emit_c_ast$CMember_t*) l1)->f_base;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2348u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2348u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CIndex_t*) l0)->f_base;
			l14 = ((vader_struct_vader_emit_c_ast$CIndex_t*) l1)->f_base;
			l7 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CIndex_t*) l0)->f_index;
			l14 = ((vader_struct_vader_emit_c_ast$CIndex_t*) l1)->f_index;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2332u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2332u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_condition;
			l14 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l1)->f_condition;
			l7 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_then_value;
			l14 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l1)->f_then_value;
			l7 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_else_value;
			l14 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l1)->f_else_value;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2349u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2349u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CInitializerList_t*) l0)->f_elements;
			l14 = ((vader_struct_vader_emit_c_ast$CInitializerList_t*) l1)->f_elements;
			l2 = vader_emit_c_ast$same_expressions(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2331u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2331u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l1)->f_type;
			l6 = ((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l0)->f_type;
			l7 = l5 == l6;
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l0)->f_elements;
			l14 = ((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l1)->f_elements;
			l2 = vader_emit_c_ast$same_expressions(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2337u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2337u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l1)->f_designator;
			l6 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l0)->f_designator;
			l7 = l5 == l6;
		} else {
			l7 = false;
		}
		if (l7) {
			l13 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l0)->f_value;
			l14 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l1)->f_value;
			l2 = vader_emit_c_ast$same_expression(l13, l14);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2368u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2368u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CStringLiterals_t*) l0)->f_literals;
			l14 = ((vader_struct_vader_emit_c_ast$CStringLiterals_t*) l1)->f_literals;
			l2 = std_core$content_equals__string(l13, l14);
		} else {
			l2 = false;
		}
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2365u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2365u)) {
			l13 = ((vader_struct_vader_emit_c_ast$CSequence_t*) l0)->f_parts;
			l14 = ((vader_struct_vader_emit_c_ast$CSequence_t*) l1)->f_parts;
			l2 = vader_emit_c_ast$same_expressions(l13, l14);
		} else {
			l2 = false;
		}
	}
	return l2;
}

static bool vader_emit_c_ast$same_expressions(void* l0, void* l1) {
	int64_t l2, l3;
	void* l4;
	void* l5;
	bool t0;
	l2 = vader_array_length(((vader_array_t*) l0));
	l3 = vader_array_length(((vader_array_t*) l1));
	if (l2 != l3) {
		return false;
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		t0 = vader_emit_c_ast$same_expression(l4, l5);
		if (!(t0)) {
			return false;
		}
		l2 = (l2 + INT64_C(1));
	}
	return true;
}

static void vader_emit_c_ast$scan_block(void* l0, void* l1) {
	vader_emit_c_ast$scan_statements(((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body, l1);
	return;
}

static void vader_emit_c_ast$scan_clause(void* l0, void* l1) {
	void* l2;
	void* l5;
	void* l6;
	void* l9;
	void* l10;
	void* l11;
	int64_t l3, l4, l7, l8;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2339u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CExpressionStatement_t*) l5)->f_expression, l1);
		} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2362u)) {
			l6 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l5)->f_stores;
			l7 = vader_array_length(((vader_array_t*) l6));
			l8 = INT64_C(0);
			while ((l8 < l7)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CAssign_t*) l9)->f_target, l1);
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CAssign_t*) l9)->f_value, l1);
				l8 = (l8 + INT64_C(1));
			}
			l10 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l5)->f_value;
			if (!(l10 == NULL)) {
				vader_emit_c_ast$scan_expression(l10, l1);
			}
		} else {
			if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2345u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l11 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_condition;
			if (!(l11 == NULL)) {
				vader_emit_c_ast$scan_expression(l11, l1);
			}
		}
		l4 = (l4 + INT64_C(1));
	}
	return;
}

static void vader_emit_c_ast$scan_expression(void* l0, void* l1) {
	int64_t l2, l5;
	void* l3;
	int32_t l4;
	int32_t t0;
	void* t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2372u)) {
		t0 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l0)->f_id;
		l2 = ((int64_t) (int32_t) t0);
		l3 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_uses;
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_uses);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		l4 = vader_chk_add(i32, t0, INT32_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2] = (int32_t) l4;
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_first);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
		t0 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l2];
		if ((t0 < INT32_C(0))) {
			l3 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_first;
			l4 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_position;
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l2)
			((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l2] = (int32_t) l4;
		}
		l3 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_last;
		l4 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_position;
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l2)
		((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l2] = (int32_t) l4;
		return;
	}
	if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2350u || ((vader_obj_header_t*) l0)->type_index == 2351u || ((vader_obj_header_t*) l0)->type_index == 2375u)))) {
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2327u)) {
			l3 = ((vader_struct_vader_emit_c_ast$CCall_t*) l0)->f_arguments;
			l2 = vader_array_length(((vader_array_t*) l3));
			l5 = INT64_C(0);
			while ((l5 < l2)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
				vader_emit_c_ast$scan_expression(t1, l1);
				l5 = (l5 + INT64_C(1));
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2329u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CCast_t*) l0)->f_value, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2330u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l0)->f_value, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2324u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CBinary_t*) l0)->f_left, l1);
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CBinary_t*) l0)->f_right, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2373u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CUnary_t*) l0)->f_operand, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2322u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CAddressOf_t*) l0)->f_operand, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2357u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CParenthesized_t*) l0)->f_inner, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2353u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CMember_t*) l0)->f_base, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2348u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CIndex_t*) l0)->f_base, l1);
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CIndex_t*) l0)->f_index, l1);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2332u)) {
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_condition, l1);
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_then_value, l1);
			vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CConditional_t*) l0)->f_else_value, l1);
		} else if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2354u || ((vader_obj_header_t*) l0)->type_index == 2368u)))) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2337u)) {
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CDesignated_t*) l0)->f_value, l1);
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2331u)) {
				l3 = ((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l0)->f_elements;
				l2 = vader_array_length(((vader_array_t*) l3));
				l5 = INT64_C(0);
				while ((l5 < l2)) {
					vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
					t1 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l5);
					vader_emit_c_ast$scan_expression(t1, l1);
					l5 = (l5 + INT64_C(1));
				}
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2349u)) {
				l3 = ((vader_struct_vader_emit_c_ast$CInitializerList_t*) l0)->f_elements;
				l2 = vader_array_length(((vader_array_t*) l3));
				l5 = INT64_C(0);
				while ((l5 < l2)) {
					vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
					t1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l5);
					vader_emit_c_ast$scan_expression(t1, l1);
					l5 = (l5 + INT64_C(1));
				}
			} else {
				if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2365u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l3 = ((vader_struct_vader_emit_c_ast$CSequence_t*) l0)->f_parts;
				l2 = vader_array_length(((vader_array_t*) l3));
				l5 = INT64_C(0);
				while ((l5 < l2)) {
					vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
					t1 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l5);
					vader_emit_c_ast$scan_expression(t1, l1);
					l5 = (l5 + INT64_C(1));
				}
			}
		}
	}
	return;
}

static void vader_emit_c_ast$scan_statements(void* l0, void* l1) {
	void* l2;
	void* l5;
	void* l7;
	void* l10;
	void* l11;
	void* l14;
	void* l15;
	void* l16;
	void* l17;
	void* l18;
	void* l21;
	void* l22;
	int64_t l3, l4, l8, l9, l12, l13, l19, l20;
	int32_t l6;
	int32_t t0;
	void* t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = ((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_position;
		l6 = vader_chk_add(i32, t0, INT32_C(1));
		((vader_struct_vader_emit_c_ast$TemporaryUsage_t*) l1)->f_position = l6;
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2338u))) {
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2323u)) {
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CAssign_t*) l5)->f_target, l1);
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CAssign_t*) l5)->f_value, l1);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2339u)) {
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CExpressionStatement_t*) l5)->f_expression, l1);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2352u)) {
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CMacroStatement_t*) l5)->f_call, l1);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2334u)) {
				l7 = ((vader_struct_vader_emit_c_ast$CDeclaration_t*) l5)->f_declarators;
				l8 = vader_array_length(((vader_array_t*) l7));
				l9 = INT64_C(0);
				while ((l9 < l8)) {
					vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
					l10 = ((vader_struct_vader_emit_c_ast$CDeclarator_t*) t1)->f_value;
					if (!(l10 == NULL)) {
						vader_emit_c_ast$scan_expression(l10, l1);
					}
					l9 = (l9 + INT64_C(1));
				}
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2371u)) {
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CSwitch_t*) l5)->f_subject, l1);
				l11 = ((vader_struct_vader_emit_c_ast$CSwitch_t*) l5)->f_cases;
				l12 = vader_array_length(((vader_array_t*) l11));
				l13 = INT64_C(0);
				while ((l13 < l12)) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) l11);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l13);
					vader_emit_c_ast$scan_clause(((vader_struct_vader_emit_c_ast$CCase_t*) t1)->f_body, l1);
					l13 = (l13 + INT64_C(1));
				}
				l14 = ((vader_struct_vader_emit_c_ast$CSwitch_t*) l5)->f_default_body;
				if (!(l14 == NULL)) {
					vader_emit_c_ast$scan_clause(l14, l1);
				}
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2345u)) {
				l15 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_condition;
				if (!(l15 == NULL)) {
					vader_emit_c_ast$scan_expression(l15, l1);
				}
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2346u)) {
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_condition, l1);
				vader_emit_c_ast$scan_block(((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_then_block, l1);
				l16 = ((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_else_block;
				if (!(l16 == NULL)) {
					vader_emit_c_ast$scan_block(l16, l1);
				}
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2363u)) {
				vader_emit_c_ast$scan_block(((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_body, l1);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2376u)) {
				vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CWhile_t*) l5)->f_condition, l1);
				vader_emit_c_ast$scan_block(((vader_struct_vader_emit_c_ast$CWhile_t*) l5)->f_body, l1);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2341u)) {
				vader_emit_c_ast$scan_block(((vader_struct_vader_emit_c_ast$CFor_t*) l5)->f_body, l1);
			} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2326u || ((vader_obj_header_t*) l5)->type_index == 2333u))) {
				l17 = VADER_UNION_FIELD(void*, vader_struct_vader_emit_c_ast$CBreak_t, f_condition, l5);
				if (!(l17 == NULL)) {
					vader_emit_c_ast$scan_expression(l17, l1);
				}
			} else {
				if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2362u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l18 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l5)->f_stores;
				l19 = vader_array_length(((vader_array_t*) l18));
				l20 = INT64_C(0);
				while ((l20 < l19)) {
					vader_array_t* _a3_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
					l21 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l20);
					vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CAssign_t*) l21)->f_target, l1);
					vader_emit_c_ast$scan_expression(((vader_struct_vader_emit_c_ast$CAssign_t*) l21)->f_value, l1);
					l20 = (l20 + INT64_C(1));
				}
				l22 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l5)->f_value;
				if (!(l22 == NULL)) {
					vader_emit_c_ast$scan_expression(l22, l1);
				}
			}
		}
		l4 = (l4 + INT64_C(1));
	}
	return;
}

static void* vader_emit_c_ast$spliced(void* l0, int64_t l1, int64_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8, l9;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l3, &l4, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(939u, 0u, VADER_ARRAY_KIND_REF, 3730u);
	t0 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a1_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a1_obj, 2325u);
	_a1_obj->f_body = t0;
	l4 = (void*) _a1_obj;
	l5 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l4)->f_body;
	vader_array_t* _a2_arr = vader_array_slice((vader_array_t*) l0, (int64_t) INT64_C(0), (int64_t) l1);
	l6 = (void*) _a2_arr;
	vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l6);
	t1 = vader_emit_c_ast$statements_end(((vader_struct_vader_emit_c_ast$CBlock_t*) l3)->f_body);
	l7 = vader_chk_sub(i64, t1, INT64_C(1));
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l3)->f_body));
	while ((l8 < l9)) {
		if (l8 != l7) {
			l5 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l4)->f_body;
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l3)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
			l6 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
			vader_array_push_ref((vader_array_t*) l5, l6);
		}
		l8 = (l8 + INT64_C(1));
	}
	l5 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l4)->f_body;
	t1 = vader_array_length(((vader_array_t*) l0));
	l7 = vader_chk_sub(i64, t1, l2);
	l8 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a4_arr = vader_array_slice((vader_array_t*) l0, (int64_t) l7, (int64_t) l8);
	l6 = (void*) _a4_arr;
	vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l6);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_emit_c_ast$statements_end(void* l0) {
	int64_t l1, l2;
	int64_t t0;
	l1 = vader_array_length(((vader_array_t*) l0));
	l2 = vader_emit_c_ast$trailing_directives(l0, INT64_C(0));
	t0 = vader_chk_sub(i64, l1, l2);
	return t0;
}

static vader_string_t vader_emit_c_ast$storage_keyword(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 3709u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 0u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2875u;
	}
	return l1;
}

void vader_emit_c_ast$structure_loops(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l1 = (void*) _a0_arr;
	vader_emit_c_ast$rewrite_block(l0, l1);
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l2 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l3 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__bool_t* _a4_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a4_obj, 1655u);
	_a4_obj->f_ekeys = l1;
	_a4_obj->f_evals = l2;
	_a4_obj->f_index = l3;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a4_obj;
	vader_struct_std_collections$Set__string_t* _a5_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a5_obj, 1773u);
	_a5_obj->f_inner = t0;
	l1 = (void*) _a5_obj;
	vader_emit_c_ast$collect_goto_labels(l0, l1);
	vader_emit_c_ast$tidy_block(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$substitute_jumps(void* l0, vader_string_t l1, void* l2) {
	int64_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	vader_string_t l8 = 0;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 3u };
	void* gc_roots[11] = { &l0, &l2, &l5, &l6, &l7, &l9, &l10, &l11, &l1, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2345u)) {
			t0 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_label;
			if (t0 == l1) {
				l6 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
				vader_struct_vader_emit_c_ast$CContinue_t* _a1_obj = (vader_struct_vader_emit_c_ast$CContinue_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CContinue_t));
				vader_obj_header_init(_a1_obj, 2333u);
				_a1_obj->f_condition = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_condition;
				l7 = (void*) _a1_obj;
				vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
				vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3, l7);
				VADER_WRITE_BARRIER(_a2_slotarr->buf);
			} else {
				l8 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_label;
				t1 = std_core$$array$Contains$contains__string(l2, l8);
				if (t1) {
					l9 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
					vader_struct_vader_emit_c_ast$CBreak_t* _a3_obj = (vader_struct_vader_emit_c_ast$CBreak_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBreak_t));
					vader_obj_header_init(_a3_obj, 2326u);
					_a3_obj->f_condition = ((vader_struct_vader_emit_c_ast$CGoto_t*) l5)->f_condition;
					l10 = (void*) _a3_obj;
					vader_array_t* _a4_slotarr = ((vader_array_t*) l9);
					VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l3)
					vader_array_ref_store(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l3, l10);
					VADER_WRITE_BARRIER(_a4_slotarr->buf);
				}
			}
		} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2346u)) {
			vader_emit_c_ast$substitute_jumps(((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_then_block, l1, l2);
			l11 = ((vader_struct_vader_emit_c_ast$CIf_t*) l5)->f_else_block;
			if (!(l11 == NULL)) {
				vader_emit_c_ast$substitute_jumps(l11, l1, l2);
			}
		} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2363u)) {
			vader_emit_c_ast$substitute_jumps(((vader_struct_vader_emit_c_ast$CScope_t*) l5)->f_body, l1, l2);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c_ast$tail_statement(void* l0) {
	int64_t l1;
	void* t0;
	l1 = vader_emit_c_ast$statements_end(l0);
	if (!(l1 == INT64_C(0))) {
		l1 = vader_chk_sub(i64, l1, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		return t0;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static vader_string_t vader_emit_c_ast$text_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CPrintLayout_t* _a0_obj = (vader_struct_vader_emit_c_ast$CPrintLayout_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrintLayout_t));
	vader_obj_header_init(_a0_obj, 2359u);
	_a0_obj->f_indent = 1u;
	_a0_obj->f_indent_columns = INT64_C(4);
	_a0_obj->f_newline = 2u;
	_a0_obj->f_line_width = INT64_C(100);
	l1 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a1_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a2_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a2_obj, 1835u);
	_a2_obj->f_parts = t0;
	l2 = (void*) _a2_obj;
	vader_array_t* _a3_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l3 = (void*) _a3_arr;
	vader_struct_vader_emit_c_ast$CPrinter_t* _a4_obj = (vader_struct_vader_emit_c_ast$CPrinter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrinter_t));
	vader_obj_header_init(_a4_obj, 2360u);
	_a4_obj->f_layout = l1;
	_a4_obj->f_buffer = l2;
	_a4_obj->f_started = false;
	_a4_obj->f_indents = l3;
	l1 = (void*) _a4_obj;
	vader_emit_c_ast$write_expression(l1, l0);
	t1 = vader_emit_c_ast$printed_text(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c_ast$tidy_block(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l19 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l28 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l36 = NULL;
	void* l40 = NULL;
	void* l41 = NULL;
	int64_t l4, l5;
	vader_string_t l8 = 0;
	vader_string_t l11 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l20 = 0;
	vader_string_t l22 = 0;
	vader_string_t l26 = 0;
	vader_string_t l27 = 0;
	vader_string_t l29 = 0;
	vader_string_t l31 = 0;
	vader_string_t l34 = 0;
	vader_string_t l35 = 0;
	vader_string_t l37 = 0;
	vader_string_t l39 = 0;
	bool l17, l18, l21, l30, l38;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 21u, .natoms = 15u };
	void* gc_roots[36] = {
		&l0, &l1, &l2, &l3, &l6, &l7, &l9, &l10, &l12, &l13, &l14, &l19, &l23, &l24, &l25, &l28,
		&l32, &l33, &l36, &l40, &l41, &l8, &l11, &l15, &l16, &l20, &l22, &l26, &l27, &l29, &l31,
		&l34, &l35, &l37, &l39, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(939u, 0u, VADER_ARRAY_KIND_REF, 3730u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2346u)) {
			vader_emit_c_ast$tidy_block(((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_then_block, l1);
			l7 = ((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_else_block;
			if (!(l7 == NULL)) {
				vader_emit_c_ast$tidy_block(l7, l1);
			}
			t0 = ((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_end_label;
			l8 = vader_emit_c_ast$used_label(t0, l1);
			l9 = vader_emit_c_ast$negated(l6, l8);
			if (l9 == NULL) {
				l11 = ((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_end_label;
				if (l8 == l11) {
					l10 = l6;
				} else {
					l12 = ((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_condition;
					l13 = ((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_then_block;
					l14 = ((vader_struct_vader_emit_c_ast$CIf_t*) l6)->f_else_block;
					vader_struct_vader_emit_c_ast$CIf_t* _a2_obj = (vader_struct_vader_emit_c_ast$CIf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIf_t));
					vader_obj_header_init(_a2_obj, 2346u);
					_a2_obj->f_condition = l12;
					_a2_obj->f_then_block = l13;
					_a2_obj->f_else_block = l14;
					_a2_obj->f_end_label = 0u;
					l10 = (void*) _a2_obj;
				}
			} else {
				l10 = l9;
			}
			vader_array_push_ref((vader_array_t*) l2, l10);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2363u)) {
			vader_emit_c_ast$tidy_block(((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_body, l1);
			t0 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_label;
			l15 = vader_emit_c_ast$used_label(t0, l1);
			t0 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_end_label;
			l16 = vader_emit_c_ast$used_label(t0, l1);
			if (l15 == 0u) {
				l17 = l16 == 0u;
			} else {
				l17 = false;
			}
			if (l17) {
				t1 = vader_emit_c_ast$declares(((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_body);
				l18 = !(t1);
			} else {
				l18 = false;
			}
			if (l18) {
				l19 = ((vader_struct_vader_emit_c_ast$CBlock_t*) ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_body)->f_body;
				vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l19);
			} else {
				l20 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_label;
				if (l15 == l20) {
					l22 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_end_label;
					l21 = l16 == l22;
				} else {
					l21 = false;
				}
				if (l21) {
					l23 = l6;
					vader_array_push_ref((vader_array_t*) l2, l23);
				} else {
					l24 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_body;
					vader_struct_vader_emit_c_ast$CScope_t* _a3_obj = (vader_struct_vader_emit_c_ast$CScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CScope_t));
					vader_obj_header_init(_a3_obj, 2363u);
					_a3_obj->f_label = l15;
					_a3_obj->f_body = l24;
					_a3_obj->f_end_label = l16;
					l25 = (void*) _a3_obj;
					vader_array_push_ref((vader_array_t*) l2, l25);
				}
			}
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2376u)) {
			vader_emit_c_ast$tidy_block(((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_body, l1);
			t0 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_label;
			l26 = vader_emit_c_ast$used_label(t0, l1);
			t0 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_end_label;
			l27 = vader_emit_c_ast$used_label(t0, l1);
			l29 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_label;
			if (l26 == l29) {
				l31 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_end_label;
				l30 = l27 == l31;
			} else {
				l30 = false;
			}
			if (l30) {
				l28 = l6;
			} else {
				l32 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_body;
				l33 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_condition;
				vader_struct_vader_emit_c_ast$CWhile_t* _a4_obj = (vader_struct_vader_emit_c_ast$CWhile_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CWhile_t));
				vader_obj_header_init(_a4_obj, 2376u);
				_a4_obj->f_label = l26;
				_a4_obj->f_body = l32;
				_a4_obj->f_condition = l33;
				_a4_obj->f_end_label = l27;
				l28 = (void*) _a4_obj;
			}
			vader_array_push_ref((vader_array_t*) l2, l28);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2341u)) {
			vader_emit_c_ast$tidy_block(((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_body, l1);
			t0 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_label;
			l34 = vader_emit_c_ast$used_label(t0, l1);
			t0 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_end_label;
			l35 = vader_emit_c_ast$used_label(t0, l1);
			l37 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_label;
			if (l34 == l37) {
				l39 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_end_label;
				l38 = l35 == l39;
			} else {
				l38 = false;
			}
			if (l38) {
				l36 = l6;
			} else {
				l40 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_body;
				vader_struct_vader_emit_c_ast$CFor_t* _a5_obj = (vader_struct_vader_emit_c_ast$CFor_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFor_t));
				vader_obj_header_init(_a5_obj, 2341u);
				_a5_obj->f_label = l34;
				_a5_obj->f_body = l40;
				_a5_obj->f_end_label = l35;
				l36 = (void*) _a5_obj;
			}
			vader_array_push_ref((vader_array_t*) l2, l36);
		} else {
			l41 = l6;
			vader_array_push_ref((vader_array_t*) l2, l41);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_clear((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body);
	vader_array_push_all((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l0)->f_body, (vader_array_t*) l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static int64_t vader_emit_c_ast$trailing_directives(void* l0, int64_t l1) {
	int64_t l2, l3;
	int64_t t0, t1;
	void* t2;
	l2 = INT64_C(0);
	for (;;) {
		t0 = vader_array_length(((vader_array_t*) l0));
		t1 = vader_chk_sub(i64, t0, l2);
		if ((t1 > l1)) {
			t0 = vader_array_length(((vader_array_t*) l0));
			t1 = vader_chk_sub(i64, t0, INT64_C(1));
			l3 = vader_chk_sub(i64, t1, l2);
			vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
			t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			if (!((t2 != NULL && ((vader_obj_header_t*) t2)->type_index == 2338u))) {
				break;
			}
			l2 = vader_chk_add(i64, l2, INT64_C(1));
			continue;
		}
		break;
	}
	return l2;
}

void* vader_emit_c_ast$unsigned(int64_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CNumber_t* _a0_obj = (vader_struct_vader_emit_c_ast$CNumber_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CNumber_t));
	vader_obj_header_init(_a0_obj, 2354u);
	_a0_obj->f_value = l0;
	_a0_obj->f_unsigned = true;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c_ast$used_label(vader_string_t l0, void* l1) {
	bool t0;
	t0 = std_collections$Set$std_core$Contains$contains__string(l1, l0);
	if (!(t0)) {
		return 0u;
	}
	return l0;
}

void* vader_emit_c_ast$verbatim(vader_string_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CVerbatim_t* _a0_obj = (vader_struct_vader_emit_c_ast$CVerbatim_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CVerbatim_t));
	vader_obj_header_init(_a0_obj, 2375u);
	_a0_obj->f_text = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c_ast$write_assign(void* l0, void* l1) {
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null();
	int64_t l4;
	vader_string_t l5 = 0;
	uint8_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l3, &l0, &l1, &l2, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c_ast$CAssign_t*) l1)->f_target;
	vader_emit_c_ast$write_expression(l0, l2);
	l3 = ((vader_struct_vader_emit_c_ast$CAssign_t*) l1)->f_operator;
	if (l3.tag == 0u) {
		vader_emit_c_ast$append(l0, 118u);
	} else {
		vader_emit_c_ast$append(l0, 22u);
		l2 = (void*) &vader_data_86;
		t0 = ((uint8_t) l3.payload.i);
		l4 = ((int64_t) (uint8_t) t0);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_emit_c_ast$COperatorInfo_t*) t1)->f_spelling;
		vader_emit_c_ast$append(l0, l5);
		vader_emit_c_ast$append(l0, 705u);
	}
	l2 = ((vader_struct_vader_emit_c_ast$CAssign_t*) l1)->f_value;
	vader_emit_c_ast$write_expression(l0, l2);
	vader_emit_c_ast$append(l0, 684u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_block(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	int64_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l1)->f_body;
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) l1)->f_body));
	vader_emit_c_ast$write_statements(l0, l3, INT64_C(0), l4, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_case_body(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l4, l5;
	bool l10;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l6, &l7, &l8, &l9, &t1 };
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
		vader_emit_c_ast$append(l0, 22u);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2339u)) {
			l7 = ((vader_struct_vader_emit_c_ast$CExpressionStatement_t*) l6)->f_expression;
			vader_emit_c_ast$write_expression(l0, l7);
			vader_emit_c_ast$append(l0, 684u);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2362u)) {
			l8 = l6;
			vader_emit_c_ast$write_return_text(l0, l8);
		} else {
			if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2345u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l9 = l6;
			vader_emit_c_ast$write_goto(l0, l9);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_array_length(((vader_array_t*) l1));
	if ((t0 > INT64_C(0))) {
		t0 = vader_array_length(((vader_array_t*) l1));
		l4 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l10 = (t1 != NULL && (((vader_obj_header_t*) t1)->type_index == 2345u || ((vader_obj_header_t*) t1)->type_index == 2362u));
	} else {
		l10 = false;
	}
	if (l2) {
		vader_emit_c_ast$end_line(l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l10) {
		vader_emit_c_ast$end_line(l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c_ast$append(l0, 143u);
	vader_emit_c_ast$end_line(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_closer(void* l0, vader_string_t l1, int32_t l2) {
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == 0u) {
		l3 = 4360u;
		vader_emit_c_ast$write_line(l0, l3, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = concat_3(4362u, l1, 639u);
	vader_emit_c_ast$write_line(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_declaration(void* l0, void* l1, int32_t l2) {
	vader_string_t l3 = 0;
	int64_t l4, l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l7, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c_ast$CDeclaration_t*) l1)->f_type;
	vader_emit_c_ast$append(l0, l3);
	vader_emit_c_ast$append(l0, 22u);
	l4 = ((int64_t) (int32_t) l2);
	l5 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_indent_columns;
	l4 = vader_chk_mul(i64, l4, l5);
	t0 = ((vader_struct_vader_emit_c_ast$CDeclaration_t*) l1)->f_type;
	l5 = (int64_t) vader_string_byte_len(t0);
	t1 = vader_chk_add(i64, l4, l5);
	l4 = vader_chk_add(i64, t1, INT64_C(1));
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CDeclaration_t*) l1)->f_declarators));
	while ((l5 < l6)) {
		if ((l5 > INT64_C(0))) {
			vader_emit_c_ast$append(l0, 496u);
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CDeclaration_t*) l1)->f_declarators);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_emit_c_ast$write_declarator(l0, l7, l4, l2);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_c_ast$append(l0, 684u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_declarator(void* l0, void* l1, int64_t l2, int32_t l3) {
	vader_box_t l4 = vader_box_null();
	vader_string_t l5 = 0;
	void* l6 = NULL;
	int64_t l7, l8;
	int32_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &l4, &l0, &l1, &l6, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_emit_c_ast$CDeclarator_t*) l1)->f_length;
	if (l4.tag == 1171u) {
		l6 = (void*) vader_buffer_new((size_t) INT64_C(22));
		l7 = INT64_C(0);
		l7 = std_core$write_string_at(l6, l7, 1360u);
		t0 = ((int32_t) l4.payload.i);
		l8 = ((int64_t) (int32_t) t0);
		l7 = std_core$write_int(l6, l7, l8);
		l7 = std_core$write_string_at(l6, l7, 1379u);
		l5 = std_core$finish_buffer(l6, l7);
	} else if (l4.tag == 2374u) {
		l5 = 1365u;
	} else {
		l5 = 0u;
	}
	t1 = ((vader_struct_vader_emit_c_ast$CDeclarator_t*) l1)->f_name;
	l5 = concat_2(t1, l5);
	l6 = ((vader_struct_vader_emit_c_ast$CDeclarator_t*) l1)->f_value;
	vader_emit_c_ast$write_declared(l0, l5, l6, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_declared(void* l0, vader_string_t l1, void* l2, int64_t l3, int32_t l4) {
	void* l5 = NULL;
	int64_t l6;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &l5, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c_ast$append(l0, l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c_ast$append(l0, 117u);
	l5 = l2;
	l6 = (int64_t) vader_string_byte_len(l1);
	t0 = vader_chk_add(i64, l3, l6);
	l6 = vader_chk_add(i64, t0, INT64_C(2));
	vader_emit_c_ast$write_initializer(l0, l5, l6, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_directive(void* l0, vader_string_t l1) {
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c_ast$append(l0, l1);
	vader_emit_c_ast$end_line(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_element(void* l0, void* l1, int32_t l2) {
	int64_t l3, l4;
	vader_string_t l5 = 0;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l6, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((int64_t) (int32_t) l2);
	l4 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_indent_columns;
	l3 = vader_chk_mul(i64, l3, l4);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2337u)) {
		l5 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l1)->f_designator;
		l6 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l1)->f_value;
		vader_emit_c_ast$write_declared(l0, l5, l6, l3, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = l1;
	vader_emit_c_ast$write_initializer_line(l0, l6, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_else_chain(void* l0, void* l1, vader_string_t l2, int32_t l3) {
	void* l4 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	int64_t l5, l6, l7;
	bool l9;
	int32_t l11;
	vader_string_t l12 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l1, &l4, &l8, &l10, &l2, &l12, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_else_block;
	if (l4 == NULL) {
		vader_emit_c_ast$write_closer(l0, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l4)->f_body;
	l5 = vader_emit_c_ast$leading_directives(l4);
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = vader_emit_c_ast$trailing_directives(l4, l5);
	l6 = vader_chk_sub(i64, l6, l7);
	vader_emit_c_ast$write_statements(l0, l4, INT64_C(0), l5, l3);
	l7 = vader_chk_add(i64, l5, INT64_C(1));
	if (l6 == l7) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	} else {
		l8 = vader_box_obj(0u, NULL).payload.obj;
	}
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2346u)) {
		if (l2 == 0u) {
			l9 = true;
		} else {
			t0 = ((vader_struct_vader_emit_c_ast$CIf_t*) l8)->f_end_label;
			l9 = t0 == 0u;
		}
	} else {
		l9 = false;
	}
	if (!(l9)) {
		vader_emit_c_ast$write_line(l0, 4364u, l3);
		l7 = vader_array_length(((vader_array_t*) l4));
		l11 = vader_chk_add(i32, l3, INT32_C(1));
		vader_emit_c_ast$write_statements(l0, l4, l5, l7, l11);
		vader_emit_c_ast$write_closer(l0, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l10 = ((vader_struct_vader_emit_c_ast$CIf_t*) l8)->f_condition;
	vader_emit_c_ast$write_if_head(l0, 4363u, l10, l3);
	l10 = ((vader_struct_vader_emit_c_ast$CIf_t*) l8)->f_then_block;
	l11 = vader_chk_add(i32, l3, INT32_C(1));
	vader_emit_c_ast$write_block(l0, l10, l11);
	l10 = l8;
	if (l2 != 0u) {
		l12 = l2;
	} else {
		l12 = ((vader_struct_vader_emit_c_ast$CIf_t*) l8)->f_end_label;
	}
	vader_emit_c_ast$write_else_chain(l0, l10, l12, l3);
	l5 = vader_array_length(((vader_array_t*) l4));
	vader_emit_c_ast$write_statements(l0, l4, l6, l5, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_expression(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	int32_t l7;
	int32_t t0;
	vader_string_t t1 = 0;
	bool t2;
	vader_box_t t3 = vader_box_null();
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &t3, &l0, &l1, &l2, &l6, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2372u)) {
		t0 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l1)->f_slot;
		if ((t0 < INT32_C(0))) {
			l2 = (void*) vader_buffer_new((size_t) INT64_C(85));
			l3 = INT64_C(0);
			l3 = std_core$write_string_at(l2, l3, 2525u);
			t0 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l1)->f_id;
			l4 = ((int64_t) (int32_t) t0);
			l3 = std_core$write_int(l2, l3, l4);
			l3 = std_core$write_string_at(l2, l3, 285u);
			t1 = std_core$finish_buffer(l2, l3);
			vader_host_std_core$Runtime$panic(t1);
			vader_unreachable("a no-return call returned");
		} else {
			vader_emit_c_ast$append(l0, 3796u);
			l2 = (void*) vader_buffer_new((size_t) INT64_C(20));
			l3 = INT64_C(0);
			t0 = ((vader_struct_vader_emit_c_ast$CTemporary_t*) l1)->f_slot;
			l4 = ((int64_t) (int32_t) t0);
			l3 = std_core$write_int(l2, l3, l4);
			l5 = std_core$finish_buffer(l2, l3);
			vader_emit_c_ast$append(l0, l5);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	} else {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2351u)) {
			vader_emit_c_ast$append(l0, 3247u);
			l2 = (void*) vader_buffer_new((size_t) INT64_C(20));
			l3 = INT64_C(0);
			t0 = ((vader_struct_vader_emit_c_ast$CLocal_t*) l1)->f_slot;
			l4 = ((int64_t) (int32_t) t0);
			l3 = std_core$write_int(l2, l3, l4);
			l5 = std_core$finish_buffer(l2, l3);
			vader_emit_c_ast$append(l0, l5);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2375u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CVerbatim_t*) l1)->f_text;
			vader_emit_c_ast$append(l0, l5);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2350u)) {
			l2 = l1;
			vader_emit_c_ast$write_integer_literal(l0, l2);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2354u)) {
			l2 = (void*) vader_buffer_new((size_t) INT64_C(20));
			l3 = INT64_C(0);
			l4 = ((vader_struct_vader_emit_c_ast$CNumber_t*) l1)->f_value;
			l3 = std_core$write_int(l2, l3, l4);
			l5 = std_core$finish_buffer(l2, l3);
			vader_emit_c_ast$append(l0, l5);
			t2 = ((vader_struct_vader_emit_c_ast$CNumber_t*) l1)->f_unsigned;
			if (t2) {
				vader_emit_c_ast$append(l0, 3964u);
			}
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2327u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CCall_t*) l1)->f_callee;
			vader_emit_c_ast$append(l0, l5);
			vader_emit_c_ast$append(l0, 427u);
			l2 = ((vader_struct_vader_emit_c_ast$CCall_t*) l1)->f_arguments;
			vader_emit_c_ast$write_list(l0, l2);
			vader_emit_c_ast$append(l0, 447u);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2330u)) {
			vader_emit_c_ast$append(l0, 438u);
			l2 = ((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l1)->f_model;
			vader_emit_c_ast$write_expression(l0, l2);
			vader_emit_c_ast$append(l0, 473u);
			l2 = ((vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) l1)->f_value;
			vader_emit_c_ast$write_operand(l0, l2, INT32_C(11));
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2329u)) {
			l2 = ((vader_struct_vader_emit_c_ast$CCast_t*) l1)->f_types;
			l3 = vader_array_length(((vader_array_t*) l2));
			l4 = INT64_C(0);
			while ((l4 < l3)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t3 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
				l5 = t3.payload.s;
				vader_emit_c_ast$append(l0, 427u);
				vader_emit_c_ast$append(l0, l5);
				vader_emit_c_ast$append(l0, 447u);
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
			}
			vader_emit_c_ast$append(l0, 22u);
			l2 = ((vader_struct_vader_emit_c_ast$CCast_t*) l1)->f_value;
			vader_emit_c_ast$write_operand(l0, l2, INT32_C(11));
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2324u)) {
			l2 = (void*) &vader_data_86;
			l3 = ((int64_t) (uint8_t) ((vader_struct_vader_emit_c_ast$CBinary_t*) l1)->f_operator);
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
			l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
			l6 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l1)->f_left;
			l7 = ((vader_struct_vader_emit_c_ast$COperatorInfo_t*) l2)->f_precedence;
			vader_emit_c_ast$write_operand(l0, l6, l7);
			vader_emit_c_ast$append(l0, 22u);
			l5 = ((vader_struct_vader_emit_c_ast$COperatorInfo_t*) l2)->f_spelling;
			vader_emit_c_ast$append(l0, l5);
			vader_emit_c_ast$append(l0, 22u);
			l6 = ((vader_struct_vader_emit_c_ast$CBinary_t*) l1)->f_right;
			t0 = ((vader_struct_vader_emit_c_ast$COperatorInfo_t*) l2)->f_precedence;
			l7 = vader_chk_add(i32, t0, INT32_C(1));
			vader_emit_c_ast$write_operand(l0, l6, l7);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2322u)) {
			vader_emit_c_ast$append(l0, 403u);
			l2 = ((vader_struct_vader_emit_c_ast$CAddressOf_t*) l1)->f_operand;
			vader_emit_c_ast$write_operand(l0, l2, INT32_C(11));
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2373u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CUnary_t*) l1)->f_operator;
			vader_emit_c_ast$append(l0, l5);
			vader_emit_c_ast$append(l0, 427u);
			l2 = ((vader_struct_vader_emit_c_ast$CUnary_t*) l1)->f_operand;
			vader_emit_c_ast$write_expression(l0, l2);
			vader_emit_c_ast$append(l0, 447u);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2357u)) {
			vader_emit_c_ast$append(l0, 427u);
			l2 = ((vader_struct_vader_emit_c_ast$CParenthesized_t*) l1)->f_inner;
			vader_emit_c_ast$write_expression(l0, l2);
			vader_emit_c_ast$append(l0, 447u);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2353u)) {
			l2 = ((vader_struct_vader_emit_c_ast$CMember_t*) l1)->f_base;
			vader_emit_c_ast$write_expression(l0, l2);
			t2 = ((vader_struct_vader_emit_c_ast$CMember_t*) l1)->f_arrow;
			if (t2) {
				l5 = 544u;
			} else {
				l5 = 552u;
			}
			vader_emit_c_ast$append(l0, l5);
			l5 = ((vader_struct_vader_emit_c_ast$CMember_t*) l1)->f_member;
			vader_emit_c_ast$append(l0, l5);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2348u)) {
			l2 = ((vader_struct_vader_emit_c_ast$CIndex_t*) l1)->f_base;
			vader_emit_c_ast$write_expression(l0, l2);
			vader_emit_c_ast$append(l0, 1360u);
			l2 = ((vader_struct_vader_emit_c_ast$CIndex_t*) l1)->f_index;
			vader_emit_c_ast$write_expression(l0, l2);
			vader_emit_c_ast$append(l0, 1379u);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2332u)) {
			l2 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l1)->f_condition;
			vader_emit_c_ast$write_expression(l0, l2);
			vader_emit_c_ast$append(l0, 121u);
			l2 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l1)->f_then_value;
			vader_emit_c_ast$write_expression(l0, l2);
			vader_emit_c_ast$append(l0, 87u);
			l2 = ((vader_struct_vader_emit_c_ast$CConditional_t*) l1)->f_else_value;
			vader_emit_c_ast$write_expression(l0, l2);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2337u)) {
			l5 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l1)->f_designator;
			vader_emit_c_ast$append(l0, l5);
			vader_emit_c_ast$append(l0, 118u);
			l2 = ((vader_struct_vader_emit_c_ast$CDesignated_t*) l1)->f_value;
			vader_emit_c_ast$write_expression(l0, l2);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2331u)) {
			vader_emit_c_ast$append(l0, 427u);
			l5 = ((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l1)->f_type;
			vader_emit_c_ast$append(l0, l5);
			vader_emit_c_ast$append(l0, 483u);
			l2 = ((vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) l1)->f_elements;
			vader_emit_c_ast$write_list(l0, l2);
			vader_emit_c_ast$append(l0, 349u);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2368u)) {
			l5 = std_string$join(((vader_struct_vader_emit_c_ast$CStringLiterals_t*) l1)->f_literals, 22u);
			vader_emit_c_ast$append(l0, l5);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2349u)) {
			t4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CInitializerList_t*) l1)->f_elements));
			if (t4 == INT64_C(0)) {
				vader_emit_c_ast$append(l0, 4352u);
			} else {
				vader_emit_c_ast$append(l0, 4351u);
				l2 = ((vader_struct_vader_emit_c_ast$CInitializerList_t*) l1)->f_elements;
				vader_emit_c_ast$write_list(l0, l2);
				vader_emit_c_ast$append(l0, 349u);
			}
		} else {
			if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2365u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = ((vader_struct_vader_emit_c_ast$CSequence_t*) l1)->f_parts;
			l3 = vader_array_length(((vader_array_t*) l2));
			l4 = INT64_C(0);
			while ((l4 < l3)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
				l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
				vader_emit_c_ast$write_expression(l0, l6);
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
			}
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_emit_c_ast$write_filled(void* l0, void* l1, int32_t l2) {
	int64_t l3, l4, l6, l7, l10, l11, l12, l13, l14;
	void* l5 = NULL;
	void* l8 = NULL;
	vader_string_t l9 = 0;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l5, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((int64_t) (int32_t) l2);
	l4 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_indent_columns;
	l3 = vader_chk_mul(i64, l3, l4);
	l4 = l3;
	l5 = l1;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l9 = vader_emit_c_ast$text_of(l8);
		l10 = vader_chk_add(i64, (int64_t) vader_string_byte_len(l9), INT64_C(1));
		if ((l4 > l3)) {
			t0 = vader_chk_add(i64, l4, INT64_C(1));
			l11 = vader_chk_add(i64, t0, l10);
			l12 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_line_width;
			if ((l11 > l12)) {
				vader_emit_c_ast$end_line(l0);
				l4 = l3;
			}
		}
		if (l4 == l3) {
			vader_emit_c_ast$indent(l0, l2);
		} else {
			vader_emit_c_ast$append(l0, 22u);
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		}
		l13 = vader_chk_add(i64, l4, l10);
		l14 = ((vader_struct_vader_emit_c_ast$CPrintLayout_t*) ((vader_struct_vader_emit_c_ast$CPrinter_t*) l0)->f_layout)->f_line_width;
		if ((l13 > l14)) {
			vader_emit_c_ast$write_element(l0, l8, l2);
			vader_emit_c_ast$append_line(l0, 494u);
			l4 = l3;
		} else {
			vader_emit_c_ast$append(l0, l9);
			vader_emit_c_ast$append(l0, 494u);
			l4 = vader_chk_add(i64, l4, l10);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	if ((l4 > l3)) {
		vader_emit_c_ast$end_line(l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_function(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c_ast$CFunction_t*) l1)->f_signature;
	vader_emit_c_ast$write_signature(l0, l2);
	vader_emit_c_ast$append_line(l0, 337u);
	l2 = ((vader_struct_vader_emit_c_ast$CFunction_t*) l1)->f_prologue;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CFunction_t*) l1)->f_prologue));
	vader_emit_c_ast$write_statements(l0, l2, INT64_C(0), l3, INT32_C(1));
	l2 = ((vader_struct_vader_emit_c_ast$CFunction_t*) l1)->f_body;
	vader_emit_c_ast$write_block(l0, l2, INT32_C(1));
	vader_emit_c_ast$write_line(l0, 4360u, INT32_C(0));
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_goto(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l1)->f_condition;
	l3 = ((vader_struct_vader_emit_c_ast$CGoto_t*) l1)->f_label;
	l3 = concat_3(3031u, l3, 684u);
	vader_emit_c_ast$write_jump(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_if(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	int32_t l4;
	vader_string_t l5 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_condition;
	vader_emit_c_ast$write_if_head(l0, 3101u, l3, l2);
	l3 = ((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_then_block;
	l4 = vader_chk_add(i32, l2, INT32_C(1));
	vader_emit_c_ast$write_block(l0, l3, l4);
	l5 = ((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_end_label;
	vader_emit_c_ast$write_else_chain(l0, l1, l5, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_if_head(void* l0, vader_string_t l1, void* l2, int32_t l3) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l2, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c_ast$indent(l0, l3);
	vader_emit_c_ast$append(l0, l1);
	vader_emit_c_ast$write_expression(l0, l2);
	vader_emit_c_ast$append_line(l0, 467u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_initializer(void* l0, void* l1, int64_t l2, int32_t l3) {
	vader_string_t l4 = 0;
	vader_string_t l8 = 0;
	int64_t l5, l7;
	void* l6 = NULL;
	int32_t l9;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &t1, &l0, &l1, &l6, &l4, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c_ast$text_of(l1);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2368u)) {
		l5 = vader_chk_add(i64, l2, INT64_C(1));
		t0 = vader_emit_c_ast$fits(l0, l4, l5);
		if (!(t0)) {
			l6 = ((vader_struct_vader_emit_c_ast$CStringLiterals_t*) l1)->f_literals;
			l5 = vader_array_length(((vader_array_t*) l6));
			l7 = INT64_C(0);
			while ((l7 < l5)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
				t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
				l8 = t1.payload.s;
				vader_emit_c_ast$end_line(l0);
				l9 = vader_chk_add(i32, l3, INT32_C(1));
				vader_emit_c_ast$indent(l0, l9);
				vader_emit_c_ast$append(l0, l8);
				l7 = (l7 + INT64_C(1));
				VADER_POLL()
			}
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	vader_emit_c_ast$append(l0, 22u);
	l5 = vader_chk_add(i64, l2, INT64_C(1));
	vader_emit_c_ast$write_laid_out(l0, l1, l4, l5, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_initializer_line(void* l0, void* l1, int64_t l2, int32_t l3) {
	vader_string_t l4 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c_ast$text_of(l1);
	vader_emit_c_ast$write_laid_out(l0, l1, l4, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_integer_literal(void* l0, void* l1) {
	bool l2;
	vader_string_t l3 = 0;
	void* l4 = NULL;
	int64_t l5, l6;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l4, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l1)->f_class == INT32_C(3);
	t0 = vader_emit_c_ast$is_most_negative(l1);
	if (t0) {
		if (l2) {
			l3 = 909u;
		} else {
			l3 = 907u;
		}
		vader_emit_c_ast$append(l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l2) {
		l3 = 908u;
	} else {
		l3 = 906u;
	}
	vader_emit_c_ast$append(l0, l3);
	l4 = (void*) vader_buffer_new((size_t) INT64_C(20));
	l5 = INT64_C(0);
	l6 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l1)->f_value;
	l5 = std_core$write_int(l4, l5, l6);
	l3 = std_core$finish_buffer(l4, l5);
	vader_emit_c_ast$append(l0, l3);
	vader_emit_c_ast$append(l0, 447u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_jump(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		vader_emit_c_ast$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c_ast$append(l0, 3101u);
	l3 = l1;
	vader_emit_c_ast$write_expression(l0, l3);
	vader_emit_c_ast$append(l0, 450u);
	vader_emit_c_ast$append(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_laid_out(void* l0, void* l1, vader_string_t l2, int64_t l3, int32_t l4) {
	bool l5;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l7, l8;
	int32_t l10, l11;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l6, &l9, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2349u))) {
		l5 = true;
	} else {
		l5 = vader_emit_c_ast$fits(l0, l2, l3);
	}
	if (l5) {
		vader_emit_c_ast$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c_ast$append_line(l0, 4349u);
	t0 = vader_emit_c_ast$is_table(((vader_struct_vader_emit_c_ast$CInitializerList_t*) l1)->f_elements);
	if (t0) {
		l6 = ((vader_struct_vader_emit_c_ast$CInitializerList_t*) l1)->f_elements;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
			l10 = vader_chk_add(i32, l4, INT32_C(1));
			vader_emit_c_ast$indent(l0, l10);
			l11 = vader_chk_add(i32, l4, INT32_C(1));
			vader_emit_c_ast$write_element(l0, l9, l11);
			vader_emit_c_ast$append_line(l0, 494u);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else {
		l6 = ((vader_struct_vader_emit_c_ast$CInitializerList_t*) l1)->f_elements;
		l10 = vader_chk_add(i32, l4, INT32_C(1));
		vader_emit_c_ast$write_filled(l0, l6, l10);
	}
	vader_emit_c_ast$indent(l0, l4);
	vader_emit_c_ast$append(l0, 4360u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_line(void* l0, vader_string_t l1, int32_t l2) {
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c_ast$indent(l0, l2);
	vader_emit_c_ast$append(l0, l1);
	vader_emit_c_ast$end_line(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_list(void* l0, void* l1) {
	int64_t l2, l3;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l1));
	while ((l2 < l3)) {
		if ((l2 > INT64_C(0))) {
			vader_emit_c_ast$append(l0, 496u);
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		vader_emit_c_ast$write_expression(l0, l4);
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_operand(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2324u)) {
		l3 = (void*) &vader_data_86;
		l4 = ((int64_t) (uint8_t) ((vader_struct_vader_emit_c_ast$CBinary_t*) l1)->f_operator);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = ((vader_struct_vader_emit_c_ast$COperatorInfo_t*) t0)->f_precedence;
		if ((t1 < l2)) {
			vader_emit_c_ast$append(l0, 427u);
			l3 = l1;
			vader_emit_c_ast$write_expression(l0, l3);
			vader_emit_c_ast$append(l0, 447u);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_emit_c_ast$write_expression(l0, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c_ast$write_expression(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_parameters(void* l0, void* l1) {
	int64_t l2, l3;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l1, &l4, &l5, &l6, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(0)) {
		vader_emit_c_ast$append(l0, 4252u);
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l1));
	while ((l2 < l3)) {
		if ((l2 > INT64_C(0))) {
			vader_emit_c_ast$append(l0, 496u);
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t1 = ((vader_struct_vader_emit_c_ast$CParameter_t*) l4)->f_name;
		if (t1 == 0u) {
			l5 = ((vader_struct_vader_emit_c_ast$CParameter_t*) l4)->f_type;
		} else {
			l6 = ((vader_struct_vader_emit_c_ast$CParameter_t*) l4)->f_type;
			l7 = ((vader_struct_vader_emit_c_ast$CParameter_t*) l4)->f_name;
			l5 = concat_3(l6, 22u, l7);
		}
		vader_emit_c_ast$append(l0, l5);
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_return(void* l0, void* l1, int32_t l2) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c_ast$indent(l0, l2);
	vader_emit_c_ast$write_return_text(l0, l1);
	vader_emit_c_ast$end_line(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_return_text(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	bool l6;
	vader_string_t l7 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_pops_frame;
	if (t0) {
		vader_emit_c_ast$append(l0, 4351u);
	}
	l2 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_stores;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_emit_c_ast$write_assign(l0, l5);
		vader_emit_c_ast$append(l0, 22u);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t0 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_pops_frame;
	if (t0) {
		t1 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_snapshot_type;
		l6 = t1 != 0u;
	} else {
		l6 = false;
	}
	l2 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_value;
	if (l6) {
		if (!(l2 == NULL)) {
			l7 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_snapshot_type;
			vader_emit_c_ast$append(l0, l7);
			vader_emit_c_ast$append(l0, 123u);
			l5 = l2;
			vader_emit_c_ast$write_expression(l0, l5);
			vader_emit_c_ast$append(l0, 685u);
		}
	}
	t0 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_pops_frame;
	if (t0) {
		vader_emit_c_ast$append(l0, 4159u);
	}
	if (l2 == NULL) {
		vader_emit_c_ast$append(l0, 3624u);
	} else {
		vader_emit_c_ast$append(l0, 3620u);
		if (l6) {
			vader_emit_c_ast$append(l0, 1435u);
		} else {
			vader_emit_c_ast$write_expression(l0, l2);
		}
		vader_emit_c_ast$append(l0, 684u);
	}
	t0 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l1)->f_pops_frame;
	if (t0) {
		vader_emit_c_ast$append(l0, 349u);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_signature(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	void* l4 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l4, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$storage_keyword(((vader_struct_vader_emit_c_ast$CSignature_t*) l1)->f_storage);
	vader_emit_c_ast$append(l0, l2);
	t0 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l1)->f_inline;
	if (t0) {
		vader_emit_c_ast$append(l0, 3142u);
	}
	l2 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l1)->f_result;
	l3 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l1)->f_name;
	l2 = concat_4(l2, 22u, l3, 427u);
	vader_emit_c_ast$append(l0, l2);
	l4 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l1)->f_parameters;
	vader_emit_c_ast$write_parameters(l0, l4);
	vader_emit_c_ast$append(l0, 447u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_statements(void* l0, void* l1, int64_t l2, int64_t l3, int32_t l4) {
	int64_t l5;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l26 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l16 = 0;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	vader_string_t l24 = 0;
	vader_string_t l25 = 0;
	vader_string_t l28 = 0;
	int32_t l18, l23, l27;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 17u, .natoms = 8u };
	void* gc_roots[25] = {
		&l0, &l1, &l6, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l17, &l21, &l22, &l26, &l29,
		&l30, &l7, &l16, &l19, &l20, &l24, &l25, &l28, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = l2;
	while ((l5 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2338u)) {
			l7 = ((vader_struct_vader_emit_c_ast$CDirective_t*) l6)->f_text;
			vader_emit_c_ast$write_directive(l0, l7);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2323u)) {
			vader_emit_c_ast$indent(l0, l4);
			l8 = l6;
			vader_emit_c_ast$write_assign(l0, l8);
			vader_emit_c_ast$end_line(l0);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2339u)) {
			vader_emit_c_ast$indent(l0, l4);
			l9 = ((vader_struct_vader_emit_c_ast$CExpressionStatement_t*) l6)->f_expression;
			vader_emit_c_ast$write_expression(l0, l9);
			vader_emit_c_ast$append_line(l0, 684u);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2352u)) {
			vader_emit_c_ast$indent(l0, l4);
			l10 = ((vader_struct_vader_emit_c_ast$CMacroStatement_t*) l6)->f_call;
			vader_emit_c_ast$write_expression(l0, l10);
			vader_emit_c_ast$end_line(l0);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2334u)) {
			vader_emit_c_ast$indent(l0, l4);
			l11 = l6;
			vader_emit_c_ast$write_declaration(l0, l11, l4);
			vader_emit_c_ast$end_line(l0);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2346u)) {
			l12 = l6;
			vader_emit_c_ast$write_if(l0, l12, l4);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2362u)) {
			l13 = l6;
			vader_emit_c_ast$write_return(l0, l13, l4);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2345u)) {
			vader_emit_c_ast$indent(l0, l4);
			l14 = l6;
			vader_emit_c_ast$write_goto(l0, l14);
			vader_emit_c_ast$end_line(l0);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2371u)) {
			l15 = l6;
			vader_emit_c_ast$write_switch(l0, l15, l4);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2363u)) {
			t0 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_label;
			l16 = vader_emit_c_ast$labelled(t0, 4349u);
			vader_emit_c_ast$write_line(l0, l16, l4);
			l17 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_body;
			l18 = vader_chk_add(i32, l4, INT32_C(1));
			vader_emit_c_ast$write_block(l0, l17, l18);
			l19 = ((vader_struct_vader_emit_c_ast$CScope_t*) l6)->f_end_label;
			vader_emit_c_ast$write_closer(l0, l19, l4);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2376u)) {
			vader_emit_c_ast$indent(l0, l4);
			t0 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_label;
			l20 = vader_emit_c_ast$labelled(t0, 4290u);
			vader_emit_c_ast$append(l0, l20);
			l21 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_condition;
			vader_emit_c_ast$write_expression(l0, l21);
			vader_emit_c_ast$append_line(l0, 467u);
			l22 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_body;
			l23 = vader_chk_add(i32, l4, INT32_C(1));
			vader_emit_c_ast$write_block(l0, l22, l23);
			l24 = ((vader_struct_vader_emit_c_ast$CWhile_t*) l6)->f_end_label;
			vader_emit_c_ast$write_closer(l0, l24, l4);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2341u)) {
			t0 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_label;
			l25 = vader_emit_c_ast$labelled(t0, 2961u);
			vader_emit_c_ast$write_line(l0, l25, l4);
			l26 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_body;
			l27 = vader_chk_add(i32, l4, INT32_C(1));
			vader_emit_c_ast$write_block(l0, l26, l27);
			l28 = ((vader_struct_vader_emit_c_ast$CFor_t*) l6)->f_end_label;
			vader_emit_c_ast$write_closer(l0, l28, l4);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2333u)) {
			vader_emit_c_ast$indent(l0, l4);
			l29 = ((vader_struct_vader_emit_c_ast$CContinue_t*) l6)->f_condition;
			vader_emit_c_ast$write_jump(l0, l29, 2676u);
			vader_emit_c_ast$end_line(l0);
		} else {
			if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2326u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			vader_emit_c_ast$indent(l0, l4);
			l30 = ((vader_struct_vader_emit_c_ast$CBreak_t*) l6)->f_condition;
			vader_emit_c_ast$write_jump(l0, l30, 2466u);
			vader_emit_c_ast$end_line(l0);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_switch(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l4, l5, l11, l12;
	int32_t l7;
	bool l10;
	vader_string_t l13 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l6, &l8, &l9, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c_ast$indent(l0, l2);
	vader_emit_c_ast$append(l0, 3791u);
	l3 = ((vader_struct_vader_emit_c_ast$CSwitch_t*) l1)->f_subject;
	vader_emit_c_ast$write_expression(l0, l3);
	vader_emit_c_ast$append_line(l0, 467u);
	l3 = ((vader_struct_vader_emit_c_ast$CSwitch_t*) l1)->f_default_body;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSwitch_t*) l1)->f_cases));
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSwitch_t*) l1)->f_cases);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l7 = vader_chk_add(i32, l2, INT32_C(1));
		vader_emit_c_ast$indent(l0, l7);
		vader_emit_c_ast$append(l0, 2588u);
		l8 = ((vader_struct_vader_emit_c_ast$CCase_t*) l6)->f_value;
		vader_emit_c_ast$write_expression(l0, l8);
		vader_emit_c_ast$append(l0, 634u);
		l9 = ((vader_struct_vader_emit_c_ast$CCase_t*) l6)->f_body;
		if (l3 == NULL) {
			l11 = vader_chk_add(i64, l4, INT64_C(1));
			l12 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSwitch_t*) l1)->f_cases));
			l10 = l11 == l12;
		} else {
			l10 = false;
		}
		vader_emit_c_ast$write_case_body(l0, l9, l10);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	if (l3 == NULL) {
		l13 = 4360u;
		vader_emit_c_ast$write_line(l0, l13, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = vader_chk_add(i32, l2, INT32_C(1));
	vader_emit_c_ast$indent(l0, l7);
	vader_emit_c_ast$append(l0, 2715u);
	vader_emit_c_ast$write_case_body(l0, l3, true);
	l13 = 4360u;
	vader_emit_c_ast$write_line(l0, l13, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c_ast$write_top_level(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l4 = 0;
	vader_string_t l8 = 0;
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l7, &l2, &l4, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2347u)) {
		l2 = vader_emit_c_ast$include_operand(l1);
		l2 = concat_2(374u, l2);
		vader_emit_c_ast$append_line(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2336u)) {
		l2 = ((vader_struct_vader_emit_c_ast$CDefine_t*) l1)->f_name;
		l2 = concat_3(371u, l2, 22u);
		vader_emit_c_ast$append(l0, l2);
		l3 = ((vader_struct_vader_emit_c_ast$CDefine_t*) l1)->f_value;
		vader_emit_c_ast$write_expression(l0, l3);
		vader_emit_c_ast$end_line(l0);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2370u)) {
		l2 = ((vader_struct_vader_emit_c_ast$CStructForward_t*) l1)->f_name;
		l4 = ((vader_struct_vader_emit_c_ast$CStructForward_t*) l1)->f_name;
		l2 = concat_5(3962u, l2, 22u, l4, 684u);
		vader_emit_c_ast$append_line(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2369u)) {
		l2 = ((vader_struct_vader_emit_c_ast$CStructDefinition_t*) l1)->f_name;
		l2 = concat_3(3767u, l2, 337u);
		vader_emit_c_ast$append_line(l0, l2);
		l3 = ((vader_struct_vader_emit_c_ast$CStructDefinition_t*) l1)->f_fields;
		l5 = vader_array_length(((vader_array_t*) l3));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
			l2 = ((vader_struct_vader_emit_c_ast$CField_t*) l7)->f_type;
			l4 = ((vader_struct_vader_emit_c_ast$CField_t*) l7)->f_name;
			l8 = concat_4(l2, 22u, l4, 684u);
			vader_emit_c_ast$write_line(l0, l8, INT32_C(1));
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		vader_emit_c_ast$append_line(l0, 4366u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2344u)) {
		t0 = ((vader_struct_vader_emit_c_ast$CGlobal_t*) l1)->f_constant;
		if (t0) {
			l2 = 2663u;
		} else {
			l2 = 0u;
		}
		l4 = vader_emit_c_ast$storage_keyword(((vader_struct_vader_emit_c_ast$CGlobal_t*) l1)->f_storage);
		l8 = ((vader_struct_vader_emit_c_ast$CGlobal_t*) l1)->f_type;
		l2 = concat_4(l4, l2, l8, 22u);
		vader_emit_c_ast$append(l0, l2);
		l3 = ((vader_struct_vader_emit_c_ast$CGlobal_t*) l1)->f_declarator;
		l5 = (int64_t) vader_string_byte_len(l2);
		vader_emit_c_ast$write_declarator(l0, l3, l5, INT32_C(0));
		vader_emit_c_ast$append_line(l0, 684u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2361u)) {
		l3 = ((vader_struct_vader_emit_c_ast$CPrototype_t*) l1)->f_signature;
		vader_emit_c_ast$write_signature(l0, l3);
		vader_emit_c_ast$append_line(l0, 684u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2343u)) {
		l2 = ((vader_struct_vader_emit_c_ast$CFunctionPointerTypedef_t*) l1)->f_result;
		l4 = ((vader_struct_vader_emit_c_ast$CFunctionPointerTypedef_t*) l1)->f_name;
		l2 = concat_5(3961u, l2, 62u, l4, 471u);
		vader_emit_c_ast$append(l0, l2);
		l3 = ((vader_struct_vader_emit_c_ast$CFunctionPointerTypedef_t*) l1)->f_parameters;
		vader_emit_c_ast$write_parameters(l0, l3);
		vader_emit_c_ast$append_line(l0, 480u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2342u)) {
		l3 = l1;
		vader_emit_c_ast$write_function(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2367u)) {
		vader_emit_c_ast$append(l0, 1397u);
		l3 = ((vader_struct_vader_emit_c_ast$CStaticAssert_t*) l1)->f_condition;
		vader_emit_c_ast$write_expression(l0, l3);
		vader_emit_c_ast$append(l0, 496u);
		l3 = ((vader_struct_vader_emit_c_ast$CStaticAssert_t*) l1)->f_message;
		vader_emit_c_ast$write_expression(l0, l3);
		vader_emit_c_ast$append_line(l0, 480u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2358u)) {
		l2 = ((vader_struct_vader_emit_c_ast$CPragma_t*) l1)->f_text;
		l2 = concat_2(376u, l2);
		vader_emit_c_ast$append_line(l0, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2338u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_vader_emit_c_ast$CDirective_t*) l1)->f_text;
		vader_emit_c_ast$append_line(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}
