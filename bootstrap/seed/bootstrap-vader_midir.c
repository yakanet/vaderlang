#include "bootstrap.split.h"

static bool __lambda_vader_midir_2(void* l0, int32_t l1);
static bool __lambda_vader_midir_21(void* l0);
static int32_t vader_midir$address_of_integer(void* l0, int32_t l1, void* l2, void* l3);
static void* vader_midir$all_blocks(void* l0);
static bool vader_midir$assigns(void* l0, int32_t l1);
static bool vader_midir$binary_may_trap(void* l0);
static void* vader_midir$binary_width(void* l0, void* l1);
static uint64_t vader_midir$bit_mask(int32_t l0);
static void* vader_midir$block_liveness(void* l0, int64_t l1);
static bool vader_midir$body_shrinks_by_itself(void* l0);
static void* vader_midir$branch_on_cond(void* l0, void* l1, int32_t l2, int32_t l3, bool l4);
static void* vader_midir$build_args(void* l0, void* l1, void* l2);
static vader_box_t vader_midir$build_array_len(void* l0, void* l1);
static vader_box_t vader_midir$build_array_lit(void* l0, void* l1);
static vader_box_t vader_midir$build_array_push(void* l0, void* l1);
static vader_box_t vader_midir$build_array_slice(void* l0, void* l1);
static void vader_midir$build_assign(void* l0, void* l1);
static void vader_midir$build_back_edge(void* l0, void* l1, void* l2);
static vader_box_t vader_midir$build_binary(void* l0, void* l1);
static vader_box_t vader_midir$build_block_body(void* l0, void* l1);
static void vader_midir$build_block_into(void* l0, void* l1, int32_t l2);
static vader_box_t vader_midir$build_block_value(void* l0, void* l1, void* l2);
static vader_box_t vader_midir$build_call(void* l0, void* l1);
static void* vader_midir$build_call_graph(void* l0);
static vader_box_t vader_midir$build_cast(void* l0, void* l1);
static vader_box_t vader_midir$build_cast_source(void* l0, void* l1);
static vader_box_t vader_midir$build_cell_get(void* l0, void* l1);
static vader_box_t vader_midir$build_cell_new(void* l0, void* l1);
static void* vader_midir$build_cfg_resolution(void* l0);
static vader_box_t vader_midir$build_const_copy(void* l0, void* l1, void* l2);
static vader_box_t vader_midir$build_data_const(void* l0, void* l1);
static vader_box_t vader_midir$build_expr(void* l0, void* l1);
static void vader_midir$build_expr_into(void* l0, void* l1, int32_t l2);
static void* vader_midir$build_extern_args(void* l0, void* l1, void* l2, void* l3, vader_string_t l4);
static vader_box_t vader_midir$build_field_access(void* l0, void* l1);
static vader_box_t vader_midir$build_global_get(void* l0, void* l1);
static vader_box_t vader_midir$build_held(void* l0, void* l1, void* l2);
static vader_box_t vader_midir$build_ident(void* l0, void* l1);
static vader_box_t vader_midir$build_if(void* l0, void* l1, vader_box_t l2);
static void vader_midir$build_if_arm(void* l0, void* l1, vader_box_t l2);
static vader_box_t vader_midir$build_index(void* l0, void* l1);
static vader_box_t vader_midir$build_intrinsic_call(void* l0, void* l1);
static void vader_midir$build_labelled_block(void* l0, void* l1);
static void vader_midir$build_loop(void* l0, void* l1);
static vader_box_t vader_midir$build_make_closure(void* l0, void* l1);
static vader_box_t vader_midir$build_module_ident(void* l0, void* l1);
static vader_box_t vader_midir$build_short_circuit(void* l0, void* l1, vader_box_t l2);
static void vader_midir$build_stmt(void* l0, void* l1);
static vader_box_t vader_midir$build_stored(void* l0, void* l1);
static vader_box_t vader_midir$build_struct_lit(void* l0, void* l1);
static vader_box_t vader_midir$build_type_check(void* l0, void* l1);
static vader_box_t vader_midir$build_type_const(void* l0, void* l1);
static vader_box_t vader_midir$build_unary(void* l0, void* l1);
static vader_box_t vader_midir$build_union_field(void* l0, void* l1);
static vader_box_t vader_midir$build_unreachable_type(void* l0, void* l1, void* l2, vader_string_t l3);
static vader_box_t vader_midir$build_virtual_call(void* l0, void* l1);
static int32_t vader_midir$callee_node(void* l0, void* l1);
static bool vader_midir$callee_resolves(void* l0, void* l1);
static int32_t vader_midir$cast_local(void* l0, int32_t l1, void* l2, vader_string_t l3, void* l4);
static void vader_midir$check_instruction_storage(void* l0, void* l1);
static void vader_midir$check_operation(void* l0, int32_t l1, vader_box_t l2, void* l3, void* l4);
static void vader_midir$check_return_storage(void* l0, void* l1);
static void vader_midir$check_same_integer(void* l0, void* l1, void* l2, vader_string_t l3, void* l4);
static void vader_midir$check_slot(void* l0, int32_t l1, void* l2, void* l3);
static void vader_midir$check_unshared_identity(void* l0, void* l1);
static void vader_midir$check_values(void* l0, void* l1, void* l2, void* l3);
static void* vader_midir$computation_integer(void* l0, void* l1, void* l2);
static void* vader_midir$computation_width(void* l0, void* l1, void* l2);
static void* vader_midir$computed_type(void* l0, void* l1);
static void* vader_midir$convert_function(void* l0, void* l1);
static int32_t vader_midir$copied(void* l0, int32_t l1, void* l2);
static int64_t vader_midir$count_where(int64_t l0, void* l1);
static int32_t vader_midir$declare_local(void* l0, vader_string_t l1, void* l2, void* l3);
static void* vader_midir$element_slot(void* l0);
static void vader_midir$emit(void* l0, void* l1);
static int32_t vader_midir$emit_const(void* l0, void* l1, void* l2, void* l3);
static vader_box_t vader_midir$end_after_no_return(void* l0, void* l1, vader_box_t l2);
static bool vader_midir$extern_shrinks_by_itself(void* l0);
static void* vader_midir$field_read_type(void* l0, int32_t l1, void* l2);
static void* vader_midir$field_slot(void* l0, void* l1, vader_string_t l2);
static void* vader_midir$fn_metadata(void* l0);
static vader_string_t vader_midir$fn_value_kind(void* l0);
static void* vader_midir$freeze_block(void* l0);
static int32_t vader_midir$fresh_tmp(void* l0, vader_string_t l1, void* l2);
static vader_box_t vader_midir$function_called(void* l0, void* l1);
static bool vader_midir$has_bit(void* l0, int64_t l1, int32_t l2);
static int32_t vader_midir$held_in(void* l0, int32_t l1, void* l2, void* l3);
static vader_box_t vader_midir$held_or_nothing(void* l0, void* l1, void* l2);
static int32_t vader_midir$held_use_in(void* l0, int32_t l1, void* l2, void* l3, void* l4);
static bool vader_midir$holds_box(void* l0);
static bool vader_midir$holds_integer(void* l0, int32_t l1);
static void* vader_midir$implicit_return_values(vader_box_t l0, void* l1);
static vader_box_t vader_midir$import_called(void* l0, void* l1);
static void* vader_midir$import_param_type(void* l0, bool l1);
static void vader_midir$index_by_name(void* l0, void* l1, vader_string_t l2, void* l3, int32_t l4);
static void vader_midir$index_function(void* l0, vader_string_t l1, void* l2, int32_t l3);
static void vader_midir$index_import(void* l0, vader_string_t l1, void* l2, int32_t l3);
static void* vader_midir$instruction_callees(void* l0, void* l1);
static bool vader_midir$instruction_runs_code(void* l0);
static void* vader_midir$integer_member(void* l0, void* l1);
static int32_t vader_midir$intern_string_pool(void* l0, vader_string_t l1);
static int32_t vader_midir$intersect_dom_tree(int32_t l0, int32_t l1, void* l2);
static bool vader_midir$intrinsic_shortens_array(vader_string_t l0);
static bool vader_midir$is_dest_passing_shape(void* l0);
static bool vader_midir$is_padding(void* l0, vader_string_t l1);
static bool vader_midir$is_shared_struct(void* l0, void* l1);
static bool vader_midir$is_short_circuit_op(uint8_t l0);
static bool vader_midir$is_shrinking_intrinsic(void* l0);
static vader_box_t vader_midir$kept_before(void* l0, vader_box_t l1, void* l2, void* l3);
static vader_box_t vader_midir$kept_before_all(void* l0, vader_box_t l1, void* l2, void* l3);
static vader_box_t vader_midir$kept_in(void* l0, vader_box_t l1, void* l2, int64_t l3, void* l4);
static void* vader_midir$laid_out_fields(void* l0, void* l1);
static void* vader_midir$literal_slots(void* l0, void* l1);
static void* vader_midir$local_type(void* l0, int32_t l1);
static void* vader_midir$make_extern_decl(void* l0, void* l1);
static void* vader_midir$make_struct_decl(void* l0);
static void* vader_midir$mangles_reached(void* l0, vader_box_t l1);
static void* vader_midir$mirror_headers(void* l0, void* l1);
static bool vader_midir$names_variable(void* l0, int32_t l1);
static void* vader_midir$narrowed_local_width(void* l0, void* l1, void* l2);
static bool vader_midir$narrowed_read(void* l0, void* l1);
static bool vader_midir$narrower(void* l0, void* l1);
static int32_t vader_midir$new_block(void* l0, void* l1);
static void* vader_midir$new_project_ctx(void* l0, void* l1);
static void* vader_midir$node_callees(void* l0, void* l1, void* l2);
static bool vader_midir$node_shrinks_by_itself(void* l0);
static void* vader_midir$nodes_of(void* l0);
static void vader_midir$note_params(void* l0, vader_string_t l1, void* l2, void* l3, bool l4);
static void vader_midir$note_slot_types(void* l0, void* l1);
static void vader_midir$note_struct_fields(void* l0, void* l1);
static void vader_midir$note_taken(void* l0, void* l1, void* l2);
static void* vader_midir$of_declaration__AnyObject(void* l0, void* l1);
static bool vader_midir$only_leaves(void* l0);
static void* vader_midir$operand_edges(void* l0);
static void* vader_midir$operand_width(void* l0, void* l1);
static void* vader_midir$origin_struct(void* l0);
static void* vader_midir$param_types(void* l0);
static void* vader_midir$params_of(void* l0, void* l1);
static void* vader_midir$place_slot(void* l0, vader_box_t l1, void* l2);
static void* vader_midir$reachable_blocks(void* l0);
static int32_t vader_midir$read_as(void* l0, int32_t l1, void* l2, void* l3);
static void* vader_midir$read_type(void* l0, void* l1);
static void vader_midir$record_callback_slots(void* l0, void* l1, void* l2, void* l3);
static void vader_midir$record_wrapped_callbacks(void* l0, void* l1, void* l2);
static void* vader_midir$resolve_loop_frame(void* l0, vader_box_t l1);
static bool vader_midir$returns_only_never(void* l0, void* l1);
static bool vader_midir$same_bounds(void* l0, void* l1);
static void vader_midir$set_bit(void* l0, int64_t l1, int32_t l2);
static void* vader_midir$shared_object(void* l0, void* l1);
static vader_box_t vader_midir$stored_cell(void* l0, void* l1);
static void* vader_midir$stored_conversion(void* l0, void* l1);
static vader_box_t vader_midir$stored_field(void* l0, void* l1);
static vader_box_t vader_midir$stored_ident(void* l0, void* l1);
static vader_string_t vader_midir$stored_name(void* l0);
static int32_t vader_midir$stored_slot(void* l0, int32_t l1, void* l2);
static void* vader_midir$stored_test(void* l0, void* l1);
static vader_box_t vader_midir$stored_union_field(void* l0, void* l1);
static int32_t vader_midir$taken_node(void* l0, void* l1);
static void vader_midir$terminate(void* l0, void* l1);
static void* vader_midir$type_at(void* l0, int64_t l1);
static bool vader_midir$verify_block_ids(void* l0, vader_string_t l1, void* l2);
static void vader_midir$verify_cfg_function(void* l0, void* l1, vader_string_t l2, void* l3);
static void vader_midir$verify_fn_references(void* l0, void* l1, void* l2, vader_string_t l3, void* l4);
static void vader_midir$verify_locals(void* l0, void* l1, vader_string_t l2, void* l3);
static void vader_midir$verify_return_arity(void* l0, void* l1, vader_string_t l2, void* l3);
static void vader_midir$verify_storage(void* l0, void* l1, void* l2, vader_string_t l3, void* l4);
static void* vader_midir$virtual_callees(void* l0, void* l1);
static void* vader_midir$void_if_none(void* l0, void* l1, void* l2, void* l3);
static vader_box_t vader_midir$void_value(void* l0, void* l1, void* l2);
static void vader_midir$walk_rpo(void* l0, int32_t l1, void* l2, void* l3);

vader_box_t vader_fn_tramp___lambda_vader_midir_10(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_midir_10());
}

vader_fn_t vader_fn_static___lambda_vader_midir_10 = VADER_STATIC_FN(960u, &vader_fn_tramp___lambda_vader_midir_10);

vader_box_t vader_fn_tramp___lambda_vader_midir_11(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_midir_11());
}

vader_fn_t vader_fn_static___lambda_vader_midir_11 = VADER_STATIC_FN(960u, &vader_fn_tramp___lambda_vader_midir_11);

vader_box_t vader_fn_tramp___lambda_vader_midir_14(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_i32(1135u, __lambda_vader_midir_14(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_midir_14 = VADER_STATIC_FN(1074u, &vader_fn_tramp___lambda_vader_midir_14);

vader_box_t vader_fn_lift___lambda_vader_midir_0(void* env, vader_box_t a0) {
	return vader_box_bool(1130u, __lambda_vader_midir_0(env, a0.payload.obj));
}

vader_box_t vader_fn_lift___lambda_vader_midir_12(void* env, vader_box_t a0) {
	__lambda_vader_midir_12(env, ((int32_t) a0.payload.i));
	return vader_box_obj(1133u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_midir_15(void* env, vader_box_t a0, vader_box_t a1, vader_box_t a2) {
	__lambda_vader_midir_15(env, ((int32_t) a0.payload.i), a1.payload.obj, a2.payload.s);
	return vader_box_obj(1133u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_midir_17(void* env, vader_box_t a0) {
	__lambda_vader_midir_17(env, ((int32_t) a0.payload.i));
	return vader_box_obj(1133u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_midir_19(void* env, vader_box_t a0) {
	__lambda_vader_midir_19(env, ((int32_t) a0.payload.i));
	return vader_box_obj(1133u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_midir_22(void* env, vader_box_t a0) {
	__lambda_vader_midir_22(env, ((int32_t) a0.payload.i));
	return vader_box_obj(1133u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_midir_24(void* env, vader_box_t a0) {
	__lambda_vader_midir_24(env, a0.payload.obj);
	return vader_box_obj(1133u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_midir_4(void* env, vader_box_t a0) {
	return vader_box_bool(1130u, __lambda_vader_midir_4(env, ((int64_t) a0.payload.i)));
}

vader_box_t vader_fn_lift___lambda_vader_midir_6(void* env, vader_box_t a0) {
	return vader_box_bool(1130u, __lambda_vader_midir_6(env, ((int64_t) a0.payload.i)));
}

vader_box_t vader_fn_lift___lambda_vader_midir_8(void* env, vader_box_t a0) {
	return vader_box_bool(1130u, __lambda_vader_midir_8(env, ((int64_t) a0.payload.i)));
}

bool __lambda_vader_midir_0(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t l5;
	bool l6;
	int64_t l7, l8;
	bool t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir$instruction_runs_code(l1);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = ((vader_struct_vader_midir$ShrinkSummary_t*) ((vader_struct___lambda_env_vader_midir_1_t*) l0)->f_cap_0)->f_may_shrink;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2693u)) {
		l3 = ((vader_struct_vader_midir$CallGraph_t*) ((vader_struct_vader_midir$ShrinkSummary_t*) ((vader_struct___lambda_env_vader_midir_1_t*) l0)->f_cap_0)->f_calls)->f_index;
		l4 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee;
		l5 = vader_midir$callee_node(l3, l4);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		t1 = t0;
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_midir$CallGraph_t*) ((vader_struct_vader_midir$ShrinkSummary_t*) ((vader_struct___lambda_env_vader_midir_1_t*) l0)->f_cap_0)->f_calls)->f_index;
	l4 = l1;
	l3 = vader_midir$instruction_callees(l3, l4);
	t0 = vader_midir$is_shrinking_intrinsic(l1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	vader_struct___lambda_env_vader_midir_3_t* _a1_obj = (vader_struct___lambda_env_vader_midir_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_3_t));
	vader_obj_header_init(_a1_obj, 1421u);
	_a1_obj->f_cap_0 = l2;
	l2 = (void*) _a1_obj;
	l6 = false;
	l7 = vader_array_length(((vader_array_t*) l3));
	l8 = INT64_C(0);
	{
		while ((l8 < l7)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l5 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l8];
			t0 = __lambda_vader_midir_2(l2, l5);
			if (t0) {
				l6 = true;
				goto end_59;
			}
			l8 = (l8 + INT64_C(1));
		}
		l6 = false;
	} end_59: ;
	{ bool __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_midir_10(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_midir_11(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void __lambda_vader_midir_12(void* l0, int32_t l1) {
	int64_t l2;
	void* l3;
	int32_t l4;
	int32_t t0;
	l2 = ((int64_t) (int32_t) l1);
	l3 = ((vader_struct___lambda_env_vader_midir_13_t*) l0)->f_cap_0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_midir_13_t*) l0)->f_cap_0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	l4 = vader_chk_add(i32, t0, INT32_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2] = (int32_t) l4;
	return;
}

int32_t __lambda_vader_midir_14(void* l0) {
	return ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_id;
}

void __lambda_vader_midir_15(void* l0, int32_t l1, void* l2, vader_string_t l3) {
	bool l4;
	int32_t l5, l6;
	void* l7 = NULL;
	void* l12 = NULL;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l13 = 0;
	int64_t l10, l11;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 4u };
	void* gc_roots[9] = { &l0, &l2, &l7, &l12, &t2, &l3, &l8, &l9, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 < INT32_C(0))) {
		l4 = true;
	} else {
		l5 = l1;
		l6 = ((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_0;
		l4 = (l5 >= l6);
	}
	if (l4) {
		t0 = std_collections$add__vader_midir$LocalId(((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_1, l1);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l7 = ((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_2;
		l8 = ((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_3;
		l9 = l3;
		l10 = (int64_t) vader_string_byte_len(l8);
		l11 = (int64_t) vader_string_byte_len(l9);
		l10 = (l10 + l11);
		l12 = (void*) vader_buffer_new((size_t) (INT64_C(79) + l10));
		l10 = INT64_C(0);
		l10 = std_core$write_string_at(l12, l10, l8);
		l10 = std_core$write_string_at(l12, l10, 611u);
		l10 = std_core$write_string_at(l12, l10, l9);
		l10 = std_core$write_string_at(l12, l10, 244u);
		l11 = ((int64_t) (int32_t) l1);
		l10 = std_core$write_int(l12, l10, l11);
		l10 = std_core$write_string_at(l12, l10, 488u);
		t1 = ((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_0;
		l11 = ((int64_t) (int32_t) t1);
		l10 = std_core$write_int(l12, l10, l11);
		l10 = std_core$write_string_at(l12, l10, 231u);
		l8 = std_core$finish_buffer(l12, l10);
		l12 = toolchain_diagnostics$internal_error((uint8_t) 4, l2, l8);
		vader_array_push_ref((vader_array_t*) l7, l12);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_4, l1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = std_collections$add__vader_midir$LocalId(((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_5, l1);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_2;
	l8 = ((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_3;
	l12 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct___lambda_env_vader_midir_16_t*) l0)->f_cap_6)->f_locals;
	l5 = l1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l12);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l9 = ((vader_struct_vader_midir$CFGLocal_t*) t2)->f_name;
	l13 = l3;
	l10 = (int64_t) vader_string_byte_len(l8);
	l11 = (int64_t) vader_string_byte_len(l9);
	l10 = (l10 + l11);
	l11 = (int64_t) vader_string_byte_len(l13);
	l10 = (l10 + l11);
	l12 = (void*) vader_buffer_new((size_t) (INT64_C(61) + l10));
	l10 = INT64_C(0);
	l10 = std_core$write_string_at(l12, l10, l8);
	l10 = std_core$write_string_at(l12, l10, 647u);
	l11 = ((int64_t) (int32_t) l1);
	l10 = std_core$write_int(l12, l10, l11);
	l10 = std_core$write_string_at(l12, l10, 116u);
	l10 = std_core$write_string_at(l12, l10, l9);
	l10 = std_core$write_string_at(l12, l10, 1654u);
	l10 = std_core$write_string_at(l12, l10, l13);
	l10 = std_core$write_string_at(l12, l10, 137u);
	l8 = std_core$finish_buffer(l12, l10);
	l12 = toolchain_diagnostics$internal_error((uint8_t) 5, l2, l8);
	vader_array_push_ref((vader_array_t*) l7, l12);
	{ vader_gc_top = gc_frame.prev; return; }
}

void __lambda_vader_midir_17(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_midir_18_t*) l0)->f_cap_0;
	l3 = VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrArrayGet_t, f_span, ((vader_struct___lambda_env_vader_midir_18_t*) l0)->f_cap_1);
	l4 = (void*) vader_buffer_new((size_t) INT64_C(22));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l4, l5, 2316u);
	l6 = ((int64_t) (int32_t) ((vader_struct_vader_midir$BasicBlock_t*) ((vader_struct___lambda_env_vader_midir_18_t*) l0)->f_cap_2)->f_id);
	l5 = std_core$write_int(l4, l5, l6);
	l7 = std_core$finish_buffer(l4, l5);
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	((vader_fn_erased_sig_3_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1117u, l1), vader_ref_box(l3), vader_box_string(1132u, l7));
	{ vader_gc_top = gc_frame.prev; return; }
}

void __lambda_vader_midir_19(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_midir_20_t*) l0)->f_cap_0;
	l3 = ((vader_struct_vader_midir$BasicBlock_t*) ((vader_struct___lambda_env_vader_midir_20_t*) l0)->f_cap_1)->f_span;
	l4 = (void*) vader_buffer_new((size_t) INT64_C(35));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l4, l5, 2316u);
	l6 = ((int64_t) (int32_t) ((vader_struct_vader_midir$BasicBlock_t*) ((vader_struct___lambda_env_vader_midir_20_t*) l0)->f_cap_1)->f_id);
	l5 = std_core$write_int(l4, l5, l6);
	l5 = std_core$write_string_at(l4, l5, 409u);
	l7 = std_core$finish_buffer(l4, l5);
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	((vader_fn_erased_sig_3_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1117u, l1), vader_ref_box(l3), vader_box_string(1132u, l7));
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool __lambda_vader_midir_2(void* l0, int32_t l1) {
	bool t0, t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_midir_3_t*) l0)->f_cap_0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	t1 = t0;
	return t1;
}

static bool __lambda_vader_midir_21(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_midir$is_shrinking_intrinsic(t0);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void __lambda_vader_midir_22(void* l0, int32_t l1) {
	void* l2;
	int64_t l3;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_midir_23_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_midir_23_t*) l0)->f_cap_1;
	t0 = vader_midir$has_bit(l2, l3, l1);
	if (t0) {
		return;
	}
	l2 = ((vader_struct___lambda_env_vader_midir_23_t*) l0)->f_cap_2;
	l3 = ((vader_struct___lambda_env_vader_midir_23_t*) l0)->f_cap_1;
	vader_midir$set_bit(l2, l3, l1);
	return;
}

void __lambda_vader_midir_24(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	bool t0;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2604u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_target;
		l3 = ((vader_struct___lambda_env_vader_midir_25_t*) l0)->f_cap_0;
		t0 = vader_midir$names_variable(l2, l3);
		if (t0) {
			((vader_struct_$Cell_bool_cd2fd49b_t*) ((vader_struct___lambda_env_vader_midir_25_t*) l0)->f_cap_1.payload.obj)->f_value = true;
			return;
		}
		return;
	}
	return;
}

bool __lambda_vader_midir_4(void* l0, int64_t l1) {
	void* t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_midir_5_t*) l0)->f_cap_0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	return (t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2663u);
}

bool __lambda_vader_midir_6(void* l0, int64_t l1) {
	void* l2 = NULL;
	vader_box_t t0 = vader_box_null();
	bool t1, t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t0, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_midir_7_t*) l0)->f_cap_0;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i64(1136u, l1));
	t1 = t0.payload.b;
	if (t1) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$ShrinkSummary_t*) ((vader_struct___lambda_env_vader_midir_7_t*) l0)->f_cap_1)->f_may_shrink);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t1 = ((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		t2 = t1;
		{ bool __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

bool __lambda_vader_midir_8(void* l0, int64_t l1) {
	void* l2 = NULL;
	vader_box_t t0 = vader_box_null();
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l0, &l2, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_midir_9_t*) l0)->f_cap_0;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i64(1136u, l1));
	t1 = t0.payload.b;
	if (t1) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_midir_9_t*) l0)->f_cap_1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
		t1 = vader_midir$node_shrinks_by_itself(t2);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

bool vader_midir$BlockId$std_core$Equals$equals(int32_t l0, int32_t l1) {
	int32_t l2, l3;
	l2 = l0;
	l3 = l1;
	return l2 == l3;
}

bool vader_midir$BlockId$std_core$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	bool t0;
	if (l1.tag == 1116u) {
		l2 = ((int32_t) l1.payload.i);
		t0 = vader_midir$BlockId$std_core$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

uint64_t vader_midir$BlockId$std_core$Hash$hash(int32_t l0) {
	uint64_t t0;
	t0 = std_core$i32$Hash$hash(l0);
	return t0;
}

bool vader_midir$LocalId$std_core$Equals$equals(int32_t l0, int32_t l1) {
	int32_t l2, l3;
	l2 = l0;
	l3 = l1;
	return l2 == l3;
}

bool vader_midir$LocalId$std_core$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	bool t0;
	if (l1.tag == 1117u) {
		l2 = ((int32_t) l1.payload.i);
		t0 = vader_midir$LocalId$std_core$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

uint64_t vader_midir$LocalId$std_core$Hash$hash(int32_t l0) {
	uint64_t t0;
	t0 = std_core$i32$Hash$hash(l0);
	return t0;
}

static int32_t vader_midir$address_of_integer(void* l0, int32_t l1, void* l2, void* l3) {
	int32_t l4;
	bool l5;
	void* l6 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l6, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2122u)) {
		t0 = ((vader_struct_vader_core_types$RangeType_t*) l2)->f_name;
		l5 = t0 == 2947u;
	} else {
		l5 = false;
	}
	if (l5) {
		l4 = l1;
	} else {
		t1 = (void*) &vader_data_53;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		l4 = vader_midir$cast_local(l0, l1, l6, 4110u, l3);
	}
	t1 = (void*) &vader_data_52;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	t2 = vader_midir$cast_local(l0, l4, l6, 2177u, l3);
	{ int32_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$all_blocks(void* l0) {
	vader_box_t l1 = vader_box_null();
	void* l2 = NULL;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l1, &t0, &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_core$$array$Into$into__vader_midir_BasicBlock(((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks);
	l2 = (void*) &vader_fn_static___lambda_vader_midir_14;
	t0 = std_iter$map__AnyObject__vader_midir_BlockId(l1, l2);
	t1 = std_iter$to_set__vader_midir$BlockId(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$assigns(void* l0, int32_t l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l2, &l0, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2607u || ((vader_obj_header_t*) l0)->type_index == 2622u || ((vader_obj_header_t*) l0)->type_index == 2626u || ((vader_obj_header_t*) l0)->type_index == 2629u || ((vader_obj_header_t*) l0)->type_index == 2640u)))) {
		vader_struct_$Cell_bool_cd2fd49b_t* _a0_obj = (vader_struct_$Cell_bool_cd2fd49b_t*) vader_gc_alloc(sizeof(vader_struct_$Cell_bool_cd2fd49b_t));
		vader_obj_header_init(_a0_obj, 1153u);
		_a0_obj->f_value = false;
		t0 = (void*) _a0_obj;
		l2 = vader_ref_box(t0);
		l3 = l0;
		vader_struct___lambda_env_vader_midir_25_t* _a1_obj = (vader_struct___lambda_env_vader_midir_25_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_25_t));
		vader_obj_header_init(_a1_obj, 1420u);
		_a1_obj->f_cap_0 = l1;
		_a1_obj->f_cap_1 = l2;
		t0 = (void*) _a1_obj;
		vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
		vader_obj_header_init(_a2_closure, 1091u);
		_a2_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_24;
		_a2_closure->env = t0;
		l4 = (void*) _a2_closure;
		vader_lower_ir$for_each_stmt_node_in_expr(l3, l4);
		{ bool __vret = ((vader_struct_$Cell_bool_cd2fd49b_t*) l2.payload.obj)->f_value; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_midir$binary_may_trap(void* l0) {
	uint8_t l1;
	bool l2, l3;
	uint8_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_op;
	if (l1 == INT32_C(3)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(4);
	}
	if (l2) {
		t0 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_type);
		t1 = vader_core_bytecode$is_float_val(t0);
		l2 = !(t1);
		{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(18)) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(19);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(20);
	}
	if (l3) {
		t0 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_type);
		l2 = vader_core_bytecode$is_integer_val(t0);
	} else {
		if (l1 == INT32_C(0)) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(1);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(2);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(5);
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
			l2 = false;
		} else {
			if (l1 == INT32_C(10)) {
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
			l2 = false;
		}
	}
	{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$binary_width(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_stored_as_integer(((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type);
	if (!(t0)) {
		l2 = vader_midir$stored_test(l0, l1);
		if (!(l2 == NULL)) {
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left);
	l3 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right);
	l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type;
	t1 = vader_midir$computation_width(l2, l3, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint64_t vader_midir$bit_mask(int32_t l0) {
	uint64_t l1;
	int64_t t0, t1;
	t0 = vader_mod_i64(((int64_t) (int32_t) l0), INT64_C(64));
	t1 = t0;
	l1 = (uint64_t) (int64_t) t1;
	return (uint64_t) (int64_t) (INT64_C(1) << (l1 & 63));
}

static void* vader_midir$block_liveness(void* l0, int64_t l1) {
	int64_t l2, l3, l5, l8, l11, l12, l16, l17, l24, l26, l30, l32;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int32_t l18, l20;
	vader_box_t l19 = vader_box_null();
	bool l21;
	uint64_t l22, l23, l25, l27, l28, l29, l31;
	int64_t t0, t3;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u };
	void* gc_roots[11] = { &l19, &l0, &l4, &l6, &l7, &l9, &l10, &l13, &l14, &l15, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) l0));
	t0 = vader_chk_add(i64, l1, INT64_C(63));
	l3 = vader_div_i64(t0, INT64_C(64));
	vader_array_t* _a0_arr = vader_array_new(431u, 1u, VADER_ARRAY_KIND_U64, 1140u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	l4 = (void*) _a0_arr;
	l5 = vader_chk_mul(i64, l2, l3);
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l5);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(431u, 1u, VADER_ARRAY_KIND_U64, 1140u);
	((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (int64_t) INT64_C(0);
	l6 = (void*) _a2_arr;
	l5 = vader_chk_mul(i64, l2, l3);
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) l6, (int64_t) l5);
	l6 = (void*) _a3_arr;
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		l8 = vader_chk_mul(i64, l5, l3);
		vader_struct___lambda_env_vader_midir_23_t* _a5_obj = (vader_struct___lambda_env_vader_midir_23_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_23_t));
		vader_obj_header_init(_a5_obj, 1419u);
		_a5_obj->f_cap_0 = l6;
		_a5_obj->f_cap_1 = l8;
		_a5_obj->f_cap_2 = l4;
		t1 = (void*) _a5_obj;
		vader_fn_t* _a6_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
		vader_obj_header_init(_a6_closure, 1003u);
		_a6_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_22;
		_a6_closure->env = t1;
		l9 = (void*) _a6_closure;
		l10 = ((vader_struct_vader_midir$BasicBlock_t*) l7)->f_instructions;
		l11 = vader_array_length(((vader_array_t*) l10));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l12)
			l13 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l12);
			vader_midir$for_each_read_local(l13, l9);
			l14 = vader_midir$multi_dsts(l13);
			if (l14 == NULL) {
				l19 = vader_midir$dst_of(l13);
				if (!(l19.tag == 0u)) {
					l20 = ((int32_t) l19.payload.i);
					vader_midir$set_bit(l6, l8, l20);
				}
			} else {
				l15 = l14;
				l16 = vader_array_length(((vader_array_t*) l15));
				l17 = INT64_C(0);
				while ((l17 < l16)) {
					vader_array_t* _a8_slotarr = ((vader_array_t*) l15);
					VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
					l18 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l17];
					vader_midir$set_bit(l6, l8, l18);
					l17 = (l17 + INT64_C(1));
				}
			}
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		vader_midir$for_each_read_in_terminator(((vader_struct_vader_midir$BasicBlock_t*) l7)->f_terminator, l9);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a9_arr = vader_array_reserve(394u, (int64_t) l2, VADER_ARRAY_KIND_REF, 426u);
	l7 = (void*) _a9_arr;
	l9 = l0;
	l5 = vader_array_length(((vader_array_t*) l9));
	l8 = INT64_C(0);
	while ((l8 < l5)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		t1 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l8);
		l10 = vader_midir$successors_of(t1);
		vader_array_push_ref((vader_array_t*) l7, l10);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a11_arr = vader_array_new(431u, 1u, VADER_ARRAY_KIND_U64, 1140u);
	((int64_t*) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = (int64_t) INT64_C(0);
	l9 = (void*) _a11_arr;
	l5 = vader_chk_mul(i64, l2, l3);
	vader_array_t* _a12_arr = vader_array_repeat((vader_array_t*) l9, (int64_t) l5);
	l9 = (void*) _a12_arr;
	l21 = true;
	while (l21) {
		l21 = false;
		l5 = l2;
		while ((l5 > INT64_C(0))) {
			l5 = vader_chk_sub(i64, l5, INT64_C(1));
			l8 = vader_chk_mul(i64, l5, l3);
			l11 = INT64_C(0);
			while ((l11 < l3)) {
				l22 = (uint64_t) 0;
				vader_array_t* _a13_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l5)
				l10 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l5);
				l12 = vader_array_length(((vader_array_t*) l10));
				l16 = INT64_C(0);
				while ((l16 < l12)) {
					vader_array_t* _a14_slotarr = ((vader_array_t*) l10);
					VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
					t2 = ((int32_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l16];
					t0 = vader_chk_mul(i64, ((int64_t) (int32_t) t2), l3);
					l17 = vader_chk_add(i64, t0, l11);
					vader_array_t* _a15_slotarr = ((vader_array_t*) l9);
					VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l17)
					t0 = ((int64_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l17];
					l23 = (uint64_t) (int64_t) t0;
					t0 = (l22 | l23);
					l22 = (uint64_t) (int64_t) t0;
					l16 = (l16 + INT64_C(1));
				}
				l24 = vader_chk_add(i64, l8, l11);
				vader_array_t* _a16_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l24)
				t0 = ((int64_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l24];
				l25 = (uint64_t) (int64_t) t0;
				l26 = vader_chk_add(i64, l8, l11);
				vader_array_t* _a17_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l26)
				t0 = ((int64_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l26];
				t3 = ~(t0);
				l27 = (uint64_t) (int64_t) t3;
				t0 = (l22 & l27);
				l28 = (uint64_t) (int64_t) t0;
				t0 = (l25 | l28);
				l29 = (uint64_t) (int64_t) t0;
				l30 = vader_chk_add(i64, l8, l11);
				vader_array_t* _a18_slotarr = ((vader_array_t*) l9);
				VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l30)
				t0 = ((int64_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l30];
				l31 = (uint64_t) (int64_t) t0;
				if (l29 != l31) {
					l32 = vader_chk_add(i64, l8, l11);
					vader_array_t* _a19_slotarr = ((vader_array_t*) l9);
					VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l32)
					((int64_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l32] = (int64_t) (int64_t) (uint64_t) l29;
					l21 = true;
				}
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
			}
			VADER_POLL()
		}
		VADER_POLL()
	}
	vader_struct_vader_midir$Liveness_t* _a20_obj = (vader_struct_vader_midir$Liveness_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$Liveness_t));
	vader_obj_header_init(_a20_obj, 2719u);
	_a20_obj->f_words = l3;
	_a20_obj->f_live_in = l9;
	t1 = (void*) _a20_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$body_shrinks_by_itself(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = __lambda_vader_midir_21(t0);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* vader_midir$branch_on_cond(void* l0, void* l1, int32_t l2, int32_t l3, bool l4) {
	void* l5 = NULL;
	void* l9 = NULL;
	bool l6, l7;
	int32_t l8;
	vader_box_t l10 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l10, &l0, &l1, &l5, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2647u)) {
		if (((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_op == INT32_C(1)) {
			l5 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_operand;
			l5 = vader_midir$branch_on_cond(l0, l5, l3, l2, l4);
			l6 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_false;
			l7 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_true;
			vader_struct_vader_midir$CondReach_t* _a0_obj = (vader_struct_vader_midir$CondReach_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CondReach_t));
			vader_obj_header_init(_a0_obj, 2674u);
			_a0_obj->f_on_true = l6;
			_a0_obj->f_on_false = l7;
			t0 = (void*) _a0_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if (l4) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2605u)) {
			t1 = vader_midir$is_short_circuit_op(((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op);
			if (t1) {
				l5 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right);
				l8 = vader_midir$new_block(l0, l5);
				if (((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op == INT32_C(10)) {
					l5 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left;
					l5 = vader_midir$branch_on_cond(l0, l5, l8, l3, l4);
					t1 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_true;
					if (!(t1)) {
						{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
					}
					VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
					((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l8);
					VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
					l9 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
					l9 = vader_midir$branch_on_cond(l0, l9, l2, l3, l4);
					l6 = ((vader_struct_vader_midir$CondReach_t*) l9)->f_on_true;
					t1 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_false;
					if (t1) {
						l7 = true;
						vader_struct_vader_midir$CondReach_t* _a1_obj = (vader_struct_vader_midir$CondReach_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CondReach_t));
						vader_obj_header_init(_a1_obj, 2674u);
						_a1_obj->f_on_true = l6;
						_a1_obj->f_on_false = l7;
						t0 = (void*) _a1_obj;
						{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l7 = ((vader_struct_vader_midir$CondReach_t*) l9)->f_on_false;
					vader_struct_vader_midir$CondReach_t* _a2_obj = (vader_struct_vader_midir$CondReach_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CondReach_t));
					vader_obj_header_init(_a2_obj, 2674u);
					_a2_obj->f_on_true = l6;
					_a2_obj->f_on_false = l7;
					t0 = (void*) _a2_obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l5 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left;
				l5 = vader_midir$branch_on_cond(l0, l5, l2, l8, l4);
				t1 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_false;
				if (!(t1)) {
					{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
				}
				VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
				((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l8);
				VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
				l9 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
				l9 = vader_midir$branch_on_cond(l0, l9, l2, l3, l4);
				t1 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_true;
				if (t1) {
					l6 = true;
					l7 = ((vader_struct_vader_midir$CondReach_t*) l9)->f_on_false;
					vader_struct_vader_midir$CondReach_t* _a3_obj = (vader_struct_vader_midir$CondReach_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CondReach_t));
					vader_obj_header_init(_a3_obj, 2674u);
					_a3_obj->f_on_true = l6;
					_a3_obj->f_on_false = l7;
					t0 = (void*) _a3_obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l6 = ((vader_struct_vader_midir$CondReach_t*) l9)->f_on_true;
				l7 = ((vader_struct_vader_midir$CondReach_t*) l9)->f_on_false;
				vader_struct_vader_midir$CondReach_t* _a4_obj = (vader_struct_vader_midir$CondReach_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CondReach_t));
				vader_obj_header_init(_a4_obj, 2674u);
				_a4_obj->f_on_true = l6;
				_a4_obj->f_on_false = l7;
				t0 = (void*) _a4_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	vader_struct_vader_midir$CondReach_t* _a5_obj = (vader_struct_vader_midir$CondReach_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CondReach_t));
	vader_obj_header_init(_a5_obj, 2674u);
	_a5_obj->f_on_true = false;
	_a5_obj->f_on_false = false;
	l5 = (void*) _a5_obj;
	l10 = vader_midir$build_expr(l0, l1);
	if (l10.tag == 0u) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = ((int32_t) l10.payload.i);
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		vader_struct_vader_midir$TermCondBranch_t* _a6_obj = (vader_struct_vader_midir$TermCondBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermCondBranch_t));
		vader_obj_header_init(_a6_obj, 2729u);
		_a6_obj->f_span = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l1);
		_a6_obj->f_cond = l8;
		_a6_obj->f_then_block = l2;
		_a6_obj->f_else_block = l3;
		l9 = (void*) _a6_obj;
		vader_midir$terminate(l0, l9);
		vader_struct_vader_midir$CondReach_t* _a7_obj = (vader_struct_vader_midir$CondReach_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CondReach_t));
		vader_obj_header_init(_a7_obj, 2674u);
		_a7_obj->f_on_true = true;
		_a7_obj->f_on_false = true;
		t0 = (void*) _a7_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$build_args(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	int64_t l4, l5;
	vader_box_t l8 = vader_box_null(), l11 = vader_box_null();
	int32_t l9;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 8u };
	void* gc_roots[10] = { &l8, &l11, &l0, &l1, &l2, &l3, &l6, &l7, &l10, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a0_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l1));
	while ((l4 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l7 = vader_midir$type_at(l2, l4);
		l8 = vader_midir$held_or_nothing(l0, l6, l7);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		l10 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, t0);
		l11 = vader_midir$kept_in(l0, l8, l1, l4, l10);
		if (l11.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l9 = ((int32_t) l11.payload.i);
		vader_array_push_i32((vader_array_t*) l3, l9);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_array_len(void* l0, void* l1) {
	int32_t l2, l5;
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l4, &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l1)->f_target;
	l4 = vader_midir$build_expr(l0, l3);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l4.payload.i);
	l3 = ((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l1)->f_type;
	l5 = vader_midir$fresh_tmp(l0, 3117u, l3);
	vader_struct_vader_midir$InstrArrayLen_t* _a0_obj = (vader_struct_vader_midir$InstrArrayLen_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayLen_t));
	vader_obj_header_init(_a0_obj, 2687u);
	_a0_obj->f_span = ((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l1)->f_span;
	_a0_obj->f_dst = l5;
	_a0_obj->f_target = l2;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l5); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_array_lit(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l4, l5;
	vader_box_t l7 = vader_box_null(), l11 = vader_box_null();
	int32_t l8, l12;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u };
	void* gc_roots[9] = { &l7, &l11, &l0, &l1, &l2, &l3, &l6, &l9, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a0_arr;
	l3 = vader_midir$element_slot(((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_type);
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_elements));
	while ((l4 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_elements);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l7 = vader_midir$build_held(l0, l6, l3);
		l9 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_elements;
		l10 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l6);
		l11 = vader_midir$kept_in(l0, l7, l9, l4, l10);
		if (l11.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		l8 = ((int32_t) l11.payload.i);
		vader_array_push_i32((vader_array_t*) l2, l8);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_type;
	l8 = vader_midir$fresh_tmp(l0, 2246u, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_span;
	l6 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_type;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_elements));
	l12 = ((int32_t) (int64_t) t0);
	vader_struct_vader_midir$InstrArrayNew_t* _a2_obj = (vader_struct_vader_midir$InstrArrayNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayNew_t));
	vader_obj_header_init(_a2_obj, 2688u);
	_a2_obj->f_span = l3;
	_a2_obj->f_dst = l8;
	_a2_obj->f_type = l6;
	_a2_obj->f_length = l12;
	_a2_obj->f_elements = l2;
	l2 = (void*) _a2_obj;
	vader_midir$emit(l0, l2);
	{ vader_box_t __vret = vader_box_i32(1117u, l8); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_array_push(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_box_t l3 = vader_box_null(), l5 = vader_box_null();
	int32_t l6, l7;
	bool l8;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l3, &l5, &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_target;
	l3 = vader_midir$build_expr(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_value;
	l4 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_span;
	l3 = vader_midir$kept_before(l0, l3, l2, l4);
	l2 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_value;
	l4 = vader_midir$element_slot(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_target));
	l5 = vader_midir$build_held(l0, l2, l4);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if (!(l5.tag == 0u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_span;
		l6 = ((int32_t) l3.payload.i);
		l7 = ((int32_t) l5.payload.i);
		l8 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_cached;
		vader_struct_vader_midir$InstrArrayPush_t* _a0_obj = (vader_struct_vader_midir$InstrArrayPush_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayPush_t));
		vader_obj_header_init(_a0_obj, 2689u);
		_a0_obj->f_span = l2;
		_a0_obj->f_target = l6;
		_a0_obj->f_value = l7;
		_a0_obj->f_cached = l8;
		l2 = (void*) _a0_obj;
		vader_midir$emit(l0, l2);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_midir$build_array_slice(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_box_t l3 = vader_box_null(), l5 = vader_box_null(), l6 = vader_box_null();
	int32_t l7, l8, l9, l10;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 5u };
	void* gc_roots[8] = { &l3, &l5, &l6, &l0, &l1, &l2, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_target;
	l3 = vader_midir$build_expr(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_lo;
	l4 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_span;
	l3 = vader_midir$kept_before(l0, l3, l2, l4);
	l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_hi;
	l4 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_span;
	l3 = vader_midir$kept_before(l0, l3, l2, l4);
	l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_lo;
	t0 = (void*) &vader_data_53;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l5 = vader_midir$build_held(l0, l2, l4);
	l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_hi;
	l4 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_span;
	l5 = vader_midir$kept_before(l0, l5, l2, l4);
	l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_hi;
	t0 = (void*) &vader_data_53;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	l6 = vader_midir$build_held(l0, l2, l4);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if (!(l6.tag == 0u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_type;
		l7 = vader_midir$fresh_tmp(l0, 3515u, l2);
		l2 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_span;
		l4 = ((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l1)->f_type;
		l8 = ((int32_t) l3.payload.i);
		l9 = ((int32_t) l5.payload.i);
		l10 = ((int32_t) l6.payload.i);
		vader_struct_vader_midir$InstrArraySlice_t* _a2_obj = (vader_struct_vader_midir$InstrArraySlice_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArraySlice_t));
		vader_obj_header_init(_a2_obj, 2691u);
		_a2_obj->f_span = l2;
		_a2_obj->f_dst = l7;
		_a2_obj->f_type = l4;
		_a2_obj->f_target = l8;
		_a2_obj->f_lo = l9;
		_a2_obj->f_hi = l10;
		l2 = (void*) _a2_obj;
		vader_midir$emit(l0, l2);
		{ vader_box_t __vret = vader_box_i32(1117u, l7); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void vader_midir$build_assign(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	int32_t l3, l8, l12;
	vader_box_t l5 = vader_box_null(), l10 = vader_box_null(), l11 = vader_box_null();
	vader_string_t l7 = 0;
	int64_t l9;
	bool l13;
	vader_string_t t0 = 0;
	vader_string_t t2 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[12] = { &l5, &l10, &l11, &l0, &l1, &l2, &l4, &l6, &t1, &l7, &t0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_target;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2626u)) {
		l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_local_by_sym_id;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_id;
		l5 = std_collections$Map$std_core$Index$at__i32__vader_midir_LocalId(l4, l3);
		if (l5.tag == 0u) {
			l4 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_diags;
			l6 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_span;
			l7 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_name;
			t0 = concat_3(1427u, l7, 1591u);
			l7 = concat_2(t0, 3702u);
			l6 = toolchain_diagnostics$lower_error((uint8_t) 3, l6, l7);
			vader_array_push_ref((vader_array_t*) l4, l6);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l3 = ((int32_t) l5.payload.i);
		l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
		l6 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
		l9 = ((int64_t) (int32_t) l3);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l9)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l9);
		l6 = ((vader_struct_vader_midir$CFGLocal_t*) t1)->f_type;
		l5 = vader_midir$build_held(l0, l4, l6);
		if (l5.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l8 = ((int32_t) l5.payload.i);
		vader_struct_vader_midir$InstrMove_t* _a1_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
		vader_obj_header_init(_a1_obj, 2711u);
		_a1_obj->f_span = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
		_a1_obj->f_dst = l3;
		_a1_obj->f_src = l8;
		l4 = (void*) _a1_obj;
		vader_midir$emit(l0, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2621u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l2)->f_target;
		l5 = vader_midir$build_expr(l0, l4);
		l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
		l6 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
		l5 = vader_midir$kept_before(l0, l5, l4, l6);
		l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
		l6 = l2;
		l6 = vader_midir$place_slot(l0, l5, l6);
		l10 = vader_midir$build_held(l0, l4, l6);
		if (l5.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if (!(l10.tag == 0u)) {
			l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
			l3 = ((int32_t) l5.payload.i);
			l7 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l2)->f_field;
			l8 = ((int32_t) l10.payload.i);
			vader_struct_vader_midir$InstrFieldSet_t* _a2_obj = (vader_struct_vader_midir$InstrFieldSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFieldSet_t));
			vader_obj_header_init(_a2_obj, 2704u);
			_a2_obj->f_span = l4;
			_a2_obj->f_target = l3;
			_a2_obj->f_field = l7;
			_a2_obj->f_value = l8;
			_a2_obj->f_barrierless = false;
			l4 = (void*) _a2_obj;
			vader_midir$emit(l0, l4);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2648u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l2)->f_target;
		l5 = vader_midir$build_expr(l0, l4);
		l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
		l6 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
		l5 = vader_midir$kept_before(l0, l5, l4, l6);
		l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
		l6 = l2;
		l6 = vader_midir$place_slot(l0, l5, l6);
		l10 = vader_midir$build_held(l0, l4, l6);
		if (l5.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if (!(l10.tag == 0u)) {
			l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
			l3 = ((int32_t) l5.payload.i);
			l7 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l2)->f_field;
			l8 = ((int32_t) l10.payload.i);
			vader_struct_vader_midir$InstrUnionFieldSet_t* _a3_obj = (vader_struct_vader_midir$InstrUnionFieldSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnionFieldSet_t));
			vader_obj_header_init(_a3_obj, 2717u);
			_a3_obj->f_span = l4;
			_a3_obj->f_target = l3;
			_a3_obj->f_field = l7;
			_a3_obj->f_value = l8;
			l4 = (void*) _a3_obj;
			vader_midir$emit(l0, l4);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2628u))) {
		l7 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_mangled;
		t0 = concat_3(3221u, l7, 1869u);
		t2 = concat_2(t0, 3776u);
		vader_host_std_core$Runtime$panic(t2);
		vader_unreachable("a no-return call returned");
	}
	l4 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l2)->f_target;
	l5 = vader_midir$build_expr(l0, l4);
	l4 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l2)->f_index;
	l6 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
	l5 = vader_midir$kept_before(l0, l5, l4, l6);
	l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
	l6 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
	l5 = vader_midir$kept_before(l0, l5, l4, l6);
	l4 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l2)->f_index;
	l10 = vader_midir$build_expr(l0, l4);
	l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
	l6 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
	l10 = vader_midir$kept_before(l0, l10, l4, l6);
	l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
	l6 = l2;
	l6 = vader_midir$place_slot(l0, l5, l6);
	l11 = vader_midir$build_held(l0, l4, l6);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l10.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!(l11.tag == 0u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_span;
		l3 = ((int32_t) l5.payload.i);
		l8 = ((int32_t) l10.payload.i);
		l12 = ((int32_t) l11.payload.i);
		l13 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l2)->f_bounds_safe;
		vader_struct_vader_midir$InstrArraySet_t* _a4_obj = (vader_struct_vader_midir$InstrArraySet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArraySet_t));
		vader_obj_header_init(_a4_obj, 2690u);
		_a4_obj->f_span = l4;
		_a4_obj->f_target = l3;
		_a4_obj->f_index = l8;
		_a4_obj->f_value = l12;
		_a4_obj->f_bounds_safe = l13;
		l2 = (void*) _a4_obj;
		vader_midir$emit(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$build_back_edge(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	int32_t l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$LoopFrame_t*) l1)->f_step;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_midir$build_stmt(l0, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_midir$LoopFrame_t*) l1)->f_header_id;
	vader_struct_vader_midir$TermBranch_t* _a1_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
	vader_obj_header_init(_a1_obj, 2728u);
	_a1_obj->f_span = l2;
	_a1_obj->f_target = l7;
	l3 = (void*) _a1_obj;
	vader_midir$terminate(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_midir$build_binary(void* l0, void* l1) {
	bool l2;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	int32_t l4, l8, l10;
	vader_box_t l6 = vader_box_null();
	vader_string_t l9 = 0;
	uint8_t l11;
	bool t0;
	vader_box_t t1 = vader_box_null();
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l6, &t1, &l0, &l1, &l3, &l5, &l7, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir$is_short_circuit_op(((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op);
	if (t0) {
		t1 = vader_midir$build_short_circuit(l0, l1, vader_box_obj(0u, NULL));
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op == INT32_C(12)) {
		l2 = true;
	} else {
		l2 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op == INT32_C(13);
	}
	if (l2) {
		vader_midir$check_unshared_identity(((vader_struct_vader_midir$FnCtx_t*) l0)->f_project, l1);
	}
	l3 = vader_midir$binary_width(l0, l1);
	l5 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left;
	l6 = vader_midir$build_held(l0, l5, l3);
	l5 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
	l7 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
	l6 = vader_midir$kept_before(l0, l6, l5, l7);
	if (l6.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = ((int32_t) l6.payload.i);
	l5 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
	l6 = vader_midir$build_held(l0, l5, l3);
	if (l6.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l8 = ((int32_t) l6.payload.i);
	l3 = vader_midir$computed_type(((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type, l3);
	l9 = vader_lower_ir$binary_op_name(((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op);
	l10 = vader_midir$fresh_tmp(l0, l9, l3);
	l5 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
	l11 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op;
	vader_struct_vader_midir$InstrBinOp_t* _a0_obj = (vader_struct_vader_midir$InstrBinOp_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrBinOp_t));
	vader_obj_header_init(_a0_obj, 2692u);
	_a0_obj->f_span = l5;
	_a0_obj->f_dst = l10;
	_a0_obj->f_op = l11;
	_a0_obj->f_lhs = l4;
	_a0_obj->f_rhs = l8;
	_a0_obj->f_type = l3;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
	t2 = vader_midir$held_in(l0, l10, l3, l5);
	{ vader_box_t __vret = vader_box_i32(1117u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_block_body(void* l0, void* l1) {
	void* l2 = NULL;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_type;
	t0 = vader_midir$build_block_value(l0, l1, l2);
	{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir$build_block_into(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_stmts;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_midir$build_stmt(l0, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_trailing == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_trailing;
	vader_midir$build_expr_into(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_midir$build_block_value(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &t0, &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_stmts;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		vader_midir$build_stmt(l0, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if (!(((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_trailing == NULL)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_trailing;
		t0 = vader_midir$build_held(l0, l3, l2);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_midir$build_call(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t l4;
	vader_string_t l8 = 0;
	vader_box_t l9 = vader_box_null();
	bool l10;
	bool t0;
	int32_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[10] = { &l9, &t2, &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_callee;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2626u)) {
		if (((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_kind == INT32_C(0)) {
			l3 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_extern_callbacks;
			l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_id;
			l3 = std_collections$Map$std_core$Index$at__i32__AnyObject(l3, l4);
			l5 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_slots;
			l6 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol;
			l5 = vader_midir$params_of(l5, l6);
			if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1680u)) {
				l6 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_args;
				l7 = l3;
				l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_name;
				l6 = vader_midir$build_extern_args(l0, l6, l5, l7, l8);
				if (l6 == NULL) {
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
				}
				l3 = l6;
			} else {
				l6 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_args;
				l5 = vader_midir$build_args(l0, l6, l5);
				if (l5 == NULL) {
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
				}
				l3 = l5;
			}
			t0 = vader_core_types$is_void(((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type);
			if (t0) {
				l10 = true;
			} else {
				l10 = (((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type)->type_index == 2119u);
			}
			if (l10) {
				l9 = vader_box_obj(0u, NULL);
			} else {
				l5 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type;
				t1 = vader_midir$fresh_tmp(l0, 2432u, l5);
				l9 = vader_box_i32(1117u, t1);
			}
			l5 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_span;
			if (l9.tag == 0u) {
				vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
				l6 = (void*) _a0_arr;
			} else {
				t1 = ((int32_t) l9.payload.i);
				vader_array_t* _a1_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
				((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) t1;
				l6 = (void*) _a1_arr;
			}
			l2 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol;
			l7 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type;
			vader_struct_vader_midir$InstrCall_t* _a2_obj = (vader_struct_vader_midir$InstrCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCall_t));
			vader_obj_header_init(_a2_obj, 2693u);
			_a2_obj->f_span = l5;
			_a2_obj->f_dsts = l6;
			_a2_obj->f_callee = l2;
			_a2_obj->f_args = l3;
			_a2_obj->f_type = l7;
			l2 = (void*) _a2_obj;
			vader_midir$emit(l0, l2);
			t2 = vader_midir$end_after_no_return(l0, l1, l9);
			{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_callee;
	l9 = vader_midir$build_expr(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_args;
	l3 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_span;
	l9 = vader_midir$kept_before_all(l0, l9, l2, l3);
	if (l9.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = ((int32_t) l9.payload.i);
	l3 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_args;
	l5 = vader_core_types$param_types_of(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_callee));
	l3 = vader_midir$build_args(l0, l3, l5);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = l3;
	t0 = vader_core_types$is_void(((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type);
	if (t0) {
		l10 = true;
	} else {
		l10 = (((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type)->type_index == 2119u);
	}
	if (l10) {
		l9 = vader_box_obj(0u, NULL);
	} else {
		l3 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type;
		t1 = vader_midir$fresh_tmp(l0, 2441u, l3);
		l9 = vader_box_i32(1117u, t1);
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_span;
	l5 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_callee);
	l6 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type;
	vader_struct_vader_midir$InstrCallIndirect_t* _a3_obj = (vader_struct_vader_midir$InstrCallIndirect_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCallIndirect_t));
	vader_obj_header_init(_a3_obj, 2694u);
	_a3_obj->f_span = l3;
	_a3_obj->f_dst = l9;
	_a3_obj->f_callee = l4;
	_a3_obj->f_args = l2;
	_a3_obj->f_fn_type = l5;
	_a3_obj->f_type = l6;
	l2 = (void*) _a3_obj;
	vader_midir$emit(l0, l2);
	t2 = vader_midir$end_after_no_return(l0, l1, l9);
	{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$build_call_graph(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	int32_t l4, l7, l8;
	int64_t l9, l10, l11, l12;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	int64_t t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 11u, .natoms = 3u };
	void* gc_roots[15] = {
		&t2, &l0, &l1, &l2, &l3, &l5, &l6, &l16, &l17, &l18, &l19, &t1, &l13, &l14, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir$build_cfg_resolution(l0);
	vader_array_t* _a0_arr = vader_array_new(934u, 0u, VADER_ARRAY_KIND_REF, 3783u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_midir$CfgResolution_t*) l1)->f_functions;
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l3);
	l3 = ((vader_struct_vader_midir$CfgResolution_t*) l1)->f_externs;
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l3);
	t0 = vader_array_length(((vader_array_t*) l2));
	l4 = ((int32_t) (int64_t) t0);
	t1 = (void*) &vader_data_125;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_array_push_ref((vader_array_t*) l2, l3);
	t1 = (void*) &vader_data_126;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	vader_array_push_ref((vader_array_t*) l2, l3);
	t1 = (void*) &vader_data_127;
	vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	l3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
	vader_array_push_ref((vader_array_t*) l2, l3);
	vader_array_t* _a4_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l5 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__Any___t* _a7_obj = (vader_struct_std_collections$Map__string__Any___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__Any___t));
	vader_obj_header_init(_a7_obj, 1562u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l5;
	_a7_obj->f_index = l6;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	l7 = vader_chk_add(i32, l4, INT32_C(1));
	l8 = vader_chk_add(i32, l4, INT32_C(2));
	vader_struct_vader_midir$CalleeIndex_t* _a8_obj = (vader_struct_vader_midir$CalleeIndex_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CalleeIndex_t));
	vader_obj_header_init(_a8_obj, 2671u);
	_a8_obj->f_resolution = l1;
	_a8_obj->f_virtual_targets = l3;
	_a8_obj->f_indirect = l4;
	_a8_obj->f_foreign_callbacks = l7;
	_a8_obj->f_unknown = l8;
	l1 = (void*) _a8_obj;
	l3 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_vtable_entries;
	l9 = vader_array_length(((vader_array_t*) l3));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l10)
		l5 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l10);
		l6 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l5)->f_row_traits;
		l11 = vader_array_length(((vader_array_t*) l6));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l12)
			t2 = vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) l12];
			l13 = t2.payload.s;
			l14 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l5)->f_method_name;
			l15 = vader_core_mangle$vtable_key(l13, l14);
			l16 = ((vader_struct_vader_midir$CalleeIndex_t*) l1)->f_virtual_targets;
			l17 = (void*) &vader_fn_static___lambda_vader_midir_10;
			l18 = std_collections$get_or_put_with__string__i32__(l16, l15, l17);
			l19 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l5)->f_fn_symbol;
			l4 = vader_midir$callee_node(l1, l19);
			vader_array_push_i32((vader_array_t*) l18, l4);
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a11_arr = vader_array_reserve(394u, (int64_t) t0, VADER_ARRAY_KIND_REF, 426u);
	l3 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l6 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l16 = (void*) _a14_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a15_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a15_obj, 1464u);
	_a15_obj->f_ekeys = l5;
	_a15_obj->f_evals = l6;
	_a15_obj->f_index = l16;
	_a15_obj->f_mask = INT64_C(0);
	_a15_obj->f_grow_at = INT64_C(0);
	_a15_obj->f_size = INT64_C(0);
	_a15_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a15_obj;
	vader_struct_std_collections$Set__i32_t* _a16_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a16_obj, 1679u);
	_a16_obj->f_inner = t1;
	l5 = (void*) _a16_obj;
	vader_array_t* _a17_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l16 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l17 = (void*) _a19_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a20_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a20_obj, 1464u);
	_a20_obj->f_ekeys = l6;
	_a20_obj->f_evals = l16;
	_a20_obj->f_index = l17;
	_a20_obj->f_mask = INT64_C(0);
	_a20_obj->f_grow_at = INT64_C(0);
	_a20_obj->f_size = INT64_C(0);
	_a20_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a20_obj;
	vader_struct_std_collections$Set__i32_t* _a21_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a21_obj, 1679u);
	_a21_obj->f_inner = t1;
	l6 = (void*) _a21_obj;
	vader_struct_vader_midir$TakenFunctions_t* _a22_obj = (vader_struct_vader_midir$TakenFunctions_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TakenFunctions_t));
	vader_obj_header_init(_a22_obj, 2727u);
	_a22_obj->f_as_values = l5;
	_a22_obj->f_as_addresses = l6;
	l5 = (void*) _a22_obj;
	l6 = l2;
	l9 = vader_array_length(((vader_array_t*) l6));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a23_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l10)
		l16 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l10);
		l17 = vader_midir$node_callees(l1, l16, l5);
		vader_array_push_ref((vader_array_t*) l3, l17);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_midir$CalleeIndex_t*) l1)->f_indirect;
	l6 = vader_midir$nodes_of(((vader_struct_vader_midir$TakenFunctions_t*) l5)->f_as_values);
	vader_array_t* _a24_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l4)
	vader_array_ref_store(_a24_slotarr->buf, vader_array_offset(_a24_slotarr) + (size_t) l4, l6);
	VADER_WRITE_BARRIER(_a24_slotarr->buf);
	l4 = ((vader_struct_vader_midir$CalleeIndex_t*) l1)->f_foreign_callbacks;
	l5 = vader_midir$nodes_of(((vader_struct_vader_midir$TakenFunctions_t*) l5)->f_as_addresses);
	vader_array_t* _a25_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l4)
	vader_array_ref_store(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l4, l5);
	VADER_WRITE_BARRIER(_a25_slotarr->buf);
	vader_struct_vader_support_fixpoint$Graph_t* _a26_obj = (vader_struct_vader_support_fixpoint$Graph_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_fixpoint$Graph_t));
	vader_obj_header_init(_a26_obj, 2773u);
	_a26_obj->f_successors = l3;
	t1 = (void*) _a26_obj;
	vader_struct_vader_midir$CallGraph_t* _a27_obj = (vader_struct_vader_midir$CallGraph_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CallGraph_t));
	vader_obj_header_init(_a27_obj, 2670u);
	_a27_obj->f_graph = t1;
	_a27_obj->f_nodes = l2;
	_a27_obj->f_index = l1;
	t1 = (void*) _a27_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_cast(void* l0, void* l1) {
	int32_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$build_cast_source(l0, l1);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l3.payload.i);
	l4 = ((vader_struct_vader_lower_ir$LoweredCast_t*) l1)->f_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredCast_t*) l1)->f_span;
	t0 = vader_midir$cast_local(l0, l2, l4, 2473u, l5);
	{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_cast_source(void* l0, void* l1) {
	void* l2 = NULL;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t1, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_stored_as_integer(((vader_struct_vader_lower_ir$LoweredCast_t*) l1)->f_type);
	if (!(t0)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredCast_t*) l1)->f_value;
		t1 = vader_midir$build_expr(l0, l2);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredCast_t*) l1)->f_value;
	t1 = vader_midir$build_stored(l0, l2);
	{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_cell_get(void* l0, void* l1) {
	int32_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$stored_cell(l0, l1);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l3.payload.i);
	l4 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_span;
	t0 = vader_midir$read_as(l0, l2, l4, l5);
	{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_cell_new(void* l0, void* l1) {
	int32_t l2, l6;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l5 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l5, &l0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredCellNew_t*) l1)->f_value;
	l4 = ((vader_struct_vader_lower_ir$LoweredCellNew_t*) l1)->f_value_type;
	l5 = vader_midir$build_held(l0, l3, l4);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l5.payload.i);
	l3 = ((vader_struct_vader_lower_ir$LoweredCellNew_t*) l1)->f_type;
	l6 = vader_midir$fresh_tmp(l0, 2475u, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredCellNew_t*) l1)->f_span;
	l4 = ((vader_struct_vader_lower_ir$LoweredCellNew_t*) l1)->f_value_type;
	vader_struct_vader_midir$InstrCellNew_t* _a0_obj = (vader_struct_vader_midir$InstrCellNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellNew_t));
	vader_obj_header_init(_a0_obj, 2697u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l6;
	_a0_obj->f_value = l2;
	_a0_obj->f_value_type = l4;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l6); vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$build_cfg_project(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l32 = NULL;
	int64_t l7, l8, l16, l17;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l23 = 0;
	vader_string_t l30 = 0;
	vader_string_t l31 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 25u, .natoms = 5u };
	void* gc_roots[31] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l12, &l13, &l14, &l15, &l18, &l19, &l20,
		&l21, &l22, &l24, &l25, &l26, &l27, &l28, &l29, &l32, &t1, &l9, &l10, &l23, &l30, &l31,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$new_project_ctx(l0, l1);
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1559u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l4 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l7];
		l9 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l10 = l9;
		l11 = l4;
		vader_array_t* _a6_arr = vader_array_new(837u, 0u, VADER_ARRAY_KIND_REF, 2663u);
		l12 = (void*) _a6_arr;
		vader_array_t* _a7_arr = vader_array_new(836u, 0u, VADER_ARRAY_KIND_REF, 2662u);
		l13 = (void*) _a7_arr;
		vader_array_t* _a8_arr = vader_array_new(841u, 0u, VADER_ARRAY_KIND_REF, 2668u);
		l14 = (void*) _a8_arr;
		l15 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l11)->f_decls;
		l16 = vader_array_length(((vader_array_t*) l15));
		l17 = INT64_C(0);
		while ((l17 < l16)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l17)
			l18 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l17);
			if ((l18 != NULL && ((vader_obj_header_t*) l18)->type_index == 2623u)) {
				if (((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l18)->f_body == NULL) {
					l19 = vader_midir$make_extern_decl(l18, l0);
					vader_array_push_ref((vader_array_t*) l13, l19);
				} else {
					l20 = vader_midir$convert_function(l18, l2);
					if (!(l20 == NULL)) {
						l21 = l20;
						vader_array_push_ref((vader_array_t*) l12, l21);
					}
				}
			} else if ((l18 != NULL && ((vader_obj_header_t*) l18)->type_index == 2641u)) {
				l22 = vader_midir$make_struct_decl(l18);
				l23 = ((vader_struct_vader_midir$CFGStructDecl_t*) l22)->f_mangled;
				l24 = ((vader_struct_vader_midir$CFGStructDecl_t*) l22)->f_fields;
				l25 = ((vader_struct_vader_midir$CFGStructDecl_t*) l22)->f_origin;
				l26 = l18;
				l27 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_libraries;
				l28 = vader_midir$mirror_headers(l26, l27);
				vader_struct_vader_midir$CFGStructDecl_t* _a10_obj = (vader_struct_vader_midir$CFGStructDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGStructDecl_t));
				vader_obj_header_init(_a10_obj, 2668u);
				_a10_obj->f_mangled = l23;
				_a10_obj->f_fields = l24;
				_a10_obj->f_origin = l25;
				_a10_obj->f_c_headers = l28;
				l29 = (void*) _a10_obj;
				vader_array_push_ref((vader_array_t*) l14, l29);
			} else if (!((l18 != NULL && ((vader_obj_header_t*) l18)->type_index == 2615u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l17 = (l17 + INT64_C(1));
			VADER_POLL()
		}
		l30 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l11)->f_module_id;
		l31 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l11)->f_display_path;
		vader_struct_vader_midir$CFGModule_t* _a11_obj = (vader_struct_vader_midir$CFGModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGModule_t));
		vader_obj_header_init(_a11_obj, 2665u);
		_a11_obj->f_module_id = l30;
		_a11_obj->f_display_path = l31;
		_a11_obj->f_functions = l12;
		_a11_obj->f_externs = l13;
		_a11_obj->f_struct_decls = l14;
		l32 = (void*) _a11_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l10, l32);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_vtable_entries;
	l2 = ((vader_struct_vader_midir$ProjectCtx_t*) l2)->f_strings;
	l5 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_data_pool;
	l6 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_globals;
	l11 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_trait_membership;
	l12 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_dispatched_instances;
	vader_struct_vader_midir$CFGProject_t* _a12_obj = (vader_struct_vader_midir$CFGProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGProject_t));
	vader_obj_header_init(_a12_obj, 2667u);
	_a12_obj->f_modules = l3;
	_a12_obj->f_vtable_entries = l4;
	_a12_obj->f_strings = l2;
	_a12_obj->f_data_pool = l5;
	_a12_obj->f_globals = l6;
	_a12_obj->f_trait_membership = l11;
	_a12_obj->f_dispatched_instances = l12;
	t1 = (void*) _a12_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$build_cfg_resolution(void* l0) {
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
	void* l16 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l26 = NULL;
	int64_t l11, l12, l13, l14, l17, l18, l24, l25;
	vader_string_t l15 = 0;
	vader_string_t l20 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 18u, .natoms = 3u };
	void* gc_roots[22] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l16, &l19, &l21, &l22, &l23,
		&l26, &t2, &l15, &l20, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(837u, 0u, VADER_ARRAY_KIND_REF, 2663u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(836u, 0u, VADER_ARRAY_KIND_REF, 2662u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l4 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__AnyObject___t* _a5_obj = (vader_struct_std_collections$Map__string__AnyObject___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject___t));
	vader_obj_header_init(_a5_obj, 1560u);
	_a5_obj->f_ekeys = l3;
	_a5_obj->f_evals = l4;
	_a5_obj->f_index = l5;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a5_obj;
	vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l5 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a8_arr;
	vader_struct_std_collections$Map__i32__AnyObject___t* _a9_obj = (vader_struct_std_collections$Map__i32__AnyObject___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject___t));
	vader_obj_header_init(_a9_obj, 1461u);
	_a9_obj->f_ekeys = l4;
	_a9_obj->f_evals = l5;
	_a9_obj->f_index = l6;
	_a9_obj->f_mask = INT64_C(0);
	_a9_obj->f_grow_at = INT64_C(0);
	_a9_obj->f_size = INT64_C(0);
	_a9_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a9_obj;
	vader_array_t* _a10_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l5 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a12_arr;
	vader_struct_std_collections$Map__string__i32_t* _a13_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a13_obj, 1567u);
	_a13_obj->f_ekeys = l5;
	_a13_obj->f_evals = l6;
	_a13_obj->f_index = l7;
	_a13_obj->f_mask = INT64_C(0);
	_a13_obj->f_grow_at = INT64_C(0);
	_a13_obj->f_size = INT64_C(0);
	_a13_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a13_obj;
	vader_array_t* _a14_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l8 = (void*) _a16_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a17_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a17_obj, 1465u);
	_a17_obj->f_ekeys = l6;
	_a17_obj->f_evals = l7;
	_a17_obj->f_index = l8;
	_a17_obj->f_mask = INT64_C(0);
	_a17_obj->f_grow_at = INT64_C(0);
	_a17_obj->f_size = INT64_C(0);
	_a17_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a17_obj;
	vader_array_t* _a18_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l7 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l8 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l9 = (void*) _a20_arr;
	vader_struct_std_collections$Map__string__i32_t* _a21_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a21_obj, 1567u);
	_a21_obj->f_ekeys = l7;
	_a21_obj->f_evals = l8;
	_a21_obj->f_index = l9;
	_a21_obj->f_mask = INT64_C(0);
	_a21_obj->f_grow_at = INT64_C(0);
	_a21_obj->f_size = INT64_C(0);
	_a21_obj->f_tombs = INT64_C(0);
	l7 = (void*) _a21_obj;
	vader_array_t* _a22_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l8 = (void*) _a22_arr;
	vader_array_t* _a23_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l9 = (void*) _a23_arr;
	vader_array_t* _a24_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l10 = (void*) _a24_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a25_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a25_obj, 1465u);
	_a25_obj->f_ekeys = l8;
	_a25_obj->f_evals = l9;
	_a25_obj->f_index = l10;
	_a25_obj->f_mask = INT64_C(0);
	_a25_obj->f_grow_at = INT64_C(0);
	_a25_obj->f_size = INT64_C(0);
	_a25_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a25_obj;
	vader_struct_vader_midir$CalleeLookup_t* _a26_obj = (vader_struct_vader_midir$CalleeLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CalleeLookup_t));
	vader_obj_header_init(_a26_obj, 2672u);
	_a26_obj->f_fn_by_mangle = l5;
	_a26_obj->f_fn_by_symbol = l6;
	_a26_obj->f_import_by_mangle = l7;
	_a26_obj->f_import_by_symbol = l8;
	l5 = (void*) _a26_obj;
	vader_array_t* _a27_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_REF, 914u);
	l6 = (void*) _a27_arr;
	vader_array_t* _a28_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_REF, 914u);
	l7 = (void*) _a28_arr;
	vader_struct_vader_midir$SlotTypes_t* _a29_obj = (vader_struct_vader_midir$SlotTypes_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$SlotTypes_t));
	vader_obj_header_init(_a29_obj, 2725u);
	_a29_obj->f_fields = l3;
	_a29_obj->f_plain_fields = l4;
	_a29_obj->f_callees = l5;
	_a29_obj->f_function_params = l6;
	_a29_obj->f_import_params = l7;
	l3 = (void*) _a29_obj;
	l4 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_evals;
	l11 = INT64_C(0);
	l12 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_size;
	while ((l11 < l12)) {
		vader_array_t* _a30_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l11)
		t0 = vader_array_box_slots(_a30_slotarr->buf)[vader_array_offset(_a30_slotarr) + (size_t) l11];
		t1 = t0.payload.s;
		vader_array_t* _a31_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l11)
		l4 = vader_array_ref_load_obj(_a31_slotarr->buf, vader_array_offset(_a31_slotarr) + (size_t) l11);
		l7 = ((vader_struct_vader_midir$CFGModule_t*) l4)->f_functions;
		l13 = vader_array_length(((vader_array_t*) l7));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a32_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l14)
			l8 = vader_array_ref_load_obj(_a32_slotarr->buf, vader_array_offset(_a32_slotarr) + (size_t) l14);
			l15 = ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_mangled;
			l9 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_origin)->f_symbol;
			l10 = vader_midir$param_types(((vader_struct_vader_midir$CFGFunction_t*) l8)->f_params);
			vader_midir$note_params(l3, l15, l9, l10, false);
			vader_array_push_ref((vader_array_t*) l1, l8);
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		l16 = ((vader_struct_vader_midir$CFGModule_t*) l4)->f_externs;
		l17 = vader_array_length(((vader_array_t*) l16));
		l18 = INT64_C(0);
		while ((l18 < l17)) {
			vader_array_t* _a33_slotarr = ((vader_array_t*) l16);
			VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l18)
			l19 = vader_array_ref_load_obj(_a33_slotarr->buf, vader_array_offset(_a33_slotarr) + (size_t) l18);
			l20 = ((vader_struct_vader_midir$CFGExternDecl_t*) l19)->f_mangled;
			l21 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGExternDecl_t*) l19)->f_origin)->f_symbol;
			l22 = vader_midir$param_types(((vader_struct_vader_midir$CFGExternDecl_t*) l19)->f_params);
			vader_midir$note_params(l3, l20, l21, l22, true);
			vader_array_push_ref((vader_array_t*) l2, l19);
			l18 = (l18 + INT64_C(1));
			VADER_POLL()
		}
		l23 = ((vader_struct_vader_midir$CFGModule_t*) l4)->f_struct_decls;
		l24 = vader_array_length(((vader_array_t*) l23));
		l25 = INT64_C(0);
		while ((l25 < l24)) {
			vader_array_t* _a34_slotarr = ((vader_array_t*) l23);
			VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l25)
			l26 = vader_array_ref_load_obj(_a34_slotarr->buf, vader_array_offset(_a34_slotarr) + (size_t) l25);
			vader_midir$note_struct_fields(l3, l26);
			l25 = (l25 + INT64_C(1));
			VADER_POLL()
		}
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_midir$CfgResolution_t* _a35_obj = (vader_struct_vader_midir$CfgResolution_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CfgResolution_t));
	vader_obj_header_init(_a35_obj, 2673u);
	_a35_obj->f_functions = l1;
	_a35_obj->f_externs = l2;
	_a35_obj->f_slots = l3;
	t2 = (void*) _a35_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_const_copy(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	int32_t l4, l10;
	vader_string_t l8 = 0;
	vader_box_t l9 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[11] = { &l9, &t0, &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l11, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_const_inline;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_id;
	l5 = std_collections$Map$std_core$Index$at__i32__AnyObject(l3, l4);
	if (l5 == NULL) {
		l6 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_type;
		l7 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_span;
		l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_name;
		l8 = concat_2(3395u, l8);
		t0 = vader_midir$build_unreachable_type(l0, l6, l7, l8);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l5;
	l9 = vader_midir$build_expr(l0, l3);
	if (l9.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = ((int32_t) l9.payload.i);
	l3 = ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l2)->f_call_type;
	l10 = vader_midir$fresh_tmp(l0, 2550u, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_span;
	vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) l10;
	l5 = (void*) _a0_arr;
	l6 = ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l2)->f_fn_symbol;
	vader_array_t* _a1_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) l4;
	l7 = (void*) _a1_arr;
	l11 = ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l2)->f_call_type;
	vader_struct_vader_midir$InstrCall_t* _a2_obj = (vader_struct_vader_midir$InstrCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCall_t));
	vader_obj_header_init(_a2_obj, 2693u);
	_a2_obj->f_span = l3;
	_a2_obj->f_dsts = l5;
	_a2_obj->f_callee = l6;
	_a2_obj->f_args = l7;
	_a2_obj->f_type = l11;
	l3 = (void*) _a2_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l10); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_data_const(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int32_t l3, l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredDataConst_t*) l1)->f_type;
	l3 = vader_midir$fresh_tmp(l0, 2580u, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredDataConst_t*) l1)->f_span;
	l4 = ((vader_struct_vader_lower_ir$LoweredDataConst_t*) l1)->f_type;
	t0 = ((vader_struct_vader_lower_ir$LoweredDataConst_t*) l1)->f_pool_index;
	l5 = ((int32_t) (int64_t) t0);
	vader_struct_vader_midir$InstrDataConst_t* _a0_obj = (vader_struct_vader_midir$InstrDataConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrDataConst_t));
	vader_obj_header_init(_a0_obj, 2700u);
	_a0_obj->f_span = l2;
	_a0_obj->f_dst = l3;
	_a0_obj->f_type = l4;
	_a0_obj->f_pool_index = l5;
	l2 = (void*) _a0_obj;
	vader_midir$emit(l0, l2);
	{ vader_box_t __vret = vader_box_i32(1117u, l3); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	int32_t l6;
	int64_t t0;
	int32_t t1;
	double t2;
	bool t3;
	void* t4 = NULL;
	uint32_t t5;
	vader_box_t t6 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &t6, &l0, &l1, &l2, &l3, &l4, &t4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2629u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l1)->f_type;
		t0 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l1)->f_value;
		vader_struct_vader_midir$ConstInt_t* _a0_obj = (vader_struct_vader_midir$ConstInt_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstInt_t));
		vader_obj_header_init(_a0_obj, 2678u);
		_a0_obj->f_value = t0;
		l3 = (void*) _a0_obj;
		l4 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l1)->f_span;
		t1 = vader_midir$emit_const(l0, l2, l3, l4);
		{ vader_box_t __vret = vader_box_i32(1117u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2622u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredFloatLit_t*) l1)->f_type;
		t2 = ((vader_struct_vader_lower_ir$LoweredFloatLit_t*) l1)->f_value;
		vader_struct_vader_midir$ConstFloat_t* _a1_obj = (vader_struct_vader_midir$ConstFloat_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstFloat_t));
		vader_obj_header_init(_a1_obj, 2677u);
		_a1_obj->f_value = t2;
		l3 = (void*) _a1_obj;
		l4 = ((vader_struct_vader_lower_ir$LoweredFloatLit_t*) l1)->f_span;
		t1 = vader_midir$emit_const(l0, l2, l3, l4);
		{ vader_box_t __vret = vader_box_i32(1117u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2607u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredBoolLit_t*) l1)->f_type;
		t3 = ((vader_struct_vader_lower_ir$LoweredBoolLit_t*) l1)->f_value;
		vader_struct_vader_midir$ConstBool_t* _a2_obj = (vader_struct_vader_midir$ConstBool_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstBool_t));
		vader_obj_header_init(_a2_obj, 2675u);
		_a2_obj->f_value = t3;
		l3 = (void*) _a2_obj;
		l4 = ((vader_struct_vader_lower_ir$LoweredBoolLit_t*) l1)->f_span;
		t1 = vader_midir$emit_const(l0, l2, l3, l4);
		{ vader_box_t __vret = vader_box_i32(1117u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2636u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredNullLit_t*) l1)->f_type;
		t4 = (void*) &vader_data_129;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		l4 = ((vader_struct_vader_lower_ir$LoweredNullLit_t*) l1)->f_span;
		t1 = vader_midir$emit_const(l0, l2, l3, l4);
		{ vader_box_t __vret = vader_box_i32(1117u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2614u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredCharLit_t*) l1)->f_type;
		t5 = ((vader_struct_vader_lower_ir$LoweredCharLit_t*) l1)->f_value;
		vader_struct_vader_midir$ConstChar_t* _a4_obj = (vader_struct_vader_midir$ConstChar_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstChar_t));
		vader_obj_header_init(_a4_obj, 2676u);
		_a4_obj->f_value = ((int32_t) (uint32_t) t5);
		l3 = (void*) _a4_obj;
		l4 = ((vader_struct_vader_lower_ir$LoweredCharLit_t*) l1)->f_span;
		t1 = vader_midir$emit_const(l0, l2, l3, l4);
		{ vader_box_t __vret = vader_box_i32(1117u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2640u)) {
		l2 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project;
		l5 = ((vader_struct_vader_lower_ir$LoweredStringLit_t*) l1)->f_value;
		l6 = vader_midir$intern_string_pool(l2, l5);
		l2 = ((vader_struct_vader_lower_ir$LoweredStringLit_t*) l1)->f_type;
		vader_struct_vader_midir$ConstString_t* _a5_obj = (vader_struct_vader_midir$ConstString_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstString_t));
		vader_obj_header_init(_a5_obj, 2680u);
		_a5_obj->f_index = l6;
		l3 = (void*) _a5_obj;
		l4 = ((vader_struct_vader_lower_ir$LoweredStringLit_t*) l1)->f_span;
		t1 = vader_midir$emit_const(l0, l2, l3, l4);
		{ vader_box_t __vret = vader_box_i32(1117u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2626u)) {
		l2 = l1;
		t6 = vader_midir$build_ident(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2609u)) {
		l2 = l1;
		t6 = vader_midir$build_call(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2650u)) {
		l2 = l1;
		t6 = vader_midir$build_virtual_call(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2621u)) {
		l2 = l1;
		t6 = vader_midir$build_field_access(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2648u)) {
		l2 = l1;
		t6 = vader_midir$build_union_field(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2628u)) {
		l2 = l1;
		t6 = vader_midir$build_index(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2647u)) {
		l2 = l1;
		t6 = vader_midir$build_unary(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2605u)) {
		l2 = l1;
		t6 = vader_midir$build_binary(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2627u)) {
		l2 = l1;
		t6 = vader_midir$build_if(l0, l2, vader_box_obj(0u, NULL));
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2606u)) {
		l2 = l1;
		t6 = vader_midir$build_block_body(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2643u)) {
		l2 = l1;
		t6 = vader_midir$build_struct_lit(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2601u)) {
		l2 = l1;
		t6 = vader_midir$build_array_lit(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2610u)) {
		l2 = l1;
		t6 = vader_midir$build_cast(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2645u)) {
		l2 = l1;
		t6 = vader_midir$build_type_check(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2649u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredUnreachable_t*) l1)->f_type;
		l3 = ((vader_struct_vader_lower_ir$LoweredUnreachable_t*) l1)->f_span;
		l5 = ((vader_struct_vader_lower_ir$LoweredUnreachable_t*) l1)->f_reason;
		t6 = vader_midir$build_unreachable_type(l0, l2, l3, l5);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2630u)) {
		l2 = l1;
		t6 = vader_midir$build_intrinsic_call(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2600u)) {
		l2 = l1;
		t6 = vader_midir$build_array_len(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2602u)) {
		l2 = l1;
		t6 = vader_midir$build_array_push(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2603u)) {
		l2 = l1;
		t6 = vader_midir$build_array_slice(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2612u)) {
		l2 = l1;
		t6 = vader_midir$build_cell_new(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2611u)) {
		l2 = l1;
		t6 = vader_midir$build_cell_get(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2634u)) {
		l2 = l1;
		t6 = vader_midir$build_make_closure(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2617u)) {
		l2 = l1;
		t6 = vader_midir$build_data_const(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2624u)) {
		l2 = l1;
		t6 = vader_midir$build_global_get(l0, l2);
		{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2646u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l2 = l1;
	t6 = vader_midir$build_type_const(l0, l2);
	{ vader_box_t __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir$build_expr_into(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5;
	vader_box_t l6 = vader_box_null();
	int32_t l7;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l6, &l0, &l1, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2627u)) {
		l3 = l1;
		vader_midir$build_if(l0, l3, vader_box_i32(1117u, l2));
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2606u)) {
		l3 = l1;
		vader_midir$build_block_into(l0, l3, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2605u)) {
		t0 = vader_midir$is_short_circuit_op(((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op);
		if (t0) {
			l3 = l1;
			vader_midir$build_short_circuit(l0, l3, vader_box_i32(1117u, l2));
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l3 = l1;
	l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l5 = ((int64_t) (int32_t) l2);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l4 = ((vader_struct_vader_midir$CFGLocal_t*) t1)->f_type;
	l6 = vader_midir$build_held(l0, l3, l4);
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l6.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l1);
	l7 = ((int32_t) l6.payload.i);
	vader_struct_vader_midir$InstrMove_t* _a1_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
	vader_obj_header_init(_a1_obj, 2711u);
	_a1_obj->f_span = l3;
	_a1_obj->f_dst = l2;
	_a1_obj->f_src = l7;
	l3 = (void*) _a1_obj;
	vader_midir$emit(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir$build_extern_args(void* l0, void* l1, void* l2, void* l3, vader_string_t l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l30 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l36 = NULL;
	void* l44 = NULL;
	void* l46 = NULL;
	void* l48 = NULL;
	void* l49 = NULL;
	void* l50 = NULL;
	void* l51 = NULL;
	int64_t l6, l7, l27, l29, l31, l38, l41, l42, l43, l45;
	int32_t l9, l17, l18, l26, l32, l47;
	vader_box_t l11 = vader_box_null(), l13 = vader_box_null(), l21 = vader_box_null(), l23 = vader_box_null(), l35 = vader_box_null(), l37 = vader_box_null();
	vader_string_t l28 = 0;
	vader_string_t l39 = 0;
	vader_string_t l40 = 0;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 6u, .nraw = 27u, .natoms = 5u };
	void* gc_roots[38] = {
		&l11, &l13, &l21, &l23, &l35, &l37, &l0, &l1, &l2, &l3, &l5, &l8, &l10, &l12, &l14, &l15,
		&l16, &l19, &l20, &l22, &l24, &l25, &l30, &l33, &l34, &l36, &l44, &l46, &l48, &l49, &l50,
		&l51, &t1, &l4, &l28, &l39, &l40, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l1));
	for (;;) {
		if ((l6 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
			l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
			t0 = std_collections$Set$std_core$Contains$contains__i64(l3, l6);
			if (t0) {
				if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2636u)) {
					t1 = (void*) &vader_data_52;
					vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					l14 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
					t1 = (void*) &vader_data_129;
					vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
					l15 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
					l16 = ((vader_struct_vader_lower_ir$LoweredNullLit_t*) l8)->f_span;
					l17 = vader_midir$emit_const(l0, l14, l15, l16);
					vader_array_push_i32((vader_array_t*) l5, l17);
					l6 = (l6 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t0 = vader_core_types$is_machine_integer(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l8));
				if (t0) {
					l19 = l8;
					l20 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l8);
					l21 = vader_midir$build_held(l0, l19, l20);
					l22 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l8);
					l23 = vader_midir$kept_in(l0, l21, l1, l6, l22);
					if (l23.tag == 0u) {
						{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
					}
					l18 = ((int32_t) l23.payload.i);
					l24 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l8);
					l25 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l8);
					l26 = vader_midir$address_of_integer(l0, l18, l24, l25);
					vader_array_push_i32((vader_array_t*) l5, l26);
					l6 = (l6 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				if (!((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2626u))) {
					l27 = vader_chk_add(i64, l6, INT64_C(1));
					l28 = l4;
					l29 = (int64_t) vader_string_byte_len(l28);
					l30 = (void*) vader_buffer_new((size_t) (INT64_C(127) + l29));
					l31 = INT64_C(0);
					l31 = std_core$write_string_at(l30, l31, 3220u);
					l31 = std_core$write_int(l30, l31, l27);
					l31 = std_core$write_string_at(l30, l31, 250u);
					l31 = std_core$write_string_at(l30, l31, l28);
					l31 = std_core$write_string_at(l30, l31, 1574u);
					t2 = std_core$finish_buffer(l30, l31);
					vader_host_std_core$Runtime$panic(t2);
					vader_unreachable("a no-return call returned");
				}
				if (((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l8)->f_symbol)->f_kind == INT32_C(8)) {
					l33 = l8;
					t1 = (void*) &vader_data_52;
					vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
					l34 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
					l35 = vader_midir$build_held(l0, l33, l34);
					l36 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l8)->f_span;
					l37 = vader_midir$kept_in(l0, l35, l1, l6, l36);
					if (l37.tag == 0u) {
						{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
					}
					l32 = ((int32_t) l37.payload.i);
					vader_array_push_i32((vader_array_t*) l5, l32);
					l6 = (l6 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				if (((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l8)->f_symbol)->f_kind != INT32_C(0)) {
					l38 = vader_chk_add(i64, l6, INT64_C(1));
					l39 = l4;
					l40 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l8)->f_symbol)->f_name;
					l41 = (int64_t) vader_string_byte_len(l39);
					l42 = (int64_t) vader_string_byte_len(l40);
					l43 = (l41 + l42);
					l44 = (void*) vader_buffer_new((size_t) (INT64_C(124) + l43));
					l45 = INT64_C(0);
					l45 = std_core$write_string_at(l44, l45, 3220u);
					l45 = std_core$write_int(l44, l45, l38);
					l45 = std_core$write_string_at(l44, l45, 250u);
					l45 = std_core$write_string_at(l44, l45, l39);
					l45 = std_core$write_string_at(l44, l45, 1680u);
					l45 = std_core$write_string_at(l44, l45, l40);
					l45 = std_core$write_string_at(l44, l45, 1845u);
					t2 = std_core$finish_buffer(l44, l45);
					vader_host_std_core$Runtime$panic(t2);
					vader_unreachable("a no-return call returned");
				} else {
					t1 = (void*) &vader_data_52;
					vader_array_t* _a5_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					l46 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
					l47 = vader_midir$fresh_tmp(l0, 2833u, l46);
					l48 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l8)->f_span;
					l49 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l8)->f_symbol;
					l50 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l8)->f_type;
					vader_struct_vader_midir$InstrFnAddr_t* _a6_obj = (vader_struct_vader_midir$InstrFnAddr_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFnAddr_t));
					vader_obj_header_init(_a6_obj, 2705u);
					_a6_obj->f_span = l48;
					_a6_obj->f_dst = l47;
					_a6_obj->f_fn_symbol = l49;
					_a6_obj->f_type = l50;
					l51 = (void*) _a6_obj;
					vader_midir$emit(l0, l51);
					vader_array_push_i32((vader_array_t*) l5, l47);
					l6 = (l6 + INT64_C(1));
					VADER_POLL()
					continue;
				}
			} else {
				l10 = vader_midir$type_at(l2, l6);
				l11 = vader_midir$build_held(l0, l8, l10);
				l12 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l8);
				l13 = vader_midir$kept_in(l0, l11, l1, l6, l12);
				if (l13.tag == 0u) {
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
				}
				l9 = ((int32_t) l13.payload.i);
				vader_array_push_i32((vader_array_t*) l5, l9);
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		break;
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_field_access(void* l0, void* l1) {
	int32_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$stored_field(l0, l1);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l3.payload.i);
	l4 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l1)->f_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l1)->f_span;
	t0 = vader_midir$read_as(l0, l2, l4, l5);
	{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_global_get(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int32_t l3, l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredGlobalGet_t*) l1)->f_type;
	l3 = vader_midir$fresh_tmp(l0, 2898u, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredGlobalGet_t*) l1)->f_span;
	l4 = ((vader_struct_vader_lower_ir$LoweredGlobalGet_t*) l1)->f_type;
	t0 = ((vader_struct_vader_lower_ir$LoweredGlobalGet_t*) l1)->f_slot;
	l5 = ((int32_t) (int64_t) t0);
	vader_struct_vader_midir$InstrGlobalGet_t* _a0_obj = (vader_struct_vader_midir$InstrGlobalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrGlobalGet_t));
	vader_obj_header_init(_a0_obj, 2707u);
	_a0_obj->f_span = l2;
	_a0_obj->f_dst = l3;
	_a0_obj->f_type = l4;
	_a0_obj->f_slot = l5;
	l2 = (void*) _a0_obj;
	vader_midir$emit(l0, l2);
	{ vader_box_t __vret = vader_box_i32(1117u, l3); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_held(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l5;
	vader_box_t l7 = vader_box_null();
	int32_t l8;
	vader_box_t t0 = vader_box_null();
	bool t1;
	int64_t t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u };
	void* gc_roots[9] = { &l7, &t0, &l0, &l1, &l2, &l3, &l4, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2629u)) {
		l3 = vader_midir$stored_conversion(((vader_struct_vader_lower_ir$LoweredIntLit_t*) l1)->f_type, l2);
		if (l3 == NULL) {
			l4 = l1;
			t0 = vader_midir$build_expr(l0, l4);
			{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = ((vader_struct_vader_support_integer$MachineInteger_t*) l3)->f_values;
		l5 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l1)->f_value;
		t1 = vader_support_integer$holds_value(l4, l5);
		if (t1) {
			t2 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l1)->f_value;
			vader_struct_vader_midir$ConstInt_t* _a0_obj = (vader_struct_vader_midir$ConstInt_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstInt_t));
			vader_obj_header_init(_a0_obj, 2678u);
			_a0_obj->f_value = t2;
			l4 = (void*) _a0_obj;
			l3 = vader_core_types$machine_integer_type(l3);
			l6 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l1)->f_span;
			t3 = vader_midir$emit_const(l0, l3, l4, l6);
			{ vader_box_t __vret = vader_box_i32(1117u, t3); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t1 = vader_core_types$is_stored_as_integer(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l1));
	if (t1) {
		l7 = vader_midir$build_stored(l0, l1);
		if (l7.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		l8 = ((int32_t) l7.payload.i);
		l6 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l1);
		l9 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l1);
		t3 = vader_midir$held_use_in(l0, l8, l6, l2, l9);
		{ vader_box_t __vret = vader_box_i32(1117u, t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_midir$build_expr(l0, l1);
	if (!(l2 == NULL)) {
		t1 = vader_core_types$is_void(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l1));
		if (t1) {
			t1 = vader_midir$holds_box(l2);
			if (t1) {
				l3 = l2;
				l4 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l1);
				t0 = vader_midir$void_value(l0, l3, l4);
				{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	if (!(l7.tag == 0u)) {
		l8 = ((int32_t) l7.payload.i);
		l3 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, l1);
		t3 = vader_midir$held_in(l0, l8, l2, l3);
		{ vader_box_t __vret = vader_box_i32(1117u, t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_midir$build_ident(void* l0, void* l1) {
	int32_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$stored_ident(l0, l1);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l3.payload.i);
	l4 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_span;
	t0 = vader_midir$read_as(l0, l2, l4, l5);
	{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_if(void* l0, void* l1, vader_box_t l2) {
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	void* l11 = NULL;
	int32_t l6, l7, l8;
	bool l9, l10;
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l2, &l3, &l0, &l1, &l4, &l5, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2.tag == 0u) {
		t0 = vader_core_types$is_void(((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_type);
		if (t0) {
			l3 = vader_box_obj(0u, NULL);
		} else {
			l4 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_type;
			t1 = vader_midir$declare_local(l0, 2979u, l4, vader_box_obj(0u, NULL).payload.obj);
			l3 = vader_box_i32(1117u, t1);
		}
	} else {
		t1 = ((int32_t) l2.payload.i);
		l3 = vader_box_i32(1117u, t1);
	}
	l4 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_else_block;
	l5 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_then_block)->f_span;
	l6 = vader_midir$new_block(l0, l5);
	l5 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_span;
	l7 = vader_midir$new_block(l0, l5);
	if (l4 == NULL) {
		l8 = l7;
	} else {
		l5 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l4)->f_span;
		l8 = vader_midir$new_block(l0, l5);
	}
	l5 = vader_midir$operand_edges(((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_cond);
	l9 = vader_midir$only_leaves(((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_then_block);
	t1 = ((vader_struct_vader_midir$OperandEdges_t*) l5)->f_on_true;
	if ((t1 < INT32_C(2))) {
		l10 = true;
	} else {
		l10 = l9;
	}
	if (l10) {
		t1 = ((vader_struct_vader_midir$OperandEdges_t*) l5)->f_on_false;
		if ((t1 < INT32_C(2))) {
			l10 = true;
		} else {
			l10 = l4 == NULL;
		}
		if (l10) {
			l10 = true;
		} else {
			l10 = l9;
		}
		l9 = l10;
	} else {
		l9 = false;
	}
	l5 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_cond;
	l5 = vader_midir$branch_on_cond(l0, l5, l6, l8, l9);
	t0 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_true;
	if (!(t0)) {
		t0 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_false;
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
	}
	t0 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_true;
	if (t0) {
		VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
		((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l6);
		VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
		l11 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_then_block;
		vader_midir$build_if_arm(l0, l11, l3);
		vader_struct_vader_midir$TermBranch_t* _a0_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a0_obj, 2728u);
		_a0_obj->f_span = ((vader_struct_vader_lower_ir$LoweredBlock_t*) ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_then_block)->f_span;
		_a0_obj->f_target = l7;
		l11 = (void*) _a0_obj;
		vader_midir$terminate(l0, l11);
	}
	if (l4 == NULL) {
		VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
		((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l7);
		VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_midir$CondReach_t*) l5)->f_on_false;
	if (t0) {
		VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
		((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l8);
		VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
		l5 = l4;
		vader_midir$build_if_arm(l0, l5, l3);
		vader_struct_vader_midir$TermBranch_t* _a1_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a1_obj, 2728u);
		_a1_obj->f_span = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l4)->f_span;
		_a1_obj->f_target = l7;
		l4 = (void*) _a1_obj;
		vader_midir$terminate(l0, l4);
		VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
		((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l7);
		VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l7);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir$build_if_arm(void* l0, void* l1, vader_box_t l2) {
	int32_t l3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l2, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2.tag == 0u) {
		vader_midir$build_block_body(l0, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((int32_t) l2.payload.i);
	vader_midir$build_block_into(l0, l1, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_midir$build_index(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_box_t l3 = vader_box_null(), l5 = vader_box_null();
	int32_t l6, l7, l8;
	bool l9;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l3, &l5, &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_target;
	l3 = vader_midir$build_expr(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_index;
	l4 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_span;
	l3 = vader_midir$kept_before(l0, l3, l2, l4);
	l2 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_index;
	l5 = vader_midir$build_expr(l0, l2);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if (!(l5.tag == 0u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_type;
		l6 = vader_midir$fresh_tmp(l0, 2972u, l2);
		l2 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_span;
		l7 = ((int32_t) l3.payload.i);
		l4 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_type;
		l8 = ((int32_t) l5.payload.i);
		l9 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_bounds_safe;
		vader_struct_vader_midir$InstrArrayGet_t* _a0_obj = (vader_struct_vader_midir$InstrArrayGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayGet_t));
		vader_obj_header_init(_a0_obj, 2686u);
		_a0_obj->f_span = l2;
		_a0_obj->f_dst = l6;
		_a0_obj->f_target = l7;
		_a0_obj->f_type = l4;
		_a0_obj->f_index = l8;
		_a0_obj->f_bounds_safe = l9;
		l2 = (void*) _a0_obj;
		vader_midir$emit(l0, l2);
		{ vader_box_t __vret = vader_box_i32(1117u, l6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_midir$build_intrinsic_call(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	vader_box_t l4 = vader_box_null();
	vader_string_t l5 = 0;
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l4, &l0, &l1, &l2, &l3, &l6, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l1)->f_args;
	l3 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l1)->f_param_types;
	l3 = vader_midir$build_args(l0, l2, l3);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = l3;
	t0 = vader_core_types$is_void(((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l1)->f_type);
	if (t0) {
		l4 = vader_box_obj(0u, NULL);
	} else {
		l3 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l1)->f_type;
		t1 = vader_midir$fresh_tmp(l0, 3042u, l3);
		l4 = vader_box_i32(1117u, t1);
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l1)->f_span;
	l5 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l1)->f_name;
	l6 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l1)->f_param_types;
	vader_struct_vader_midir$InstrIntrinsic_t* _a0_obj = (vader_struct_vader_midir$InstrIntrinsic_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrIntrinsic_t));
	vader_obj_header_init(_a0_obj, 2709u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l4;
	_a0_obj->f_name = l5;
	_a0_obj->f_args = l2;
	_a0_obj->f_param_types = l6;
	l2 = (void*) _a0_obj;
	vader_midir$emit(l0, l2);
	{ vader_box_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir$build_labelled_block(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int32_t l3, l4;
	vader_string_t l5 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &t0, &l0, &l1, &l2, &l6, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_span;
	l3 = vader_midir$new_block(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_span;
	l4 = vader_midir$new_block(l0, l2);
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		vader_struct_vader_midir$TermBranch_t* _a0_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a0_obj, 2728u);
		_a0_obj->f_span = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_span;
		_a0_obj->f_target = l3;
		l2 = (void*) _a0_obj;
		vader_midir$terminate(l0, l2);
	}
	l2 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack;
	l5 = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_label;
	vader_array_t* _a1_arr = vader_array_new(932u, 0u, VADER_ARRAY_KIND_REF, 3736u);
	l6 = (void*) _a1_arr;
	vader_struct_vader_midir$LoopFrame_t* _a2_obj = (vader_struct_vader_midir$LoopFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$LoopFrame_t));
	vader_obj_header_init(_a2_obj, 2720u);
	_a2_obj->f_label = vader_box_string(1132u, l5);
	_a2_obj->f_header_id = l4;
	_a2_obj->f_exit_id = l4;
	_a2_obj->f_step = l6;
	_a2_obj->f_block = true;
	l6 = (void*) _a2_obj;
	vader_array_push_ref((vader_array_t*) l2, l6);
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l3);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	l2 = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_body;
	vader_midir$build_block_body(l0, l2);
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		vader_struct_vader_midir$TermBranch_t* _a3_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a3_obj, 2728u);
		_a3_obj->f_span = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_span;
		_a3_obj->f_target = l4;
		l2 = (void*) _a3_obj;
		vader_midir$terminate(l0, l2);
	}
	t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack);
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l4);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$build_loop(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int32_t l3, l4, l6;
	bool l7;
	vader_box_t l8 = vader_box_null();
	int64_t l9, l10;
	void* t0 = NULL;
	int32_t t1;
	bool t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l8, &l0, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_span;
	l3 = vader_midir$new_block(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_span;
	l4 = vader_midir$new_block(l0, l2);
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		vader_struct_vader_midir$TermBranch_t* _a0_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a0_obj, 2728u);
		_a0_obj->f_span = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_span;
		_a0_obj->f_target = l3;
		l2 = (void*) _a0_obj;
		vader_midir$terminate(l0, l2);
	}
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l3);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_cond;
	if (!(l2 == NULL)) {
		l5 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_body)->f_span;
		l6 = vader_midir$new_block(l0, l5);
		t0 = vader_midir$operand_edges(l2);
		t1 = ((vader_struct_vader_midir$OperandEdges_t*) t0)->f_on_true;
		l7 = (t1 < INT32_C(2));
		t0 = vader_midir$branch_on_cond(l0, l2, l6, l4, l7);
		t2 = ((vader_struct_vader_midir$CondReach_t*) t0)->f_on_true;
		if (!(t2)) {
			vader_struct_vader_midir$TermBranch_t* _a1_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
			vader_obj_header_init(_a1_obj, 2728u);
			_a1_obj->f_span = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_span;
			_a1_obj->f_target = l4;
			l2 = (void*) _a1_obj;
			vader_midir$terminate(l0, l2);
		}
		VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
		((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l6);
		VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	}
	l8 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_label;
	l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_step;
	vader_struct_vader_midir$LoopFrame_t* _a2_obj = (vader_struct_vader_midir$LoopFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$LoopFrame_t));
	vader_obj_header_init(_a2_obj, 2720u);
	_a2_obj->f_label = l8;
	_a2_obj->f_header_id = l3;
	_a2_obj->f_exit_id = l4;
	_a2_obj->f_step = l2;
	_a2_obj->f_block = false;
	l2 = (void*) _a2_obj;
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack, l2);
	l5 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_body;
	vader_midir$build_block_body(l0, l5);
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		l5 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_span;
		vader_midir$build_back_edge(l0, l2, l5);
	}
	vader_array_t* _a3_arr = vader_array_new(847u, 0u, VADER_ARRAY_KIND_REF, 2720u);
	l2 = (void*) _a3_arr;
	l9 = INT64_C(0);
	t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack));
	l10 = vader_chk_sub(i64, t3, INT64_C(1));
	while ((l9 < l10)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
		l5 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l9);
		vader_array_push_ref((vader_array_t*) l2, l5);
		l9 = (l9 + INT64_C(1));
	}
	VADER_SATB_REF((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l4);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_midir$build_make_closure(void* l0, void* l1) {
	int32_t l2, l5;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_box_t l4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l4, &l0, &l1, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l1)->f_env;
	l4 = vader_midir$build_expr(l0, l3);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l4.payload.i);
	l3 = ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l1)->f_type;
	l5 = vader_midir$fresh_tmp(l0, 2501u, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l1)->f_span;
	l6 = ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l1)->f_fn_symbol;
	l7 = ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l1)->f_type;
	vader_struct_vader_midir$InstrMakeClosure_t* _a0_obj = (vader_struct_vader_midir$InstrMakeClosure_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMakeClosure_t));
	vader_obj_header_init(_a0_obj, 2710u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l5;
	_a0_obj->f_fn_symbol = l6;
	_a0_obj->f_env = l2;
	_a0_obj->f_type = l7;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l5); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_module_ident(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t l3;
	vader_string_t l8 = 0;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[9] = { &t1, &l0, &l1, &l2, &l4, &l5, &l6, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_kind == INT32_C(0)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_type;
		l3 = vader_midir$fresh_tmp(l0, 2834u, l2);
		l2 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_span;
		l4 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol;
		l5 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_type;
		vader_struct_vader_midir$InstrFnRef_t* _a0_obj = (vader_struct_vader_midir$InstrFnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFnRef_t));
		vader_obj_header_init(_a0_obj, 2706u);
		_a0_obj->f_span = l2;
		_a0_obj->f_dst = l3;
		_a0_obj->f_fn_symbol = l4;
		_a0_obj->f_type = l5;
		l2 = (void*) _a0_obj;
		vader_midir$emit(l0, l2);
		{ vader_box_t __vret = vader_box_i32(1117u, l3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_fresh;
	if (t0) {
		l2 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_const_fresh_copy;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_id;
		l2 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
		if (!(l2 == NULL)) {
			t1 = vader_midir$build_const_copy(l0, l1, l2);
			{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_const_fn_wrap;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_id;
	l2 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
	if (!(l2 == NULL)) {
		l4 = ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l2)->f_call_type;
		l3 = vader_midir$fresh_tmp(l0, 2551u, l4);
		vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l4 = (void*) _a1_arr;
		l5 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_span;
		vader_array_t* _a2_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (int32_t) l3;
		l6 = (void*) _a2_arr;
		l7 = ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l2)->f_fn_symbol;
		l2 = ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l2)->f_call_type;
		vader_struct_vader_midir$InstrCall_t* _a3_obj = (vader_struct_vader_midir$InstrCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCall_t));
		vader_obj_header_init(_a3_obj, 2693u);
		_a3_obj->f_span = l5;
		_a3_obj->f_dsts = l6;
		_a3_obj->f_callee = l7;
		_a3_obj->f_args = l4;
		_a3_obj->f_type = l2;
		l2 = (void*) _a3_obj;
		vader_midir$emit(l0, l2);
		{ vader_box_t __vret = vader_box_i32(1117u, l3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_const_inline;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_id;
	l2 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
	if (!(l2 == NULL)) {
		t1 = vader_midir$build_expr(l0, l2);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_diags;
	l4 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_span;
	l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_name;
	l8 = concat_3(1427u, l8, 1731u);
	l4 = toolchain_diagnostics$lower_error((uint8_t) 3, l4, l8);
	vader_array_push_ref((vader_array_t*) l2, l4);
	l2 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_type;
	l4 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_span;
	l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_name;
	l8 = concat_2(3841u, l8);
	t1 = vader_midir$build_unreachable_type(l0, l2, l4, l8);
	{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_short_circuit(void* l0, void* l1, vader_box_t l2) {
	int32_t l3, l7, l9, l10, l11;
	void* l4 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	vader_box_t l5 = vader_box_null();
	bool l6;
	vader_string_t l8 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l2, &l5, &l0, &l1, &l4, &l12, &l13, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left;
	l5 = vader_midir$build_expr(l0, l4);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l3 = ((int32_t) l5.payload.i);
	l6 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_op == INT32_C(10);
	if (l2.tag == 0u) {
		if (l6) {
			l8 = 2230u;
		} else {
			l8 = 3354u;
		}
		l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type;
		l7 = vader_midir$declare_local(l0, l8, l4, vader_box_obj(0u, NULL).payload.obj);
	} else {
		l7 = ((int32_t) l2.payload.i);
	}
	l4 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right);
	l9 = vader_midir$new_block(l0, l4);
	l4 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right);
	l10 = vader_midir$new_block(l0, l4);
	l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
	l11 = vader_midir$new_block(l0, l4);
	vader_struct_vader_midir$TermCondBranch_t* _a0_obj = (vader_struct_vader_midir$TermCondBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermCondBranch_t));
	vader_obj_header_init(_a0_obj, 2729u);
	_a0_obj->f_span = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
	_a0_obj->f_cond = l3;
	_a0_obj->f_then_block = l9;
	_a0_obj->f_else_block = l10;
	l4 = (void*) _a0_obj;
	vader_midir$terminate(l0, l4);
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l9);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	if (l6) {
		l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
		l5 = vader_midir$build_expr(l0, l4);
		if (!(l5.tag == 0u)) {
			if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
				l4 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right);
				l3 = ((int32_t) l5.payload.i);
				vader_struct_vader_midir$InstrMove_t* _a1_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
				vader_obj_header_init(_a1_obj, 2711u);
				_a1_obj->f_span = l4;
				_a1_obj->f_dst = l7;
				_a1_obj->f_src = l3;
				l4 = (void*) _a1_obj;
				vader_midir$emit(l0, l4);
			}
		}
	} else {
		l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type;
		l3 = vader_midir$fresh_tmp(l0, 3105u, l4);
		l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
		vader_struct_vader_midir$ConstBool_t* _a2_obj = (vader_struct_vader_midir$ConstBool_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstBool_t));
		vader_obj_header_init(_a2_obj, 2675u);
		_a2_obj->f_value = true;
		l12 = (void*) _a2_obj;
		l13 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type;
		vader_struct_vader_midir$InstrConst_t* _a3_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
		vader_obj_header_init(_a3_obj, 2699u);
		_a3_obj->f_span = l4;
		_a3_obj->f_dst = l3;
		_a3_obj->f_value = l12;
		_a3_obj->f_type = l13;
		l4 = (void*) _a3_obj;
		vader_midir$emit(l0, l4);
		vader_struct_vader_midir$InstrMove_t* _a4_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
		vader_obj_header_init(_a4_obj, 2711u);
		_a4_obj->f_span = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
		_a4_obj->f_dst = l7;
		_a4_obj->f_src = l3;
		l4 = (void*) _a4_obj;
		vader_midir$emit(l0, l4);
	}
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		vader_struct_vader_midir$TermBranch_t* _a5_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a5_obj, 2728u);
		_a5_obj->f_span = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
		_a5_obj->f_target = l11;
		l4 = (void*) _a5_obj;
		vader_midir$terminate(l0, l4);
	}
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l10);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	if (l6) {
		l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type;
		l3 = vader_midir$fresh_tmp(l0, 3105u, l4);
		l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
		vader_struct_vader_midir$ConstBool_t* _a6_obj = (vader_struct_vader_midir$ConstBool_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstBool_t));
		vader_obj_header_init(_a6_obj, 2675u);
		_a6_obj->f_value = false;
		l12 = (void*) _a6_obj;
		l13 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_type;
		vader_struct_vader_midir$InstrConst_t* _a7_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
		vader_obj_header_init(_a7_obj, 2699u);
		_a7_obj->f_span = l4;
		_a7_obj->f_dst = l3;
		_a7_obj->f_value = l12;
		_a7_obj->f_type = l13;
		l4 = (void*) _a7_obj;
		vader_midir$emit(l0, l4);
		vader_struct_vader_midir$InstrMove_t* _a8_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
		vader_obj_header_init(_a8_obj, 2711u);
		_a8_obj->f_span = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
		_a8_obj->f_dst = l7;
		_a8_obj->f_src = l3;
		l4 = (void*) _a8_obj;
		vader_midir$emit(l0, l4);
	} else {
		l4 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
		l5 = vader_midir$build_expr(l0, l4);
		if (!(l5.tag == 0u)) {
			if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
				l4 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right);
				l3 = ((int32_t) l5.payload.i);
				vader_struct_vader_midir$InstrMove_t* _a9_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
				vader_obj_header_init(_a9_obj, 2711u);
				_a9_obj->f_span = l4;
				_a9_obj->f_dst = l7;
				_a9_obj->f_src = l3;
				l4 = (void*) _a9_obj;
				vader_midir$emit(l0, l4);
			}
		}
	}
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
		((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l11);
		VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
		{ vader_box_t __vret = vader_box_i32(1117u, l7); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_midir$TermBranch_t* _a10_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
	vader_obj_header_init(_a10_obj, 2728u);
	_a10_obj->f_span = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_span;
	_a10_obj->f_target = l11;
	l4 = (void*) _a10_obj;
	vader_midir$terminate(l0, l4);
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = vader_box_i32(1116u, l11);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l0);
	{ vader_box_t __vret = vader_box_i32(1117u, l7); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir$build_stmt(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l11 = NULL;
	vader_string_t l3 = 0;
	int32_t l6, l7;
	vader_box_t l8 = vader_box_null(), l10 = vader_box_null();
	int64_t l9;
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[10] = { &l8, &l10, &l0, &l1, &l2, &l4, &l5, &l11, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2632u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_value;
		t0 = vader_midir$is_dest_passing_shape(l2);
		if (t0) {
			l3 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_name;
			l4 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_type;
			l5 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_symbol;
			l6 = vader_midir$declare_local(l0, l3, l4, l5);
			l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_local_by_sym_id;
			l7 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_symbol)->f_id;
			std_collections$Map$std_core$IndexSet$set_at__i32__vader_midir_LocalId(l4, l7, l6);
			if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
				vader_midir$build_expr_into(l0, l2, l6);
			}
		} else {
			l4 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_type;
			l8 = vader_midir$build_held(l0, l2, l4);
			l3 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_name;
			l2 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_type;
			l4 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_symbol;
			l6 = vader_midir$declare_local(l0, l3, l2, l4);
			l2 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_local_by_sym_id;
			l7 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_symbol)->f_id;
			std_collections$Map$std_core$IndexSet$set_at__i32__vader_midir_LocalId(l2, l7, l6);
			if (!(l8.tag == 0u)) {
				if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
					l2 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_span;
					l7 = ((int32_t) l8.payload.i);
					vader_struct_vader_midir$InstrMove_t* _a0_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
					vader_obj_header_init(_a0_obj, 2711u);
					_a0_obj->f_span = l2;
					_a0_obj->f_dst = l6;
					_a0_obj->f_src = l7;
					l2 = (void*) _a0_obj;
					vader_midir$emit(l0, l2);
				}
			}
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2604u)) {
		l2 = l1;
		vader_midir$build_assign(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2625u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l1)->f_value;
		l4 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_globals;
		l9 = ((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l1)->f_slot;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		l4 = ((vader_struct_vader_lower_ir$GlobalSlot_t*) t1)->f_type;
		l8 = vader_midir$build_held(l0, l2, l4);
		if (!(l8.tag == 0u)) {
			l2 = ((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l1)->f_span;
			t2 = ((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l1)->f_slot;
			l6 = ((int32_t) (int64_t) t2);
			l7 = ((int32_t) l8.payload.i);
			l4 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_globals;
			l9 = ((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l1)->f_slot;
			vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l4 = ((vader_struct_vader_lower_ir$GlobalSlot_t*) t1)->f_type;
			vader_struct_vader_midir$InstrGlobalSet_t* _a3_obj = (vader_struct_vader_midir$InstrGlobalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrGlobalSet_t));
			vader_obj_header_init(_a3_obj, 2708u);
			_a3_obj->f_span = l2;
			_a3_obj->f_slot = l6;
			_a3_obj->f_value = l7;
			_a3_obj->f_type = l4;
			l2 = (void*) _a3_obj;
			vader_midir$emit(l0, l2);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2613u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredCellSet_t*) l1)->f_target;
		l8 = vader_midir$build_expr(l0, l2);
		l2 = ((vader_struct_vader_lower_ir$LoweredCellSet_t*) l1)->f_value;
		l4 = ((vader_struct_vader_lower_ir$LoweredCellSet_t*) l1)->f_value_type;
		l10 = vader_midir$build_held(l0, l2, l4);
		if (!(l8.tag == 0u)) {
			if (!(l10.tag == 0u)) {
				l2 = ((vader_struct_vader_lower_ir$LoweredCellSet_t*) l1)->f_span;
				l6 = ((int32_t) l8.payload.i);
				l7 = ((int32_t) l10.payload.i);
				l4 = ((vader_struct_vader_lower_ir$LoweredCellSet_t*) l1)->f_value_type;
				vader_struct_vader_midir$InstrCellSet_t* _a4_obj = (vader_struct_vader_midir$InstrCellSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellSet_t));
				vader_obj_header_init(_a4_obj, 2698u);
				_a4_obj->f_span = l2;
				_a4_obj->f_cell = l6;
				_a4_obj->f_value = l7;
				_a4_obj->f_value_type = l4;
				l2 = (void*) _a4_obj;
				vader_midir$emit(l0, l2);
			}
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2619u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l1)->f_thunk;
		l8 = vader_midir$build_expr(l0, l2);
		if (!(l8.tag == 0u)) {
			l2 = ((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l1)->f_span;
			l6 = ((int32_t) l8.payload.i);
			vader_struct_vader_midir$InstrDeferPush_t* _a5_obj = (vader_struct_vader_midir$InstrDeferPush_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrDeferPush_t));
			vader_obj_header_init(_a5_obj, 2702u);
			_a5_obj->f_span = l2;
			_a5_obj->f_value = l6;
			l2 = (void*) _a5_obj;
			vader_midir$emit(l0, l2);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2618u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredDeferPopExec_t*) l1)->f_span;
		l6 = ((vader_struct_vader_lower_ir$LoweredDeferPopExec_t*) l1)->f_count;
		vader_struct_vader_midir$InstrDeferPopExec_t* _a6_obj = (vader_struct_vader_midir$InstrDeferPopExec_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrDeferPopExec_t));
		vader_obj_header_init(_a6_obj, 2701u);
		_a6_obj->f_span = l2;
		_a6_obj->f_count = l6;
		l2 = (void*) _a6_obj;
		vader_midir$emit(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2620u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l1)->f_expr;
		vader_midir$build_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2639u)) {
		vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a7_arr;
		if (!(((vader_struct_vader_lower_ir$LoweredReturn_t*) l1)->f_value == NULL)) {
			l4 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l1)->f_value;
			l5 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_return_type;
			l8 = vader_midir$build_held(l0, l4, l5);
			if (!(l8.tag == 0u)) {
				l6 = ((int32_t) l8.payload.i);
				vader_array_push_i32((vader_array_t*) l2, l6);
			}
		}
		l4 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l1)->f_span;
		l5 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_return_type;
		l11 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l1)->f_span;
		l2 = vader_midir$void_if_none(l0, l2, l5, l11);
		vader_struct_vader_midir$TermReturn_t* _a8_obj = (vader_struct_vader_midir$TermReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermReturn_t));
		vader_obj_header_init(_a8_obj, 2730u);
		_a8_obj->f_span = l4;
		_a8_obj->f_values = l2;
		l2 = (void*) _a8_obj;
		vader_midir$terminate(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2633u)) {
		l2 = l1;
		vader_midir$build_loop(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2631u)) {
		l2 = l1;
		vader_midir$build_labelled_block(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2608u)) {
		l8 = ((vader_struct_vader_lower_ir$LoweredBreak_t*) l1)->f_label;
		l2 = vader_midir$resolve_loop_frame(l0, l8);
		l4 = ((vader_struct_vader_lower_ir$LoweredBreak_t*) l1)->f_span;
		l6 = ((vader_struct_vader_midir$LoopFrame_t*) l2)->f_exit_id;
		vader_struct_vader_midir$TermBranch_t* _a9_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a9_obj, 2728u);
		_a9_obj->f_span = l4;
		_a9_obj->f_target = l6;
		l2 = (void*) _a9_obj;
		vader_midir$terminate(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2616u)) {
		l8 = ((vader_struct_vader_lower_ir$LoweredContinue_t*) l1)->f_label;
		l2 = vader_midir$resolve_loop_frame(l0, l8);
		l4 = ((vader_struct_vader_lower_ir$LoweredContinue_t*) l1)->f_span;
		vader_midir$build_back_edge(l0, l2, l4);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2652u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_host_std_core$Runtime$panic(3223u);
		vader_unreachable("a no-return call returned");
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_midir$build_stored(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &t0, &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2626u)) {
		l2 = l1;
		t0 = vader_midir$stored_ident(l0, l2);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2621u)) {
		l2 = l1;
		t0 = vader_midir$stored_field(l0, l2);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2648u)) {
		l2 = l1;
		t0 = vader_midir$stored_union_field(l0, l2);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2611u))) {
		l3 = l1;
		t0 = vader_midir$build_expr(l0, l3);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l1;
	t0 = vader_midir$stored_cell(l0, l2);
	{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_struct_lit(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l6, l7;
	vader_box_t l9 = vader_box_null(), l12 = vader_box_null();
	int32_t l10;
	vader_box_t t0 = vader_box_null();
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 9u };
	void* gc_roots[12] = { &l9, &l12, &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l11, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$shared_object(((vader_struct_vader_midir$FnCtx_t*) l0)->f_project, l1);
	if (!(l2 == NULL)) {
		t0 = vader_midir$build_expr(l0, l2);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_slots;
	l4 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_type;
	l3 = vader_midir$literal_slots(l3, l4);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_fields));
	vader_array_t* _a1_arr = vader_array_reserve(930u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3716u);
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_fields;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t2)->f_value;
		vader_array_push_ref((vader_array_t*) l4, l8);
		l7 = (l7 + INT64_C(1));
	}
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l4));
	while ((l6 < l7)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		l5 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
		l8 = vader_midir$type_at(l3, l6);
		l9 = vader_midir$held_or_nothing(l0, l5, l8);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t2 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		l11 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_span, t2);
		l12 = vader_midir$kept_in(l0, l9, l4, l6, l11);
		if (l12.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		l10 = ((int32_t) l12.payload.i);
		vader_array_push_i32((vader_array_t*) l2, l10);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_type;
	l10 = vader_midir$fresh_tmp(l0, 3590u, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_span;
	l4 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_type;
	vader_struct_vader_midir$InstrStructNew_t* _a5_obj = (vader_struct_vader_midir$InstrStructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrStructNew_t));
	vader_obj_header_init(_a5_obj, 2712u);
	_a5_obj->f_span = l3;
	_a5_obj->f_dst = l10;
	_a5_obj->f_type = l4;
	_a5_obj->f_fields = l2;
	_a5_obj->f_stack = false;
	l2 = (void*) _a5_obj;
	vader_midir$emit(l0, l2);
	{ vader_box_t __vret = vader_box_i32(1117u, l10); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_type_check(void* l0, void* l1) {
	int32_t l2, l5;
	void* l3 = NULL;
	void* l6 = NULL;
	vader_box_t l4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l4, &l0, &l1, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l1)->f_value;
	l4 = vader_midir$build_expr(l0, l3);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l4.payload.i);
	l3 = ((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l1)->f_type;
	l5 = vader_midir$fresh_tmp(l0, 3767u, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l1)->f_span;
	l6 = ((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l1)->f_check_type;
	vader_struct_vader_midir$InstrTypeCheck_t* _a0_obj = (vader_struct_vader_midir$InstrTypeCheck_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrTypeCheck_t));
	vader_obj_header_init(_a0_obj, 2713u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l5;
	_a0_obj->f_value = l2;
	_a0_obj->f_check_type = l6;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l5); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_type_const(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredTypeConst_t*) l1)->f_type;
	l3 = vader_midir$fresh_tmp(l0, 3768u, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredTypeConst_t*) l1)->f_span;
	l4 = ((vader_struct_vader_lower_ir$LoweredTypeConst_t*) l1)->f_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredTypeConst_t*) l1)->f_value;
	vader_struct_vader_midir$InstrTypeConst_t* _a0_obj = (vader_struct_vader_midir$InstrTypeConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrTypeConst_t));
	vader_obj_header_init(_a0_obj, 2714u);
	_a0_obj->f_span = l2;
	_a0_obj->f_dst = l3;
	_a0_obj->f_type = l4;
	_a0_obj->f_value_type = l5;
	l2 = (void*) _a0_obj;
	vader_midir$emit(l0, l2);
	{ vader_box_t __vret = vader_box_i32(1117u, l3); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_unary(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t l4, l6;
	vader_box_t l5 = vader_box_null();
	uint8_t l7;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l5, &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_operand);
	l3 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_type;
	l2 = vader_midir$computation_width(l2, vader_box_obj(0u, NULL).payload.obj, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_operand;
	l5 = vader_midir$build_held(l0, l3, l2);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = ((int32_t) l5.payload.i);
	l2 = vader_midir$computed_type(((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_type, l2);
	l6 = vader_midir$fresh_tmp(l0, 3836u, l2);
	l3 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_span;
	l7 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_op;
	vader_struct_vader_midir$InstrUnOp_t* _a0_obj = (vader_struct_vader_midir$InstrUnOp_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnOp_t));
	vader_obj_header_init(_a0_obj, 2715u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l6;
	_a0_obj->f_op = l7;
	_a0_obj->f_operand = l4;
	_a0_obj->f_type = l2;
	l2 = (void*) _a0_obj;
	vader_midir$emit(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_type;
	l3 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_span;
	t0 = vader_midir$held_in(l0, l6, l2, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_union_field(void* l0, void* l1) {
	int32_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$stored_union_field(l0, l1);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l3.payload.i);
	l4 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l1)->f_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l1)->f_span;
	t0 = vader_midir$read_as(l0, l2, l4, l5);
	{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_unreachable_type(void* l0, void* l1, void* l2, vader_string_t l3) {
	vader_box_t l4 = vader_box_null();
	void* l5 = NULL;
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l4, &l0, &l1, &l2, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = vader_core_types$is_void(l1);
	if (t0) {
		l4 = vader_box_obj(0u, NULL);
		vader_struct_vader_midir$TermUnreachable_t* _a0_obj = (vader_struct_vader_midir$TermUnreachable_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermUnreachable_t));
		vader_obj_header_init(_a0_obj, 2731u);
		_a0_obj->f_span = l2;
		_a0_obj->f_reason = l3;
		l5 = (void*) _a0_obj;
		vader_midir$terminate(l0, l5);
		{ vader_box_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_midir$declare_local(l0, 3838u, l1, vader_box_obj(0u, NULL).payload.obj);
	l4 = vader_box_i32(1117u, t1);
	vader_struct_vader_midir$TermUnreachable_t* _a1_obj = (vader_struct_vader_midir$TermUnreachable_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermUnreachable_t));
	vader_obj_header_init(_a1_obj, 2731u);
	_a1_obj->f_span = l2;
	_a1_obj->f_reason = l3;
	l5 = (void*) _a1_obj;
	vader_midir$terminate(l0, l5);
	{ vader_box_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$build_virtual_call(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	vader_box_t l3 = vader_box_null();
	int32_t l4;
	bool l7;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &l3, &l0, &l1, &l2, &l5, &l6, &l10, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_receiver;
	l3 = vader_midir$build_expr(l0, l2);
	l2 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_args;
	l5 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_span;
	l3 = vader_midir$kept_before_all(l0, l3, l2, l5);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = ((int32_t) l3.payload.i);
	l5 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_args;
	l6 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_param_types;
	l5 = vader_midir$build_args(l0, l5, l6);
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = l5;
	t0 = vader_core_types$is_void(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_type);
	if (t0) {
		l7 = true;
	} else {
		l7 = (((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_type != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_type)->type_index == 2119u);
	}
	if (l7) {
		l3 = vader_box_obj(0u, NULL);
	} else {
		l5 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_type;
		t1 = vader_midir$fresh_tmp(l0, 4061u, l5);
		l3 = vader_box_i32(1117u, t1);
	}
	l5 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_span;
	l8 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_trait_name;
	l9 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_method;
	l6 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_type;
	l10 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l1)->f_param_types;
	vader_struct_vader_midir$InstrVirtualCall_t* _a0_obj = (vader_struct_vader_midir$InstrVirtualCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrVirtualCall_t));
	vader_obj_header_init(_a0_obj, 2718u);
	_a0_obj->f_span = l5;
	_a0_obj->f_dst = l3;
	_a0_obj->f_trait_name = l8;
	_a0_obj->f_method = l9;
	_a0_obj->f_receiver = l4;
	_a0_obj->f_args = l2;
	_a0_obj->f_type = l6;
	_a0_obj->f_param_types = l10;
	l2 = (void*) _a0_obj;
	vader_midir$emit(l0, l2);
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_midir$call_single_dst(void* l0) {
	int64_t t0;
	int32_t t1;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$InstrCall_t*) l0)->f_dsts));
	if (!(t0 != INT64_C(1))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$InstrCall_t*) l0)->f_dsts);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
		return vader_box_i32(1117u, t1);
	}
	return vader_box_obj(0u, NULL);
}

static int32_t vader_midir$callee_node(void* l0, void* l1) {
	void* l2;
	vader_box_t l3;
	int32_t l4;
	int32_t t0;
	int64_t t1;
	l2 = ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_resolution;
	l3 = vader_midir$function_called(((vader_struct_vader_midir$SlotTypes_t*) ((vader_struct_vader_midir$CfgResolution_t*) l2)->f_slots)->f_callees, l1);
	if (!(l3.tag == 0u)) {
		t0 = ((int32_t) l3.payload.i);
		return t0;
	}
	l3 = vader_midir$import_called(((vader_struct_vader_midir$SlotTypes_t*) ((vader_struct_vader_midir$CfgResolution_t*) l2)->f_slots)->f_callees, l1);
	if (l3.tag == 0u) {
		t0 = ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_unknown;
		return t0;
	}
	l4 = ((int32_t) l3.payload.i);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CfgResolution_t*) l2)->f_functions));
	t0 = vader_chk_add(i32, ((int32_t) (int64_t) t1), l4);
	return t0;
}

static bool vader_midir$callee_resolves(void* l0, void* l1) {
	void* l2;
	vader_box_t t0;
	l2 = ((vader_struct_vader_midir$SlotTypes_t*) ((vader_struct_vader_midir$CfgResolution_t*) l0)->f_slots)->f_callees;
	t0 = vader_midir$function_called(l2, l1);
	if (!(t0.tag == 0u)) {
		return true;
	}
	t0 = vader_midir$import_called(l2, l1);
	return !(t0.tag == 0u);
}

static int32_t vader_midir$cast_local(void* l0, int32_t l1, void* l2, vader_string_t l3, void* l4) {
	int32_t l5;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l4, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_midir$fresh_tmp(l0, l3, l2);
	vader_struct_vader_midir$InstrCast_t* _a0_obj = (vader_struct_vader_midir$InstrCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCast_t));
	vader_obj_header_init(_a0_obj, 2695u);
	_a0_obj->f_span = l4;
	_a0_obj->f_dst = l5;
	_a0_obj->f_value = l1;
	_a0_obj->f_type = l2;
	l6 = (void*) _a0_obj;
	vader_midir$emit(l0, l6);
	{ int32_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir$check_instruction_storage(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int32_t l3, l4;
	vader_string_t l7 = 0;
	int64_t l9, l10;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l5, &l6, &l8, &t1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_slots;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2711u)) {
		l3 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_src;
		l4 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_dst;
		l5 = vader_midir$local_type(l0, l4);
		l6 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l5, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2704u)) {
		l3 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_value;
		t0 = vader_midir$holds_integer(l0, l3);
		if (t0) {
			l3 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_target;
			l5 = vader_midir$local_type(l0, l3);
			l7 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_field;
			l5 = vader_midir$field_slot(l2, l5, l7);
			l3 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_value;
			l6 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_span;
			vader_midir$check_slot(l0, l3, l5, l6);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2717u)) {
		l3 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_value;
		t0 = vader_midir$holds_integer(l0, l3);
		if (t0) {
			l3 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_target;
			l5 = vader_midir$local_type(l0, l3);
			l7 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_field;
			l5 = vader_midir$field_slot(l2, l5, l7);
			l3 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_value;
			l6 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_span;
			vader_midir$check_slot(l0, l3, l5, l6);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2690u)) {
		l3 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_value;
		l4 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_target;
		t1 = vader_midir$local_type(l0, l4);
		l5 = vader_midir$element_slot(t1);
		l6 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2689u)) {
		l3 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_value;
		l4 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_target;
		t1 = vader_midir$local_type(l0, l4);
		l5 = vader_midir$element_slot(t1);
		l6 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2712u)) {
		l5 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_fields;
		l6 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_type;
		l6 = vader_midir$literal_slots(l2, l6);
		l8 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_span;
		vader_midir$check_values(l0, l5, l6, l8);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2688u)) {
		l5 = vader_midir$element_slot(((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_type);
		l6 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_elements;
		l9 = vader_array_length(((vader_array_t*) l6));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l10)
			l3 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l10];
			l8 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_span;
			vader_midir$check_slot(l0, l3, l5, l8);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2708u)) {
		l3 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_value;
		l5 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_type;
		l6 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2697u)) {
		l3 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_value;
		l5 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_value_type;
		l6 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2698u)) {
		l3 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_value;
		l5 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_value_type;
		l6 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2693u)) {
		l5 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_args;
		l6 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee;
		l2 = vader_midir$params_of(l2, l6);
		l6 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_span;
		vader_midir$check_values(l0, l5, l2, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2694u)) {
		l2 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_args;
		l5 = vader_core_types$param_types_of(((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_fn_type);
		l6 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_span;
		vader_midir$check_values(l0, l2, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2718u)) {
		l2 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_args;
		l5 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_param_types;
		l6 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_span;
		vader_midir$check_values(l0, l2, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2709u)) {
		l2 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_args;
		l5 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_param_types;
		l6 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_span;
		vader_midir$check_values(l0, l2, l5, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2691u)) {
		l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_lo;
		t1 = (void*) &vader_data_53;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		l5 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l2, l5);
		l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_hi;
		t1 = (void*) &vader_data_53;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		l5 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_span;
		vader_midir$check_slot(l0, l3, l2, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2692u)) {
		l3 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_lhs;
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_rhs;
		l2 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_type;
		l5 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
		vader_midir$check_operation(l0, l3, vader_box_i32(1117u, l4), l2, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2715u)) {
		l3 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_operand;
		l2 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_type;
		l5 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_span;
		vader_midir$check_operation(l0, l3, vader_box_obj(0u, NULL), l2, l5);
	} else if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2686u || ((vader_obj_header_t*) l1)->type_index == 2687u || ((vader_obj_header_t*) l1)->type_index == 2695u || ((vader_obj_header_t*) l1)->type_index == 2696u || ((vader_obj_header_t*) l1)->type_index == 2699u || ((vader_obj_header_t*) l1)->type_index == 2700u || ((vader_obj_header_t*) l1)->type_index == 2701u || ((vader_obj_header_t*) l1)->type_index == 2702u || ((vader_obj_header_t*) l1)->type_index == 2703u || ((vader_obj_header_t*) l1)->type_index == 2705u || ((vader_obj_header_t*) l1)->type_index == 2706u || ((vader_obj_header_t*) l1)->type_index == 2707u || ((vader_obj_header_t*) l1)->type_index == 2710u || ((vader_obj_header_t*) l1)->type_index == 2713u || ((vader_obj_header_t*) l1)->type_index == 2714u || ((vader_obj_header_t*) l1)->type_index == 2716u)))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$check_operation(void* l0, int32_t l1, vader_box_t l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l7 = NULL;
	int32_t l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u };
	void* gc_roots[7] = { &l2, &l0, &l3, &l4, &l5, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir$local_type(l0, l1);
	l5 = vader_core_types$held_integer(t0);
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!(l2.tag == 0u)) {
		l6 = ((int32_t) l2.payload.i);
		t0 = vader_midir$local_type(l0, l6);
		l7 = vader_core_types$held_integer(t0);
		vader_midir$check_same_integer(l0, l5, l7, 3100u, l4);
	}
	l7 = vader_core_types$held_integer(l3);
	vader_midir$check_same_integer(l0, l5, l7, 3099u, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$check_return_storage(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_function)->f_scalarised_results;
	t0 = vader_array_length(((vader_array_t*) l2));
	if ((t0 > INT64_C(1))) {
		l3 = ((vader_struct_vader_midir$TermReturn_t*) l1)->f_values;
		l4 = ((vader_struct_vader_midir$TermReturn_t*) l1)->f_span;
		vader_midir$check_values(l0, l3, l2, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l1)->f_values));
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l1)->f_values);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		l5 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
		l2 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_function)->f_return_type;
		l3 = ((vader_struct_vader_midir$TermReturn_t*) l1)->f_span;
		vader_midir$check_slot(l0, l5, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$check_same_integer(void* l0, void* l1, void* l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l5, &l8, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = l2;
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = ((vader_struct_vader_support_integer$MachineInteger_t*) l5)->f_name;
	l7 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_name;
	if (!(l6 == l7)) {
		l6 = ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_where;
		l7 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_name;
		l6 = concat_4(l6, 620u, l7, 1810u);
		l7 = ((vader_struct_vader_support_integer$MachineInteger_t*) l5)->f_name;
		l7 = concat_4(l3, 198u, l7, 1427u);
		l6 = concat_2(l6, l7);
		l5 = ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_diags;
		l8 = toolchain_diagnostics$internal_error((uint8_t) 11, l4, l6);
		vader_array_push_ref((vader_array_t*) l5, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$check_slot(void* l0, int32_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l2, &l3, &l4, &l5, &l9, &l6, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_midir$local_type(l0, l1);
	l5 = vader_midir$stored_conversion(l4, l2);
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_where;
	l7 = vader_core_types$display_type(l4);
	l8 = vader_midir$stored_name(l4);
	l6 = concat_6(l6, 616u, l7, 1544u, l8, 1428u);
	l9 = l2;
	if (!(l9 == NULL)) {
		l4 = l9;
	}
	l7 = vader_core_types$display_type(l4);
	l8 = ((vader_struct_vader_support_integer$MachineInteger_t*) l5)->f_name;
	l7 = concat_5(2901u, l7, 1544u, l8, 1427u);
	l6 = concat_2(l6, l7);
	l4 = ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_diags;
	l5 = toolchain_diagnostics$internal_error((uint8_t) 11, l3, l6);
	vader_array_push_ref((vader_array_t*) l4, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$check_unshared_identity(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left);
	l3 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right);
	l2 = vader_core_types$common_structs(l2, l3);
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	for (;;) {
		if ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
			l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			t0 = vader_midir$is_shared_struct(l0, l3);
			if (t0) {
				l6 = vader_core_types$display_type(l3);
				l7 = concat_3(1427u, l6, 1837u);
				t1 = concat_2(3219u, l7);
				vader_host_std_core$Runtime$panic(t1);
				vader_unreachable("a no-return call returned");
			} else {
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$check_values(void* l0, void* l1, void* l2, void* l3) {
	int64_t l4, l5;
	int32_t l6;
	void* l7 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l1));
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l7 = vader_midir$type_at(l2, l4);
		vader_midir$check_slot(l0, l6, l7, l3);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir$computation_integer(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_types$held_integer(l0);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = vader_core_types$held_integer(l2);
	l5 = vader_midir$operand_width(l1, l3);
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = ((vader_struct_vader_support_integer$MachineInteger_t*) l5)->f_name;
	l7 = ((vader_struct_vader_support_integer$MachineInteger_t*) l3)->f_name;
	if (l6 == l7) {
		if (l4 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l6 = ((vader_struct_vader_support_integer$MachineInteger_t*) l4)->f_name;
		l7 = ((vader_struct_vader_support_integer$MachineInteger_t*) l3)->f_name;
		if (l6 == l7) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
	}
	l3 = ((vader_struct_vader_support_integer$MachineInteger_t*) l3)->f_values;
	l5 = ((vader_struct_vader_support_integer$MachineInteger_t*) l5)->f_values;
	l3 = vader_support_integer$interval_join(l3, l5);
	if (l4 == NULL) {
		t0 = vader_support_integer$narrowest_machine_integer(l3);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_support_integer$MachineInteger_t*) l4)->f_values;
	l3 = vader_support_integer$interval_join(l3, l4);
	t0 = vader_support_integer$narrowest_machine_integer(l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$computation_width(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2122u)) {
		t0 = vader_midir$same_bounds(l0, l1);
		if (t0) {
			t0 = vader_midir$same_bounds(l0, l2);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
		}
	}
	l3 = vader_midir$computation_integer(l0, l1, l2);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = vader_core_types$machine_integer_type(l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$compute_dominators(void* l0, void* l1) {
	int64_t l2, l9, l13, l14;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	int32_t l4, l5, l10, l11, l15, l16, l17, l18, l19;
	bool l7;
	void* t0 = NULL;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l6, &l8, &l12, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l3 = (void*) _a1_arr;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4] = (int32_t) l5;
	l6 = vader_midir$reverse_postorder(l0);
	l7 = true;
	while (l7) {
		l7 = false;
		l8 = l6;
		l2 = vader_array_length(((vader_array_t*) l8));
		l9 = INT64_C(0);
		while ((l9 < l2)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l4 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l9];
			l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry;
			t1 = vader_midir$BlockId$std_core$Equals$equals(l4, l5);
			if (t1) {
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l10 = INT32_C(-1);
			l11 = l4;
			vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
			l12 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l11);
			l13 = vader_array_length(((vader_array_t*) l12));
			l14 = INT64_C(0);
			while ((l14 < l13)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				l15 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l14];
				l16 = l15;
				vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l16)
				t2 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l16];
				if (t2 == INT32_C(-1)) {
					l14 = (l14 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				if (l10 == INT32_C(-1)) {
					l10 = l15;
				} else {
					l17 = l10;
					l10 = vader_midir$intersect_dom_tree(l15, l17, l3);
				}
				l14 = (l14 + INT64_C(1));
				VADER_POLL()
			}
			if (l10 != INT32_C(-1)) {
				l18 = l4;
				vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l18)
				t2 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l18];
				if (t2 != l10) {
					l19 = l4;
					vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l19)
					((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l19] = (int32_t) l10;
					l7 = true;
				}
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$compute_liveness(void* l0) {
	void* l1 = NULL;
	int64_t l2;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
	t0 = vader_midir$block_liveness(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$computed_type(void* l0, void* l1) {
	void* l2;
	bool t0;
	l2 = l1;
	if (l2 == NULL) {
		return l0;
	}
	t0 = vader_core_types$is_stored_as_integer(l0);
	if (!(t0)) {
		return l0;
	}
	return l2;
}

static void* vader_midir$convert_function(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	int64_t l8, l9;
	int32_t l10, l15, l16, l20;
	vader_string_t l11 = 0;
	vader_string_t l17 = 0;
	vader_box_t l22 = vader_box_null();
	int64_t t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 15u, .natoms = 2u };
	void* gc_roots[18] = {
		&l22, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l12, &l13, &l14, &l18, &l19, &l21, &t2, &l11,
		&l17,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_body == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_body;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params));
	vader_array_t* _a0_arr = vader_array_reserve(840u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2666u);
	l3 = (void*) _a0_arr;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params));
	vader_array_t* _a1_arr = vader_array_reserve(838u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2664u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a4_arr;
	vader_struct_std_collections$Map__i32__vader_midir_LocalId_t* _a5_obj = (vader_struct_std_collections$Map__i32__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__vader_midir_LocalId_t));
	vader_obj_header_init(_a5_obj, 1512u);
	_a5_obj->f_ekeys = l5;
	_a5_obj->f_evals = l6;
	_a5_obj->f_index = l7;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a5_obj;
	l6 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l7 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
		t0 = vader_array_length(((vader_array_t*) l4));
		l10 = ((int32_t) (int64_t) t0);
		l11 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_name;
		l12 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_type;
		l13 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_symbol;
		vader_struct_vader_midir$CFGLocal_t* _a7_obj = (vader_struct_vader_midir$CFGLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGLocal_t));
		vader_obj_header_init(_a7_obj, 2664u);
		_a7_obj->f_name = l11;
		_a7_obj->f_type = l12;
		_a7_obj->f_symbol = l13;
		l14 = (void*) _a7_obj;
		vader_array_push_ref((vader_array_t*) l4, l14);
		l15 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_symbol)->f_id;
		l16 = l10;
		std_collections$Map$std_core$IndexSet$set_at__i32__vader_midir_LocalId(l5, l15, l16);
		l17 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_name;
		l18 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_symbol;
		l19 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_type;
		l20 = l10;
		vader_struct_vader_midir$CFGParam_t* _a8_obj = (vader_struct_vader_midir$CFGParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGParam_t));
		vader_obj_header_init(_a8_obj, 2666u);
		_a8_obj->f_name = l17;
		_a8_obj->f_symbol = l18;
		_a8_obj->f_type = l19;
		_a8_obj->f_local = l20;
		l21 = (void*) _a8_obj;
		vader_array_push_ref((vader_array_t*) l3, l21);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l11 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
	l6 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin;
	l7 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_return_type;
	vader_array_t* _a9_arr = vader_array_new(848u, 0u, VADER_ARRAY_KIND_REF, 2721u);
	l12 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(847u, 0u, VADER_ARRAY_KIND_REF, 2720u);
	l13 = (void*) _a10_arr;
	vader_struct_vader_midir$FnCtx_t* _a11_obj = (vader_struct_vader_midir$FnCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$FnCtx_t));
	vader_obj_header_init(_a11_obj, 2682u);
	_a11_obj->f_project = l1;
	_a11_obj->f_mangled = l11;
	_a11_obj->f_origin = l6;
	_a11_obj->f_return_type = l7;
	_a11_obj->f_params = l3;
	_a11_obj->f_locals = l4;
	_a11_obj->f_local_by_sym_id = l5;
	_a11_obj->f_blocks = l12;
	_a11_obj->f_loop_stack = l13;
	_a11_obj->f_current = vader_box_obj(0u, NULL);
	l4 = (void*) _a11_obj;
	l5 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_span;
	l10 = vader_midir$new_block(l4, l5);
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l4, ((vader_struct_vader_midir$FnCtx_t*) l4)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l4)->f_current = vader_box_i32(1116u, l10);
	VADER_WRITE_BARRIER((vader_struct_vader_midir$FnCtx_t*) l4);
	l5 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_return_type;
	l22 = vader_midir$build_block_value(l4, l2, l5);
	if (!(((vader_struct_vader_midir$FnCtx_t*) l4)->f_current.tag == 0u)) {
		l5 = ((vader_struct_vader_midir$FnCtx_t*) l4)->f_blocks;
		t1 = ((int32_t) ((vader_struct_vader_midir$FnCtx_t*) l4)->f_current.payload.i);
		l8 = ((int64_t) (int32_t) t1);
		vader_array_t* _a12_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l8)
		l5 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l8);
		if (((vader_struct_vader_midir$MutableBlock_t*) l5)->f_terminator == NULL) {
			l6 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_return_type;
			l6 = vader_midir$implicit_return_values(l22, l6);
			l7 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_span;
			l12 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_return_type;
			l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_span;
			l2 = vader_midir$void_if_none(l4, l6, l12, l2);
			vader_struct_vader_midir$TermReturn_t* _a13_obj = (vader_struct_vader_midir$TermReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermReturn_t));
			vader_obj_header_init(_a13_obj, 2730u);
			_a13_obj->f_span = l7;
			_a13_obj->f_values = l2;
			l2 = (void*) _a13_obj;
			VADER_SATB_REF((vader_struct_vader_midir$MutableBlock_t*) l5, ((vader_struct_vader_midir$MutableBlock_t*) l5)->f_terminator);
			((vader_struct_vader_midir$MutableBlock_t*) l5)->f_terminator = l2;
			VADER_WRITE_BARRIER((vader_struct_vader_midir$MutableBlock_t*) l5);
		}
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l4)->f_blocks));
	vader_array_t* _a14_arr = vader_array_reserve(835u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2661u);
	l2 = (void*) _a14_arr;
	l5 = ((vader_struct_vader_midir$FnCtx_t*) l4)->f_blocks;
	l8 = vader_array_length(((vader_array_t*) l5));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		t2 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l9);
		l6 = vader_midir$freeze_block(t2);
		vader_array_push_ref((vader_array_t*) l2, l6);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l11 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
	l5 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_return_type;
	l4 = ((vader_struct_vader_midir$FnCtx_t*) l4)->f_locals;
	l6 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin;
	vader_array_t* _a16_arr = vader_array_new(914u, 0u, VADER_ARRAY_KIND_REF, 3367u);
	l7 = (void*) _a16_arr;
	vader_struct_vader_midir$CFGFunction_t* _a17_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a17_obj, 2663u);
	_a17_obj->f_mangled = l11;
	_a17_obj->f_params = l3;
	_a17_obj->f_return_type = l5;
	_a17_obj->f_locals = l4;
	_a17_obj->f_blocks = l2;
	_a17_obj->f_entry = l10;
	_a17_obj->f_origin = l6;
	_a17_obj->f_scalarised_results = l7;
	t2 = (void*) _a17_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$copied(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int64_t l4;
	int32_t l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l4 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
	l5 = vader_midir$fresh_tmp(l0, 3338u, l3);
	vader_struct_vader_midir$InstrMove_t* _a1_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
	vader_obj_header_init(_a1_obj, 2711u);
	_a1_obj->f_span = l2;
	_a1_obj->f_dst = l5;
	_a1_obj->f_src = l1;
	l3 = (void*) _a1_obj;
	vader_midir$emit(l0, l3);
	{ int32_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$count_uses(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l2, l5, l8, l9;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	l1 = (void*) _a0_arr;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l1, (int64_t) l2);
	l1 = (void*) _a1_arr;
	vader_struct___lambda_env_vader_midir_13_t* _a2_obj = (vader_struct___lambda_env_vader_midir_13_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_13_t));
	vader_obj_header_init(_a2_obj, 1415u);
	_a2_obj->f_cap_0 = l1;
	t0 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 1003u);
	_a3_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_12;
	_a3_closure->env = t0;
	l3 = (void*) _a3_closure;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l2 = vader_array_length(((vader_array_t*) l4));
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_midir$BasicBlock_t*) l6)->f_instructions;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l9);
			vader_midir$for_each_read_local(t0, l3);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		vader_midir$for_each_read_in_terminator(((vader_struct_vader_midir$BasicBlock_t*) l6)->f_terminator, l3);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_midir$count_where(int64_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = INT64_C(0);
	l4 = INT64_C(0);
	while ((l4 < l0)) {
		vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
		t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i64(1136u, l4));
		t1 = t0.payload.b;
		if (t1) {
			l3 = vader_chk_add(i64, l3, INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ int64_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$declare_local(void* l0, vader_string_t l1, void* l2, void* l3) {
	int32_t l4;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l5, &l6, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals));
	l4 = ((int32_t) (int64_t) t0);
	l5 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	vader_struct_vader_midir$CFGLocal_t* _a0_obj = (vader_struct_vader_midir$CFGLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGLocal_t));
	vader_obj_header_init(_a0_obj, 2664u);
	_a0_obj->f_name = l1;
	_a0_obj->f_type = l2;
	_a0_obj->f_symbol = l3;
	l6 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l5, l6);
	{ int32_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_midir$dominates(void* l0, int32_t l1, int32_t l2) {
	int32_t l3, l4, l5;
	bool t0;
	l3 = l2;
	for (;;) {
		t0 = vader_midir$BlockId$std_core$Equals$equals(l3, INT32_C(-1));
		if (!(t0)) {
			t0 = vader_midir$BlockId$std_core$Equals$equals(l3, l1);
			if (t0) {
				return true;
			}
			l4 = l3;
			vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			l5 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
			t0 = vader_midir$BlockId$std_core$Equals$equals(l5, l3);
			if (t0) {
				t0 = vader_midir$BlockId$std_core$Equals$equals(l3, l1);
				return t0;
			}
			l3 = l5;
			continue;
		}
		break;
	}
	return false;
}

vader_box_t vader_midir$dst_of(void* l0) {
	vader_box_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2699u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrConst_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2711u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrMove_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2692u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2715u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2703u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrFieldGet_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2716u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2686u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2687u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayLen_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2691u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2712u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2688u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2713u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrTypeCheck_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2714u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrTypeConst_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2695u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCast_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2697u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCellNew_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2696u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCellGet_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2710u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2706u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrFnRef_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2705u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrFnAddr_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2700u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrDataConst_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2707u)) {
		return vader_box_i32(1117u, ((vader_struct_vader_midir$InstrGlobalGet_t*) l0)->f_dst);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2693u)) {
		t0 = vader_midir$call_single_dst(l0);
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2694u)) {
		return ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_dst;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2718u)) {
		return ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_dst;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2709u)) {
		return ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_dst;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2704u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2717u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2690u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2689u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2698u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2708u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2702u)) {
		return vader_box_obj(0u, NULL);
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2701u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return vader_box_obj(0u, NULL);
}

static void* vader_midir$element_slot(void* l0) {
	void* l1;
	bool t0;
	void* t1;
	l1 = vader_core_types$array_backing(l0);
	if (l1 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = vader_core_types$is_void(((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element);
	if (!(t0)) {
		return ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
	}
	t1 = (void*) &vader_data_51;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void vader_midir$emit(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		l2 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_blocks;
		t0 = ((int32_t) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.payload.i);
		l3 = ((int64_t) (int32_t) t0);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_midir$MutableBlock_t*) t1)->f_instructions, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t vader_midir$emit_const(void* l0, void* l1, void* l2, void* l3) {
	int32_t l4;
	void* l5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_midir$fresh_tmp(l0, 3105u, l1);
	vader_struct_vader_midir$InstrConst_t* _a0_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
	vader_obj_header_init(_a0_obj, 2699u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l4;
	_a0_obj->f_value = l2;
	_a0_obj->f_type = l1;
	l5 = (void*) _a0_obj;
	vader_midir$emit(l0, l5);
	{ int32_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$end_after_no_return(void* l0, void* l1, vader_box_t l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l2, &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type)->type_index == 2119u))) {
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_midir$TermUnreachable_t* _a0_obj = (vader_struct_vader_midir$TermUnreachable_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermUnreachable_t));
	vader_obj_header_init(_a0_obj, 2731u);
	_a0_obj->f_span = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_span;
	_a0_obj->f_reason = 2107u;
	l3 = (void*) _a0_obj;
	vader_midir$terminate(l0, l3);
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static bool vader_midir$extern_shrinks_by_itself(void* l0) {
	void* l1;
	bool t0;
	vader_string_t t1;
	vader_box_t t2;
	t0 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_is_extern;
	if (t0) {
		return false;
	}
	t1 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_intrinsic;
	l1 = vader_midir_select$named_member_op(t1);
	if (!(l1 == NULL)) {
		t0 = vader_core_bytecode$op_shortens_array(l1);
		return t0;
	}
	t1 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_intrinsic;
	t2 = vader_core_bytecode$runtime_service(t1);
	t0 = vader_core_bytecode$service_may_shorten_array(t2);
	return t0;
}

static void* vader_midir$field_read_type(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_stored_as_integer(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_type, l2));
	if (!(t0)) {
		{ void* __vret = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_type, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_midir$place_slot(l0, vader_box_i32(1117u, l1), l2);
	l4 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_type, l2);
	t1 = vader_midir$read_type(l3, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$field_slot(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l6, &l7, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2134u)) {
		l3 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		for (;;) {
			if ((l5 < l4)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
				l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
				l7 = vader_midir$field_slot(l0, l6, l2);
				if (l7 == NULL) {
					l5 = (l5 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
			}
			break;
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = l1;
	l3 = vader_midir$laid_out_fields(l0, l3);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = ((vader_struct_vader_midir$CFGStructField_t*) l6)->f_name;
		if (t0 == l2) {
			{ void* __vret = ((vader_struct_vader_midir$CFGStructField_t*) l6)->f_type; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_midir$fn_metadata(void* l0) {
	vader_string_t l1 = 0;
	bool l2, l5;
	int32_t l3;
	void* l4 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l4, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
	l2 = false;
	l3 = INT32_C(-1);
	l4 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_decl;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1792u)) {
		l1 = toolchain_ast$extern_symbol_of(l4);
		if (((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_body == NULL) {
			l5 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l4)->f_decorators, (uint8_t) 12);
		} else {
			l5 = false;
		}
		l2 = l5;
		t0 = toolchain_ast$c_variadic_start(l4);
		l3 = ((int32_t) (int64_t) t0);
		vader_struct_vader_midir$FnMetadata_t* _a0_obj = (vader_struct_vader_midir$FnMetadata_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$FnMetadata_t));
		vader_obj_header_init(_a0_obj, 2683u);
		_a0_obj->f_extern_name = l1;
		_a0_obj->f_is_extern = l2;
		_a0_obj->f_c_variadic_fixed = l3;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_midir$FnMetadata_t* _a1_obj = (vader_struct_vader_midir$FnMetadata_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$FnMetadata_t));
	vader_obj_header_init(_a1_obj, 2683u);
	_a1_obj->f_extern_name = l1;
	_a1_obj->f_is_extern = l2;
	_a1_obj->f_c_variadic_fixed = l3;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$fn_span(void* l0) {
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	if (!(t0 == INT64_C(0))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		{ void* __vret = ((vader_struct_vader_midir$BasicBlock_t*) t1)->f_span; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_span$empty_span();
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_midir$fn_value_kind(void* l0) {
	vader_string_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2706u)) {
		l1 = 2830u;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2705u)) {
		l1 = 2829u;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2710u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2502u;
	}
	return l1;
}

void vader_midir$for_each_read_in_terminator(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2729u)) {
		vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
		((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$TermCondBranch_t*) l0)->f_cond));
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2730u)) {
		l2 = ((vader_struct_vader_midir$TermReturn_t*) l0)->f_values;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
			vader_fn_t* _a2_fnobj = (vader_fn_t*) l1;
			((vader_fn_erased_sig_1_t) _a2_fnobj->code)(_a2_fnobj->env, vader_box_i32(1117u, t0));
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2728u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2731u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_midir$for_each_read_local(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2699u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2706u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2705u))) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2711u)) {
				vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrMove_t*) l0)->f_src));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2692u)) {
				vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a1_fnobj->code)(_a1_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_lhs));
				vader_fn_t* _a2_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a2_fnobj->code)(_a2_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_rhs));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2715u)) {
				vader_fn_t* _a3_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a3_fnobj->code)(_a3_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_operand));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2693u)) {
				l2 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_args;
				l3 = vader_array_length(((vader_array_t*) l2));
				l4 = INT64_C(0);
				while ((l4 < l3)) {
					vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
					t0 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l4];
					vader_fn_t* _a5_fnobj = (vader_fn_t*) l1;
					((vader_fn_erased_sig_1_t) _a5_fnobj->code)(_a5_fnobj->env, vader_box_i32(1117u, t0));
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2694u)) {
				vader_fn_t* _a6_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a6_fnobj->code)(_a6_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_callee));
				l2 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_args;
				l3 = vader_array_length(((vader_array_t*) l2));
				l4 = INT64_C(0);
				while ((l4 < l3)) {
					vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l4)
					t0 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l4];
					vader_fn_t* _a8_fnobj = (vader_fn_t*) l1;
					((vader_fn_erased_sig_1_t) _a8_fnobj->code)(_a8_fnobj->env, vader_box_i32(1117u, t0));
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2718u)) {
				vader_fn_t* _a9_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a9_fnobj->code)(_a9_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_receiver));
				l2 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_args;
				l3 = vader_array_length(((vader_array_t*) l2));
				l4 = INT64_C(0);
				while ((l4 < l3)) {
					vader_array_t* _a10_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l4)
					t0 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l4];
					vader_fn_t* _a11_fnobj = (vader_fn_t*) l1;
					((vader_fn_erased_sig_1_t) _a11_fnobj->code)(_a11_fnobj->env, vader_box_i32(1117u, t0));
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2703u || ((vader_obj_header_t*) l0)->type_index == 2716u))) {
				vader_fn_t* _a12_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a12_fnobj->code)(_a12_fnobj->env, vader_box_i32(1117u, VADER_UNION_FIELD(int32_t, vader_struct_vader_midir$InstrFieldGet_t, f_target, l0)));
			} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2704u || ((vader_obj_header_t*) l0)->type_index == 2717u))) {
				vader_fn_t* _a13_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a13_fnobj->code)(_a13_fnobj->env, vader_box_i32(1117u, VADER_UNION_FIELD(int32_t, vader_struct_vader_midir$InstrFieldSet_t, f_target, l0)));
				vader_fn_t* _a14_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a14_fnobj->code)(_a14_fnobj->env, vader_box_i32(1117u, VADER_UNION_FIELD(int32_t, vader_struct_vader_midir$InstrFieldSet_t, f_value, l0)));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2686u)) {
				vader_fn_t* _a15_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a15_fnobj->code)(_a15_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_target));
				vader_fn_t* _a16_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a16_fnobj->code)(_a16_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_index));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2690u)) {
				vader_fn_t* _a17_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a17_fnobj->code)(_a17_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_target));
				vader_fn_t* _a18_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a18_fnobj->code)(_a18_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_index));
				vader_fn_t* _a19_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a19_fnobj->code)(_a19_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_value));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2687u)) {
				vader_fn_t* _a20_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a20_fnobj->code)(_a20_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayLen_t*) l0)->f_target));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2689u)) {
				vader_fn_t* _a21_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a21_fnobj->code)(_a21_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayPush_t*) l0)->f_target));
				vader_fn_t* _a22_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a22_fnobj->code)(_a22_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArrayPush_t*) l0)->f_value));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2691u)) {
				vader_fn_t* _a23_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a23_fnobj->code)(_a23_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_target));
				vader_fn_t* _a24_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a24_fnobj->code)(_a24_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_lo));
				vader_fn_t* _a25_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a25_fnobj->code)(_a25_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_hi));
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2712u)) {
				l2 = ((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_fields;
				l3 = vader_array_length(((vader_array_t*) l2));
				l4 = INT64_C(0);
				while ((l4 < l3)) {
					vader_array_t* _a26_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l4)
					t0 = ((int32_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l4];
					vader_fn_t* _a27_fnobj = (vader_fn_t*) l1;
					((vader_fn_erased_sig_1_t) _a27_fnobj->code)(_a27_fnobj->env, vader_box_i32(1117u, t0));
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2688u)) {
				l2 = ((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_elements;
				l3 = vader_array_length(((vader_array_t*) l2));
				l4 = INT64_C(0);
				while ((l4 < l3)) {
					vader_array_t* _a28_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l4)
					t0 = ((int32_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l4];
					vader_fn_t* _a29_fnobj = (vader_fn_t*) l1;
					((vader_fn_erased_sig_1_t) _a29_fnobj->code)(_a29_fnobj->env, vader_box_i32(1117u, t0));
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2713u)) {
				vader_fn_t* _a30_fnobj = (vader_fn_t*) l1;
				((vader_fn_erased_sig_1_t) _a30_fnobj->code)(_a30_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrTypeCheck_t*) l0)->f_value));
			} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2714u))) {
				if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2700u))) {
					if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2707u))) {
						if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2708u)) {
							vader_fn_t* _a31_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a31_fnobj->code)(_a31_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrGlobalSet_t*) l0)->f_value));
						} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2695u)) {
							vader_fn_t* _a32_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a32_fnobj->code)(_a32_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCast_t*) l0)->f_value));
						} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2697u)) {
							vader_fn_t* _a33_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a33_fnobj->code)(_a33_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCellNew_t*) l0)->f_value));
						} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2696u)) {
							vader_fn_t* _a34_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a34_fnobj->code)(_a34_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCellGet_t*) l0)->f_cell));
						} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2698u)) {
							vader_fn_t* _a35_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a35_fnobj->code)(_a35_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCellSet_t*) l0)->f_cell));
							vader_fn_t* _a36_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a36_fnobj->code)(_a36_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrCellSet_t*) l0)->f_value));
						} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2710u)) {
							vader_fn_t* _a37_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a37_fnobj->code)(_a37_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_env));
						} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2709u)) {
							l2 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_args;
							l3 = vader_array_length(((vader_array_t*) l2));
							l4 = INT64_C(0);
							while ((l4 < l3)) {
								vader_array_t* _a38_slotarr = ((vader_array_t*) l2);
								VADER_ARRAY_RESOLVE_BUF(_a38_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a38_slotarr, l4)
								t0 = ((int32_t*) _a38_slotarr->buf->slots)[vader_array_offset(_a38_slotarr) + (size_t) l4];
								vader_fn_t* _a39_fnobj = (vader_fn_t*) l1;
								((vader_fn_erased_sig_1_t) _a39_fnobj->code)(_a39_fnobj->env, vader_box_i32(1117u, t0));
								l4 = (l4 + INT64_C(1));
								VADER_POLL()
							}
						} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2702u)) {
							vader_fn_t* _a40_fnobj = (vader_fn_t*) l1;
							((vader_fn_erased_sig_1_t) _a40_fnobj->code)(_a40_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$InstrDeferPush_t*) l0)->f_value));
						} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2701u))) {
							vader_unreachable("non-exhaustive match (T3013 should have caught this)");
						}
					}
				}
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir$freeze_block(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(((vader_struct_vader_midir$MutableBlock_t*) l0)->f_terminator == NULL)) {
		l1 = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_id;
		l2 = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_instructions;
		l3 = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_terminator;
		l4 = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_span;
		vader_struct_vader_midir$BasicBlock_t* _a0_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
		vader_obj_header_init(_a0_obj, 2661u);
		_a0_obj->f_id = l1;
		_a0_obj->f_instructions = l2;
		_a0_obj->f_terminator = l3;
		_a0_obj->f_span = l4;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_id;
	l2 = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_instructions;
	vader_struct_vader_midir$TermUnreachable_t* _a1_obj = (vader_struct_vader_midir$TermUnreachable_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermUnreachable_t));
	vader_obj_header_init(_a1_obj, 2731u);
	_a1_obj->f_span = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_span;
	_a1_obj->f_reason = 3229u;
	l3 = (void*) _a1_obj;
	l4 = ((vader_struct_vader_midir$MutableBlock_t*) l0)->f_span;
	vader_struct_vader_midir$BasicBlock_t* _a2_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
	vader_obj_header_init(_a2_obj, 2661u);
	_a2_obj->f_id = l1;
	_a2_obj->f_instructions = l2;
	_a2_obj->f_terminator = l3;
	_a2_obj->f_span = l4;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$fresh_tmp(void* l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	int64_t l4, l6;
	void* l5 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &l5, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	l4 = (int64_t) vader_string_byte_len(l3);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l5, l4, 362u);
	l4 = std_core$write_string_at(l5, l4, l3);
	l4 = std_core$write_string_at(l5, l4, 1354u);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals));
	l4 = std_core$write_int(l5, l4, l6);
	l3 = std_core$finish_buffer(l5, l4);
	t0 = vader_midir$declare_local(l0, l3, l2, vader_box_obj(0u, NULL).payload.obj);
	{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$function_called(void* l0, void* l1) {
	void* l2;
	vader_string_t l3;
	vader_box_t l4;
	int32_t l5;
	vader_box_t t0;
	int32_t t1;
	l2 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_fn_by_mangle;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
	l4 = std_collections$Map$std_core$Index$at__string__i32(l2, l3);
	if (l4.tag == 0u) {
		l2 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_fn_by_symbol;
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
		t0 = std_collections$Map$std_core$Index$at__i32__i32(l2, l5);
		return t0;
	}
	t1 = ((int32_t) l4.payload.i);
	return vader_box_i32(1135u, t1);
}

void* vader_midir$functions_run_from(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l11 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	int32_t l9;
	vader_box_t l10 = vader_box_null();
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[10] = { &l10, &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l11, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$build_call_graph(l0);
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__i32_t* _a3_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a3_obj, 1567u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CallGraph_t*) l2)->f_nodes));
	while ((l6 < l7)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CallGraph_t*) l2)->f_nodes);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2663u)) {
			l8 = ((vader_struct_vader_midir$CFGFunction_t*) l4)->f_mangled;
			l9 = ((int32_t) (int64_t) l6);
			std_collections$Map$std_core$IndexSet$set_at__string__i32(l3, l8, l9);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a5_arr = vader_array_reserve(451u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1681u);
	l4 = (void*) _a5_arr;
	l5 = l1;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		t1 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l7];
		l8 = t1.payload.s;
		l10 = std_collections$Map$std_core$Index$at__string__i32(l3, l8);
		l11 = vader_midir$mangles_reached(l2, l10);
		vader_array_push_ref((vader_array_t*) l4, l11);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$has_bit(void* l0, int64_t l1, int32_t l2) {
	int64_t l3;
	uint64_t l4, l5;
	int64_t t0;
	l3 = vader_div_i64(((int64_t) (int32_t) l2), INT64_C(64));
	l3 = vader_chk_add(i64, l1, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l4 = (uint64_t) (int64_t) t0;
	l5 = vader_midir$bit_mask(l2);
	return (l4 & l5) != INT64_C(0);
}

static int32_t vader_midir$held_in(void* l0, int32_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	int64_t l5;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l5 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l4 = vader_midir$stored_conversion(((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type, l2);
	if (l4 == NULL) {
		{ int32_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_core_types$machine_integer_type(l4);
	t1 = vader_midir$cast_local(l0, l1, l4, 2473u, l3);
	{ int32_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$held_or_nothing(void* l0, void* l1, void* l2) {
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	bool t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l3, &l0, &l1, &l2, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$build_held(l0, l1, l2);
	if (l3.tag == 0u) {
		if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
			{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = vader_core_types$is_void(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l1));
		if (t0) {
			t1 = (void*) &vader_data_48;
			vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
			t2 = vader_midir$fresh_tmp(l0, 4068u, l4);
			{ vader_box_t __vret = vader_box_i32(1117u, t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$held_use_in(void* l0, int32_t l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l2, &l3, &l4, &l5, &l6, &t1, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_midir$stored_conversion(l2, l3);
	if (l5 == NULL) {
		t0 = vader_midir$read_as(l0, l1, l2, l4);
		{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l7 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
	l6 = vader_core_types$held_integer(((vader_struct_vader_midir$CFGLocal_t*) t1)->f_type);
	if (!(l6 == NULL)) {
		l8 = ((vader_struct_vader_support_integer$MachineInteger_t*) l6)->f_name;
		l9 = ((vader_struct_vader_support_integer$MachineInteger_t*) l5)->f_name;
		if (l8 == l9) {
			{ int32_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l5 = vader_core_types$machine_integer_type(l5);
	t0 = vader_midir$cast_local(l0, l1, l5, 2473u, l4);
	{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$holds_box(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2109u)) {
		t0 = ((vader_struct_vader_core_types$AnyType_t*) l0)->f_object;
		l1 = !(t0);
	} else {
		l1 = false;
	}
	if (l1) {
		return true;
	}
	t0 = vader_core_types$admits_void(l0);
	return t0;
}

static bool vader_midir$holds_integer(void* l0, int32_t l1) {
	void* t0;
	void* t1;
	t0 = vader_midir$local_type(l0, l1);
	t1 = vader_core_types$held_integer(t0);
	return !(t1 == NULL);
}

static void* vader_midir$implicit_return_values(vader_box_t l0, void* l1) {
	bool l2;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 0u) {
		l2 = true;
	} else {
		l2 = vader_core_types$is_void(l1);
	}
	if (!(l2)) {
		t0 = ((int32_t) l0.payload.i);
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) t0;
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	t1 = (void*) _a1_arr;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$import_called(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	vader_box_t l4;
	vader_string_t l5;
	vader_box_t t0;
	int32_t t1;
	l2 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_import_by_symbol;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
	l4 = std_collections$Map$std_core$Index$at__i32__i32(l2, l3);
	if (l4.tag == 0u) {
		l2 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_import_by_mangle;
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
		t0 = std_collections$Map$std_core$Index$at__string__i32(l2, l5);
		return t0;
	}
	t1 = ((int32_t) l4.payload.i);
	return vader_box_i32(1135u, t1);
}

static void* vader_midir$import_param_type(void* l0, bool l1) {
	void* t0;
	if (!(l1)) {
		return l0;
	}
	t0 = vader_core_types$crossing_type(l0);
	return t0;
}

static void vader_midir$index_by_name(void* l0, void* l1, vader_string_t l2, void* l3, int32_t l4) {
	void* l5 = NULL;
	int32_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l5, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l0, l2, l4);
	l5 = l3;
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l5)->f_id;
	std_collections$Map$std_core$IndexSet$set_at__i32__i32(l1, l6, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$index_function(void* l0, vader_string_t l1, void* l2, int32_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l4, &l5, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_fn_by_mangle;
	l5 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_fn_by_symbol;
	vader_midir$index_by_name(l4, l5, l1, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$index_import(void* l0, vader_string_t l1, void* l2, int32_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l4, &l5, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_import_by_mangle;
	l5 = ((vader_struct_vader_midir$CalleeLookup_t*) l0)->f_import_by_symbol;
	vader_midir$index_by_name(l4, l5, l1, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir$instruction_callees(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2693u)) {
		l2 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee;
		t0 = vader_midir$callee_node(l0, l2);
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) t0;
		l2 = (void*) _a0_arr;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2718u)) {
		l3 = l1;
		l2 = vader_midir$virtual_callees(l0, l3);
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2694u || ((vader_obj_header_t*) l1)->type_index == 2701u))) {
		t0 = ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_indirect;
		vader_array_t* _a1_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) t0;
		l2 = (void*) _a1_arr;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2692u || ((vader_obj_header_t*) l1)->type_index == 2699u || ((vader_obj_header_t*) l1)->type_index == 2703u || ((vader_obj_header_t*) l1)->type_index == 2705u || ((vader_obj_header_t*) l1)->type_index == 2706u || ((vader_obj_header_t*) l1)->type_index == 2715u))) {
		vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a2_arr;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2686u || ((vader_obj_header_t*) l1)->type_index == 2687u || ((vader_obj_header_t*) l1)->type_index == 2689u || ((vader_obj_header_t*) l1)->type_index == 2690u || ((vader_obj_header_t*) l1)->type_index == 2704u))) {
		vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a3_arr;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2716u || ((vader_obj_header_t*) l1)->type_index == 2717u))) {
		vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a4_arr;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2688u || ((vader_obj_header_t*) l1)->type_index == 2691u || ((vader_obj_header_t*) l1)->type_index == 2700u || ((vader_obj_header_t*) l1)->type_index == 2712u))) {
		vader_array_t* _a5_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a5_arr;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2695u || ((vader_obj_header_t*) l1)->type_index == 2696u || ((vader_obj_header_t*) l1)->type_index == 2697u || ((vader_obj_header_t*) l1)->type_index == 2713u || ((vader_obj_header_t*) l1)->type_index == 2714u))) {
		vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a6_arr;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2698u || ((vader_obj_header_t*) l1)->type_index == 2702u || ((vader_obj_header_t*) l1)->type_index == 2709u || ((vader_obj_header_t*) l1)->type_index == 2710u || ((vader_obj_header_t*) l1)->type_index == 2711u))) {
		vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a7_arr;
	} else {
		if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2707u || ((vader_obj_header_t*) l1)->type_index == 2708u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a8_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l2 = (void*) _a8_arr;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_midir$instruction_has_side_effect(void* l0) {
	bool t0;
	t0 = vader_midir$instruction_runs_code(l0);
	if (t0) {
		return true;
	}
	return (l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2689u || ((vader_obj_header_t*) l0)->type_index == 2690u || ((vader_obj_header_t*) l0)->type_index == 2698u || ((vader_obj_header_t*) l0)->type_index == 2704u || ((vader_obj_header_t*) l0)->type_index == 2708u || ((vader_obj_header_t*) l0)->type_index == 2717u));
}

bool vader_midir$instruction_may_trap(void* l0) {
	bool l1;
	bool t0;
	uint8_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2686u)) {
		t0 = ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_bounds_safe;
		l1 = !(t0);
		{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2690u)) {
		t0 = ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_bounds_safe;
		l1 = !(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2692u)) {
		l1 = vader_midir$binary_may_trap(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2715u)) {
		if (((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_op == INT32_C(0)) {
			t1 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_type);
			l1 = vader_core_bytecode$is_integer_val(t1);
		} else {
			l1 = false;
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2693u || ((vader_obj_header_t*) l0)->type_index == 2694u || ((vader_obj_header_t*) l0)->type_index == 2701u || ((vader_obj_header_t*) l0)->type_index == 2709u || ((vader_obj_header_t*) l0)->type_index == 2718u))) {
		l1 = true;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2691u)) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2699u || ((vader_obj_header_t*) l0)->type_index == 2703u || ((vader_obj_header_t*) l0)->type_index == 2704u || ((vader_obj_header_t*) l0)->type_index == 2705u || ((vader_obj_header_t*) l0)->type_index == 2706u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2687u || ((vader_obj_header_t*) l0)->type_index == 2689u || ((vader_obj_header_t*) l0)->type_index == 2716u || ((vader_obj_header_t*) l0)->type_index == 2717u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2688u || ((vader_obj_header_t*) l0)->type_index == 2700u || ((vader_obj_header_t*) l0)->type_index == 2712u || ((vader_obj_header_t*) l0)->type_index == 2713u || ((vader_obj_header_t*) l0)->type_index == 2714u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2695u || ((vader_obj_header_t*) l0)->type_index == 2696u || ((vader_obj_header_t*) l0)->type_index == 2697u || ((vader_obj_header_t*) l0)->type_index == 2698u || ((vader_obj_header_t*) l0)->type_index == 2710u))) {
		l1 = false;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2702u || ((vader_obj_header_t*) l0)->type_index == 2707u || ((vader_obj_header_t*) l0)->type_index == 2708u || ((vader_obj_header_t*) l0)->type_index == 2711u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$instruction_runs_code(void* l0) {
	bool l1;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2693u || ((vader_obj_header_t*) l0)->type_index == 2694u || ((vader_obj_header_t*) l0)->type_index == 2701u || ((vader_obj_header_t*) l0)->type_index == 2709u || ((vader_obj_header_t*) l0)->type_index == 2718u))) {
		l1 = true;
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2692u || ((vader_obj_header_t*) l0)->type_index == 2699u || ((vader_obj_header_t*) l0)->type_index == 2703u || ((vader_obj_header_t*) l0)->type_index == 2705u || ((vader_obj_header_t*) l0)->type_index == 2706u || ((vader_obj_header_t*) l0)->type_index == 2715u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2686u || ((vader_obj_header_t*) l0)->type_index == 2687u || ((vader_obj_header_t*) l0)->type_index == 2689u || ((vader_obj_header_t*) l0)->type_index == 2690u || ((vader_obj_header_t*) l0)->type_index == 2704u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2716u || ((vader_obj_header_t*) l0)->type_index == 2717u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2688u || ((vader_obj_header_t*) l0)->type_index == 2691u || ((vader_obj_header_t*) l0)->type_index == 2700u || ((vader_obj_header_t*) l0)->type_index == 2712u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2695u || ((vader_obj_header_t*) l0)->type_index == 2696u || ((vader_obj_header_t*) l0)->type_index == 2697u || ((vader_obj_header_t*) l0)->type_index == 2713u || ((vader_obj_header_t*) l0)->type_index == 2714u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2698u || ((vader_obj_header_t*) l0)->type_index == 2702u || ((vader_obj_header_t*) l0)->type_index == 2710u || ((vader_obj_header_t*) l0)->type_index == 2711u))) {
		l1 = false;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2707u || ((vader_obj_header_t*) l0)->type_index == 2708u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

static void* vader_midir$integer_member(void* l0, void* l1) {
	void* l2;
	void* l3;
	void* l4;
	void* l7;
	void* l8;
	void* l11;
	void* l12;
	int64_t l5, l6;
	vader_string_t l9, l10;
	void* t0;
	bool t1;
	l2 = vader_core_types$held_integer(l0);
	if (l2 == NULL) {
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2134u)) {
			l3 = vader_box_obj(0u, NULL).payload.obj;
			l4 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
			l5 = vader_array_length(((vader_array_t*) l4));
			l6 = INT64_C(0);
			while ((l6 < l5)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
				l8 = vader_core_types$held_integer(t0);
				if (l8 == NULL) {
					l6 = (l6 + INT64_C(1));
					continue;
				}
				l7 = l8;
				l9 = ((vader_struct_vader_support_integer$MachineInteger_t*) l7)->f_name;
				l10 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_name;
				if (l9 == l10) {
					return l7;
				}
				l11 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_values;
				l12 = ((vader_struct_vader_support_integer$MachineInteger_t*) l7)->f_values;
				t1 = vader_support_integer$interval_within(l11, l12);
				if (t1) {
					t1 = vader_midir$narrower(l7, l3);
					if (t1) {
						l3 = l7;
					}
				}
				l6 = (l6 + INT64_C(1));
			}
			return l3;
		}
		return l2;
	}
	return l2;
}

static int32_t vader_midir$intern_string_pool(void* l0, vader_string_t l1) {
	int32_t l2, l3;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_strings));
	l2 = ((int32_t) (int64_t) t0);
	l3 = std_collections$get_or_put__string__i32(((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_string_index, l1, l2);
	if (l3 == l2) {
		vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_strings, vader_box_string(1132u, l1));
		{ int32_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ int32_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$intersect_dom_tree(int32_t l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t l6, l7, l8, l9;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1464u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1679u);
	_a4_obj->f_inner = t0;
	l3 = (void*) _a4_obj;
	l6 = l0;
	for (;;) {
		t1 = vader_midir$BlockId$std_core$Equals$equals(l6, INT32_C(-1));
		if (!(t1)) {
			l7 = l6;
			t1 = std_collections$add__i32(l3, l7);
			if (!(t1)) {
				break;
			}
			l8 = l6;
			vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
			l9 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l8];
			t1 = vader_midir$BlockId$std_core$Equals$equals(l9, l6);
			if (t1) break;
			l6 = l9;
			VADER_POLL()
			continue;
		}
		break;
	}
	l6 = l1;
	for (;;) {
		t1 = vader_midir$BlockId$std_core$Equals$equals(l6, INT32_C(-1));
		if (!(t1)) {
			l7 = l6;
			t1 = std_collections$Set$std_core$Contains$contains__i32(l3, l7);
			if (t1) {
				{ int32_t __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l8 = l6;
			vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
			l9 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l8];
			t1 = vader_midir$BlockId$std_core$Equals$equals(l9, l6);
			if (t1) break;
			l6 = l9;
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return INT32_C(-1); }
}

static bool vader_midir$intrinsic_shortens_array(vader_string_t l0) {
	void* l1 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir_select$intrinsic_op_for_name(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = vader_core_bytecode$op_shortens_array(l1);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$is_dest_passing_shape(void* l0) {
	bool t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2606u || ((vader_obj_header_t*) l0)->type_index == 2627u))) {
		return true;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2605u))) {
		return false;
	}
	t0 = vader_midir$is_short_circuit_op(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_op);
	return t0;
}

static bool vader_midir$is_padding(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &l5, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_fields;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = ((vader_struct_toolchain_ast$StructField_t*) l5)->f_name;
		if (t0 == l1) {
			t1 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$StructField_t*) l5)->f_decorators, (uint8_t) 6);
			{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_midir$is_shared_struct(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$laid_out_fields(((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_slots, l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = vader_array_length(((vader_array_t*) l2));
	if (t0 == INT64_C(0)) {
		l2 = ((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_identity_compared;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
		t1 = std_collections$Set$std_core$Contains$contains__i32(l2, l3);
		{ bool __vret = !(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_midir$is_short_circuit_op(uint8_t l0) {
	if (l0 == INT32_C(10)) {
		return true;
	}
	return l0 == INT32_C(11);
}

static bool vader_midir$is_shrinking_intrinsic(void* l0) {
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2709u)) {
		t0 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_name;
		t1 = vader_midir$intrinsic_shortens_array(t0);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static vader_box_t vader_midir$kept_before(void* l0, vader_box_t l1, void* l2, void* l3) {
	int32_t l4, l8;
	vader_box_t l5 = vader_box_null();
	void* l6 = NULL;
	int64_t l7;
	void* t0 = NULL;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l1, &l5, &l0, &l2, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = l1;
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = ((int32_t) l5.payload.i);
	l6 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l7 = ((int64_t) (int32_t) l4);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
	l6 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_symbol;
	if (l6 == NULL) {
		{ vader_box_t __vret = vader_box_i32(1117u, l4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = ((vader_struct_vader_core_symbol$Symbol_t*) l6)->f_id;
	t1 = vader_midir$assigns(l2, l8);
	if (t1) {
		t2 = vader_midir$copied(l0, l4, l3);
		{ vader_box_t __vret = vader_box_i32(1117u, t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = vader_box_i32(1117u, l4); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$kept_before_all(void* l0, vader_box_t l1, void* l2, void* l3) {
	vader_box_t t0;
	t0 = vader_midir$kept_in(l0, l1, l2, INT64_C(-1), l3);
	return t0;
}

static vader_box_t vader_midir$kept_in(void* l0, vader_box_t l1, void* l2, int64_t l3, void* l4) {
	int32_t l5, l11;
	vader_box_t l6 = vader_box_null();
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t l8, l10;
	void* t0 = NULL;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l1, &l6, &l0, &l2, &l4, &l7, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = l1;
	if (l6.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l5 = ((int32_t) l6.payload.i);
	l7 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l8 = ((int64_t) (int32_t) l5);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
	l9 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_symbol;
	if (l9 == NULL) {
		{ vader_box_t __vret = vader_box_i32(1117u, l5); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = l9;
	l8 = vader_chk_add(i64, l3, INT64_C(1));
	l10 = vader_array_length(((vader_array_t*) l2));
	while ((l8 < l10)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		l11 = ((vader_struct_vader_core_symbol$Symbol_t*) l7)->f_id;
		t1 = vader_midir$assigns(l9, l11);
		if (t1) {
			t2 = vader_midir$copied(l0, l5, l4);
			{ vader_box_t __vret = vader_box_i32(1117u, t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_box_t __vret = vader_box_i32(1117u, l5); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$laid_out_fields(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	vader_string_t l4 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2125u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_args));
		if (t0 == INT64_C(0)) {
			l2 = ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_plain_fields;
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
			t1 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_fields;
	l4 = vader_midir_select$type_intern_key(l1);
	t1 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_midir$layout_key(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l3, &t0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_mono$MonoEntry_t*) l0)->f_symbol;
	if (l2 == NULL) {
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_core_mono$MonoEntry_t*) l0)->f_type_arguments;
	t0 = vader_core_types$mk_struct(l2, l3);
	t1 = vader_midir_select$type_intern_key(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$literal_slots(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_types$tuple_backing(l1);
	if (!(l2 == NULL)) {
		{ void* __vret = ((vader_struct_vader_core_types$TupleType_t*) l2)->f_elements; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_midir$laid_out_fields(l0, l1);
	if (l3 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(914u, 0u, VADER_ARRAY_KIND_REF, 3367u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	t1 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(914u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3367u);
	l3 = (void*) _a1_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l6 = ((vader_struct_vader_midir$CFGStructField_t*) t0)->f_type;
		vader_array_push_ref((vader_array_t*) l3, l6);
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$live_in_locals(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int64_t l3, l4, l5, l7, l11, l12;
	uint64_t l8, l10;
	int32_t l9, l13;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a0_arr;
	l3 = ((int64_t) (int32_t) l1);
	l4 = ((vader_struct_vader_midir$Liveness_t*) l0)->f_words;
	l3 = vader_chk_mul(i64, l3, l4);
	l4 = INT64_C(0);
	l5 = ((vader_struct_vader_midir$Liveness_t*) l0)->f_words;
	while ((l4 < l5)) {
		l6 = ((vader_struct_vader_midir$Liveness_t*) l0)->f_live_in;
		l7 = vader_chk_add(i64, l3, l4);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		t0 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		l8 = (uint64_t) (int64_t) t0;
		if (l8 == INT64_C(0)) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l9 = INT32_C(0);
		vader_array_t* _pc46_hdr = (vader_array_t*) l2;
		size_t _pc46_len = vader_array_length(_pc46_hdr);
		size_t _pc46_cap = vader_array_is_borrowed(_pc46_hdr) ? (size_t) 0 : vader_array_capacity(_pc46_hdr);
		void* _pc46_slots = _pc46_hdr->buf->slots;
		for (;;) {
			if ((l9 < INT32_C(64))) {
				t0 = ((int64_t) (int32_t) l9);
				l10 = (uint64_t) (int64_t) t0;
				if (((l8 >> (l10 & 63)) & INT64_C(1)) != INT64_C(0)) {
					l11 = vader_chk_mul(i64, l4, INT64_C(64));
					l12 = ((int64_t) (int32_t) l9);
					t0 = vader_chk_add(i64, l11, l12);
					l13 = ((int32_t) (int64_t) t0);
					if (VADER_LIKELY(_pc46_len < _pc46_cap)) {
						((int32_t*) _pc46_slots)[_pc46_len] = (int32_t) (l13);
						_pc46_len += 1;
					} else {
						vader_array_set_length(_pc46_hdr, _pc46_len);
						if (_pc46_hdr->buf->length < _pc46_len) {
							_pc46_hdr->buf->length = _pc46_len;
						}
						vader_array_push_i32((vader_array_t*) l2, l13);
						_pc46_hdr = (vader_array_t*) l2;
						_pc46_len = vader_array_length(_pc46_hdr);
						_pc46_cap = vader_array_is_borrowed(_pc46_hdr) ? (size_t) 0 : vader_array_capacity(_pc46_hdr);
						_pc46_slots = _pc46_hdr->buf->slots;
					}
				}
				l9 = (l9 + INT32_C(1));
				continue;
			}
			vader_array_set_length(_pc46_hdr, _pc46_len);
			if (_pc46_hdr->buf->length < _pc46_len) {
				_pc46_hdr->buf->length = _pc46_len;
			}
			break;
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$local_type(void* l0, int32_t l1) {
	void* l2;
	int64_t l3;
	void* t0;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_midir$StorageCheck_t*) l0)->f_function)->f_locals;
	l3 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	return ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
}

static void* vader_midir$make_extern_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	int64_t l5, l6;
	vader_string_t l8 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	bool l11;
	int32_t l13;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 3u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l7, &l9, &l10, &l12, &l14, &t1, &l8, &l15, &l16,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$fn_metadata(l0);
	l3 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l1)->f_libraries;
	l3 = vader_midir$of_declaration__AnyObject(l0, l3);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params));
	vader_array_t* _a0_arr = vader_array_reserve(840u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2666u);
	l4 = (void*) _a0_arr;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params));
	while ((l5 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_name;
		l9 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_symbol;
		l10 = ((vader_struct_vader_lower_ir$LoweredParam_t*) l7)->f_type;
		l11 = ((vader_struct_vader_midir$FnMetadata_t*) l2)->f_is_extern;
		l12 = vader_midir$import_param_type(l10, l11);
		l13 = ((int32_t) (int64_t) l5);
		vader_struct_vader_midir$CFGParam_t* _a2_obj = (vader_struct_vader_midir$CFGParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGParam_t));
		vader_obj_header_init(_a2_obj, 2666u);
		_a2_obj->f_name = l8;
		_a2_obj->f_symbol = l9;
		_a2_obj->f_type = l12;
		_a2_obj->f_local = l13;
		l14 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l4, l14);
		l5 = (l5 + INT64_C(1));
	}
	l7 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l1)->f_interfaces;
	l7 = vader_midir$of_declaration__AnyObject(l0, l7);
	l8 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
	l9 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_return_type;
	l10 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin;
	l15 = ((vader_struct_vader_midir$FnMetadata_t*) l2)->f_extern_name;
	l11 = ((vader_struct_vader_midir$FnMetadata_t*) l2)->f_is_extern;
	l13 = ((vader_struct_vader_midir$FnMetadata_t*) l2)->f_c_variadic_fixed;
	l2 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l1)->f_wit_functions;
	l2 = vader_midir$of_declaration__AnyObject(l0, l2);
	l12 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l1)->f_wit_types;
	l12 = vader_midir$of_declaration__AnyObject(l0, l12);
	if (l12 == NULL) {
		vader_array_t* _a3_arr = vader_array_new(913u, 0u, VADER_ARRAY_KIND_REF, 3364u);
		l14 = (void*) _a3_arr;
		l16 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_intrinsic;
		vader_struct_vader_midir$CFGExternDecl_t* _a4_obj = (vader_struct_vader_midir$CFGExternDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGExternDecl_t));
		vader_obj_header_init(_a4_obj, 2662u);
		_a4_obj->f_mangled = l8;
		_a4_obj->f_params = l4;
		_a4_obj->f_return_type = l9;
		_a4_obj->f_origin = l10;
		_a4_obj->f_extern_name = l15;
		_a4_obj->f_is_extern = l11;
		_a4_obj->f_c_variadic_fixed = l13;
		_a4_obj->f_library = l3;
		_a4_obj->f_wasm_interface = l7;
		_a4_obj->f_wit = l2;
		_a4_obj->f_wit_types = l14;
		_a4_obj->f_intrinsic = l16;
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l14 = l12;
	l16 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_intrinsic;
	vader_struct_vader_midir$CFGExternDecl_t* _a5_obj = (vader_struct_vader_midir$CFGExternDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGExternDecl_t));
	vader_obj_header_init(_a5_obj, 2662u);
	_a5_obj->f_mangled = l8;
	_a5_obj->f_params = l4;
	_a5_obj->f_return_type = l9;
	_a5_obj->f_origin = l10;
	_a5_obj->f_extern_name = l15;
	_a5_obj->f_is_extern = l11;
	_a5_obj->f_c_variadic_fixed = l13;
	_a5_obj->f_library = l3;
	_a5_obj->f_wasm_interface = l7;
	_a5_obj->f_wit = l2;
	_a5_obj->f_wit_types = l14;
	_a5_obj->f_intrinsic = l16;
	t1 = (void*) _a5_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$make_struct_decl(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	vader_string_t l9 = 0;
	bool l10;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l6, &l8, &l11, &t1, &l7, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir$origin_struct(l0);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredStructDecl_t*) l0)->f_fields));
	vader_array_t* _a0_arr = vader_array_reserve(842u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2669u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_lower_ir$LoweredStructDecl_t*) l0)->f_fields;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_lower_ir$LoweredStructField_t*) l6)->f_name;
		l8 = ((vader_struct_vader_lower_ir$LoweredStructField_t*) l6)->f_type;
		l9 = ((vader_struct_vader_lower_ir$LoweredStructField_t*) l6)->f_name;
		l10 = vader_midir$is_padding(l1, l9);
		vader_struct_vader_midir$CFGStructField_t* _a2_obj = (vader_struct_vader_midir$CFGStructField_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGStructField_t));
		vader_obj_header_init(_a2_obj, 2669u);
		_a2_obj->f_name = l7;
		_a2_obj->f_type = l8;
		_a2_obj->f_c_pad = l10;
		l11 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l2, l11);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l7 = ((vader_struct_vader_lower_ir$LoweredStructDecl_t*) l0)->f_mangled;
	l1 = ((vader_struct_vader_lower_ir$LoweredStructDecl_t*) l0)->f_origin;
	vader_array_t* _a3_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a3_arr;
	vader_struct_vader_midir$CFGStructDecl_t* _a4_obj = (vader_struct_vader_midir$CFGStructDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGStructDecl_t));
	vader_obj_header_init(_a4_obj, 2668u);
	_a4_obj->f_mangled = l7;
	_a4_obj->f_fields = l2;
	_a4_obj->f_origin = l1;
	_a4_obj->f_c_headers = l3;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$mangles_reached(void* l0, vader_box_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	int32_t l6, l12, l16;
	int64_t l7, l8, l14, l15;
	vader_string_t l10 = 0;
	void* t0 = NULL;
	int32_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 1u };
	void* gc_roots[11] = { &l1, &l0, &l2, &l3, &l4, &l5, &l9, &l11, &l13, &t0, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1566u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1681u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	if (l1.tag == 0u) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a5_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l4 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a8_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a8_obj, 1464u);
	_a8_obj->f_ekeys = l3;
	_a8_obj->f_evals = l4;
	_a8_obj->f_index = l5;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a8_obj;
	vader_struct_std_collections$Set__i32_t* _a9_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a9_obj, 1679u);
	_a9_obj->f_inner = t0;
	l3 = (void*) _a9_obj;
	l6 = ((int32_t) l1.payload.i);
	std_collections$add__i32(l3, l6);
	t1 = ((int32_t) l1.payload.i);
	vader_array_t* _a10_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
	((int32_t*) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = (int32_t) t1;
	l4 = (void*) _a10_arr;
	l7 = INT64_C(0);
	for (;;) {
		l8 = vader_array_length(((vader_array_t*) l4));
		if ((l7 < l8)) {
			l5 = ((vader_struct_vader_midir$CallGraph_t*) l0)->f_nodes;
			vader_array_t* _a11_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			l6 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l7];
			vader_array_t* _a12_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l6)
			l9 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l6);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2663u)) {
				l10 = ((vader_struct_vader_midir$CFGFunction_t*) l9)->f_mangled;
				std_collections$add__string(l2, l10);
			}
			l11 = ((vader_struct_vader_support_fixpoint$Graph_t*) ((vader_struct_vader_midir$CallGraph_t*) l0)->f_graph)->f_successors;
			vader_array_t* _a13_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l7)
			l12 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l7];
			vader_array_t* _a14_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l12)
			l13 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l12);
			l14 = vader_array_length(((vader_array_t*) l13));
			l15 = INT64_C(0);
			while ((l15 < l14)) {
				vader_array_t* _a15_slotarr = ((vader_array_t*) l13);
				VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
				l16 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l15];
				t2 = std_collections$add__i32(l3, l16);
				if (t2) {
					vader_array_push_i32((vader_array_t*) l4, l16);
				}
				l15 = (l15 + INT64_C(1));
				VADER_POLL()
			}
			l7 = vader_chk_add(i64, l7, INT64_C(1));
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$mirror_headers(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$origin_struct(l0);
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l2)->f_id;
	l2 = std_collections$Map$std_core$Index$at__i64__AnyObject(l1, l3);
	if (l2 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_std_core$CLibrary_t*) l2)->f_headers; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$multi_dsts(void* l0) {
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2693u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_midir$InstrCall_t*) l0)->f_dsts;
}

static bool vader_midir$names_variable(void* l0, int32_t l1) {
	int32_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2626u)) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_id;
		return t0 == l1;
	}
	return false;
}

static void* vader_midir$narrowed_local_width(void* l0, void* l1, void* l2) {
	int32_t l3;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	vader_box_t l5 = vader_box_null();
	int64_t l6;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u };
	void* gc_roots[8] = { &l5, &l0, &l1, &l2, &l4, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2626u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_local_by_sym_id;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_id;
	l5 = std_collections$Map$std_core$Index$at__i32__vader_midir_LocalId(l4, l3);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = ((int32_t) l5.payload.i);
	l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l6 = ((int64_t) (int32_t) l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	l4 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
	l7 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_type;
	t1 = vader_midir$narrowed_read(l4, l7);
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l8 = vader_core_types$held_integer(l4);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l7 = l8;
	t0 = (void*) &vader_data_50;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	l4 = vader_midir$computation_width(l4, l2, l8);
	if (l4 == NULL) {
		t0 = vader_core_types$machine_integer_type(l7);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$narrowed_read(void* l0, void* l1) {
	void* l2;
	void* l3;
	void* l4;
	vader_string_t l5, l6;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2122u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2122u)) {
			l2 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
			l3 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds;
			t0 = vader_support_integer$same_interval(l2, l3);
			if (t0) {
				return false;
			}
		}
	}
	l3 = vader_core_types$held_integer(l0);
	if (l3 == NULL) {
		return false;
	}
	l2 = l3;
	l4 = vader_core_types$held_integer(l1);
	if (l4 == NULL) {
		return false;
	}
	l3 = l4;
	l5 = ((vader_struct_vader_support_integer$MachineInteger_t*) l2)->f_name;
	l6 = ((vader_struct_vader_support_integer$MachineInteger_t*) l3)->f_name;
	return l5 != l6;
}

static bool vader_midir$narrower(void* l0, void* l1) {
	int64_t l2, l3;
	if (!(l1 == NULL)) {
		l2 = ((vader_struct_vader_support_integer$MachineInteger_t*) l0)->f_bits;
		l3 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_bits;
		return (l2 < l3);
	}
	return true;
}

void* vader_midir$natural_loop_bodies(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l19 = NULL;
	int64_t l6, l7, l9, l10, l20, l21;
	int32_t l8, l11, l16, l18, l22;
	vader_box_t l17 = vader_box_null();
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u };
	void* gc_roots[13] = { &l17, &l0, &l1, &l2, &l3, &l4, &l5, &l12, &l13, &l14, &l15, &l19, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_Any__t* _a3_obj = (vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_Any__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_Any__t));
	vader_obj_header_init(_a3_obj, 1660u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	while ((l6 < l7)) {
		l8 = ((int32_t) (int64_t) l6);
		vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l4 = (void*) _a4_arr;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l5 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		l9 = vader_array_length(((vader_array_t*) l5));
		l10 = INT64_C(0);
		vader_array_t* _pc39_hdr = (vader_array_t*) l4;
		size_t _pc39_len = vader_array_length(_pc39_hdr);
		size_t _pc39_cap = vader_array_is_borrowed(_pc39_hdr) ? (size_t) 0 : vader_array_capacity(_pc39_hdr);
		void* _pc39_slots = _pc39_hdr->buf->slots;
		for (;;) {
			if ((l10 < l9)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				l11 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l10];
				t0 = vader_midir$dominates(l2, l8, l11);
				if (t0) {
					if (VADER_LIKELY(_pc39_len < _pc39_cap)) {
						((int32_t*) _pc39_slots)[_pc39_len] = (int32_t) (l11);
						_pc39_len += 1;
					} else {
						vader_array_set_length(_pc39_hdr, _pc39_len);
						if (_pc39_hdr->buf->length < _pc39_len) {
							_pc39_hdr->buf->length = _pc39_len;
						}
						vader_array_push_i32((vader_array_t*) l4, l11);
						_pc39_hdr = (vader_array_t*) l4;
						_pc39_len = vader_array_length(_pc39_hdr);
						_pc39_cap = vader_array_is_borrowed(_pc39_hdr) ? (size_t) 0 : vader_array_capacity(_pc39_hdr);
						_pc39_slots = _pc39_hdr->buf->slots;
					}
				}
				l10 = (l10 + INT64_C(1));
				continue;
			}
			vader_array_set_length(_pc39_hdr, _pc39_len);
			if (_pc39_hdr->buf->length < _pc39_len) {
				_pc39_hdr->buf->length = _pc39_len;
			}
			break;
		}
		t1 = vader_array_length(((vader_array_t*) l4));
		if (t1 == INT64_C(0)) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l12 = (void*) _a7_arr;
		vader_array_t* _a8_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
		l13 = (void*) _a8_arr;
		vader_array_t* _a9_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l14 = (void*) _a9_arr;
		vader_struct_std_collections$Map__vader_midir_BlockId__bool_t* _a10_obj = (vader_struct_std_collections$Map__vader_midir_BlockId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_BlockId__bool_t));
		vader_obj_header_init(_a10_obj, 1659u);
		_a10_obj->f_ekeys = l12;
		_a10_obj->f_evals = l13;
		_a10_obj->f_index = l14;
		_a10_obj->f_mask = INT64_C(0);
		_a10_obj->f_grow_at = INT64_C(0);
		_a10_obj->f_size = INT64_C(0);
		_a10_obj->f_tombs = INT64_C(0);
		t2 = (void*) _a10_obj;
		vader_struct_std_collections$Set__vader_midir_BlockId_t* _a11_obj = (vader_struct_std_collections$Set__vader_midir_BlockId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_BlockId_t));
		vader_obj_header_init(_a11_obj, 1684u);
		_a11_obj->f_inner = t2;
		l15 = (void*) _a11_obj;
		std_collections$add__vader_midir$BlockId(l15, l8);
		for (;;) {
			l17 = vader_array_remove_last((vader_array_t*) l4);
			if (!(l17.tag == 0u)) {
				l16 = ((int32_t) l17.payload.i);
				t0 = std_collections$add__vader_midir$BlockId(l15, l16);
				if (!(t0)) {
					VADER_POLL()
					continue;
				}
				l18 = l16;
				vader_array_t* _a12_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l18)
				l19 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l18);
				l20 = vader_array_length(((vader_array_t*) l19));
				l21 = INT64_C(0);
				while ((l21 < l20)) {
					vader_array_t* _a13_slotarr = ((vader_array_t*) l19);
					VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
					l22 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l21];
					t0 = vader_midir$BlockId$std_core$Equals$equals(l22, l8);
					if (!(t0)) {
						vader_array_push_i32((vader_array_t*) l4, l22);
					}
					l21 = (l21 + INT64_C(1));
				}
				VADER_POLL()
				continue;
			}
			break;
		}
		std_collections$Map$std_core$IndexSet$set_at__vader_midir_BlockId__AnyObject(l3, l8, l15);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$new_block(void* l0, void* l1) {
	int32_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_blocks));
	l2 = ((int32_t) (int64_t) t0);
	l3 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_blocks;
	vader_array_t* _a0_arr = vader_array_new(935u, 0u, VADER_ARRAY_KIND_REF, 3788u);
	l4 = (void*) _a0_arr;
	vader_struct_vader_midir$MutableBlock_t* _a1_obj = (vader_struct_vader_midir$MutableBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$MutableBlock_t));
	vader_obj_header_init(_a1_obj, 2721u);
	_a1_obj->f_id = l2;
	_a1_obj->f_instructions = l4;
	_a1_obj->f_terminator = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_span = l1;
	l4 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ int32_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$new_project_ctx(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	int64_t l13, l14, l15, l16;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 1u };
	void* gc_roots[18] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l17, &l18, &t2,
		&t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__std_collections_Set_Any__t* _a3_obj = (vader_struct_std_collections$Map__i32__std_collections_Set_Any__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__std_collections_Set_Any__t));
	vader_obj_header_init(_a3_obj, 1474u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1136u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a6_arr;
	vader_struct_std_collections$Map__i64__std_collections_Set_Any__t* _a7_obj = (vader_struct_std_collections$Map__i64__std_collections_Set_Any__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__std_collections_Set_Any__t));
	vader_obj_header_init(_a7_obj, 1524u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l4;
	_a7_obj->f_index = l5;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1136u);
	l4 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l5 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a10_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a11_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a11_obj, 1515u);
	_a11_obj->f_ekeys = l4;
	_a11_obj->f_evals = l5;
	_a11_obj->f_index = l6;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a11_obj;
	vader_array_t* _a12_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l5 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l6 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a14_arr;
	vader_struct_std_collections$Map__string__AnyObject___t* _a15_obj = (vader_struct_std_collections$Map__string__AnyObject___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject___t));
	vader_obj_header_init(_a15_obj, 1560u);
	_a15_obj->f_ekeys = l5;
	_a15_obj->f_evals = l6;
	_a15_obj->f_index = l7;
	_a15_obj->f_mask = INT64_C(0);
	_a15_obj->f_grow_at = INT64_C(0);
	_a15_obj->f_size = INT64_C(0);
	_a15_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a15_obj;
	vader_array_t* _a16_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l7 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l8 = (void*) _a18_arr;
	vader_struct_std_collections$Map__i32__AnyObject___t* _a19_obj = (vader_struct_std_collections$Map__i32__AnyObject___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject___t));
	vader_obj_header_init(_a19_obj, 1461u);
	_a19_obj->f_ekeys = l6;
	_a19_obj->f_evals = l7;
	_a19_obj->f_index = l8;
	_a19_obj->f_mask = INT64_C(0);
	_a19_obj->f_grow_at = INT64_C(0);
	_a19_obj->f_size = INT64_C(0);
	_a19_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a19_obj;
	vader_array_t* _a20_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l7 = (void*) _a20_arr;
	vader_array_t* _a21_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l8 = (void*) _a21_arr;
	vader_array_t* _a22_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l9 = (void*) _a22_arr;
	vader_struct_std_collections$Map__string__i32_t* _a23_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a23_obj, 1567u);
	_a23_obj->f_ekeys = l7;
	_a23_obj->f_evals = l8;
	_a23_obj->f_index = l9;
	_a23_obj->f_mask = INT64_C(0);
	_a23_obj->f_grow_at = INT64_C(0);
	_a23_obj->f_size = INT64_C(0);
	_a23_obj->f_tombs = INT64_C(0);
	l7 = (void*) _a23_obj;
	vader_array_t* _a24_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l8 = (void*) _a24_arr;
	vader_array_t* _a25_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l9 = (void*) _a25_arr;
	vader_array_t* _a26_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l10 = (void*) _a26_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a27_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a27_obj, 1465u);
	_a27_obj->f_ekeys = l8;
	_a27_obj->f_evals = l9;
	_a27_obj->f_index = l10;
	_a27_obj->f_mask = INT64_C(0);
	_a27_obj->f_grow_at = INT64_C(0);
	_a27_obj->f_size = INT64_C(0);
	_a27_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a27_obj;
	vader_array_t* _a28_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l9 = (void*) _a28_arr;
	vader_array_t* _a29_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l10 = (void*) _a29_arr;
	vader_array_t* _a30_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l11 = (void*) _a30_arr;
	vader_struct_std_collections$Map__string__i32_t* _a31_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a31_obj, 1567u);
	_a31_obj->f_ekeys = l9;
	_a31_obj->f_evals = l10;
	_a31_obj->f_index = l11;
	_a31_obj->f_mask = INT64_C(0);
	_a31_obj->f_grow_at = INT64_C(0);
	_a31_obj->f_size = INT64_C(0);
	_a31_obj->f_tombs = INT64_C(0);
	l9 = (void*) _a31_obj;
	vader_array_t* _a32_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l10 = (void*) _a32_arr;
	vader_array_t* _a33_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l11 = (void*) _a33_arr;
	vader_array_t* _a34_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l12 = (void*) _a34_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a35_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a35_obj, 1465u);
	_a35_obj->f_ekeys = l10;
	_a35_obj->f_evals = l11;
	_a35_obj->f_index = l12;
	_a35_obj->f_mask = INT64_C(0);
	_a35_obj->f_grow_at = INT64_C(0);
	_a35_obj->f_size = INT64_C(0);
	_a35_obj->f_tombs = INT64_C(0);
	l10 = (void*) _a35_obj;
	vader_struct_vader_midir$CalleeLookup_t* _a36_obj = (vader_struct_vader_midir$CalleeLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CalleeLookup_t));
	vader_obj_header_init(_a36_obj, 2672u);
	_a36_obj->f_fn_by_mangle = l7;
	_a36_obj->f_fn_by_symbol = l8;
	_a36_obj->f_import_by_mangle = l9;
	_a36_obj->f_import_by_symbol = l10;
	l7 = (void*) _a36_obj;
	vader_array_t* _a37_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_REF, 914u);
	l8 = (void*) _a37_arr;
	vader_array_t* _a38_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_REF, 914u);
	l9 = (void*) _a38_arr;
	vader_struct_vader_midir$SlotTypes_t* _a39_obj = (vader_struct_vader_midir$SlotTypes_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$SlotTypes_t));
	vader_obj_header_init(_a39_obj, 2725u);
	_a39_obj->f_fields = l5;
	_a39_obj->f_plain_fields = l6;
	_a39_obj->f_callees = l7;
	_a39_obj->f_function_params = l8;
	_a39_obj->f_import_params = l9;
	l5 = (void*) _a39_obj;
	l6 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l6)->f_evals;
	l13 = INT64_C(0);
	l14 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l6)->f_size;
	while ((l13 < l14)) {
		vader_array_t* _a40_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a40_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a40_slotarr, l13)
		t0 = vader_array_box_slots(_a40_slotarr->buf)[vader_array_offset(_a40_slotarr) + (size_t) l13];
		t1 = t0.payload.s;
		vader_array_t* _a41_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l13)
		t2 = vader_array_ref_load_obj(_a41_slotarr->buf, vader_array_offset(_a41_slotarr) + (size_t) l13);
		l6 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t2)->f_decls;
		l15 = vader_array_length(((vader_array_t*) l6));
		l16 = INT64_C(0);
		while ((l16 < l15)) {
			vader_array_t* _a42_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l16)
			l9 = vader_array_ref_load_obj(_a42_slotarr->buf, vader_array_offset(_a42_slotarr) + (size_t) l16);
			vader_midir$note_slot_types(l5, l9);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2623u)) {
				l10 = l9;
				vader_midir$record_callback_slots(l2, l3, l4, l10);
			}
			l16 = (l16 + INT64_C(1));
			VADER_POLL()
		}
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	vader_midir$record_wrapped_callbacks(l2, l4, l3);
	vader_array_t* _a43_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a43_arr;
	vader_array_t* _a44_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l4 = (void*) _a44_arr;
	vader_array_t* _a45_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a45_arr;
	vader_array_t* _a46_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a46_arr;
	vader_struct_std_collections$Map__string__i32_t* _a47_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a47_obj, 1567u);
	_a47_obj->f_ekeys = l4;
	_a47_obj->f_evals = l6;
	_a47_obj->f_index = l7;
	_a47_obj->f_mask = INT64_C(0);
	_a47_obj->f_grow_at = INT64_C(0);
	_a47_obj->f_size = INT64_C(0);
	_a47_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a47_obj;
	l6 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_const_fn_wrap;
	l7 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_const_inline;
	l8 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_const_fresh_copy;
	l9 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_globals;
	l10 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_data_pool;
	l11 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_identity_compared;
	vader_array_t* _a48_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l12 = (void*) _a48_arr;
	vader_array_t* _a49_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1136u);
	l17 = (void*) _a49_arr;
	vader_array_t* _a50_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l18 = (void*) _a50_arr;
	vader_struct_std_collections$Map__string__i64_t* _a51_obj = (vader_struct_std_collections$Map__string__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i64_t));
	vader_obj_header_init(_a51_obj, 1569u);
	_a51_obj->f_ekeys = l12;
	_a51_obj->f_evals = l17;
	_a51_obj->f_index = l18;
	_a51_obj->f_mask = INT64_C(0);
	_a51_obj->f_grow_at = INT64_C(0);
	_a51_obj->f_size = INT64_C(0);
	_a51_obj->f_tombs = INT64_C(0);
	l12 = (void*) _a51_obj;
	vader_struct_vader_midir$ProjectCtx_t* _a52_obj = (vader_struct_vader_midir$ProjectCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ProjectCtx_t));
	vader_obj_header_init(_a52_obj, 2723u);
	_a52_obj->f_strings = l3;
	_a52_obj->f_string_index = l4;
	_a52_obj->f_const_fn_wrap = l6;
	_a52_obj->f_const_inline = l7;
	_a52_obj->f_const_fresh_copy = l8;
	_a52_obj->f_extern_callbacks = l2;
	_a52_obj->f_diags = l1;
	_a52_obj->f_globals = l9;
	_a52_obj->f_slots = l5;
	_a52_obj->f_data_pool = l10;
	_a52_obj->f_identity_compared = l11;
	_a52_obj->f_shared_structs = l12;
	t2 = (void*) _a52_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$node_callees(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l6, l7, l9, l10, l13, l14;
	int32_t l15;
	int32_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l11, &l12, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2662u)) {
		t0 = ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_foreign_callbacks;
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) t0;
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2663u))) {
		vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		t1 = (void*) _a1_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l4 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a4_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a5_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a5_obj, 1464u);
	_a5_obj->f_ekeys = l3;
	_a5_obj->f_evals = l4;
	_a5_obj->f_index = l5;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a5_obj;
	vader_struct_std_collections$Set__i32_t* _a6_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a6_obj, 1679u);
	_a6_obj->f_inner = t1;
	l3 = (void*) _a6_obj;
	vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a7_arr;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_blocks;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
		t1 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_midir$BasicBlock_t*) t1)->f_instructions;
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l10);
			l12 = vader_midir$instruction_callees(l0, l11);
			l13 = vader_array_length(((vader_array_t*) l12));
			l14 = INT64_C(0);
			while ((l14 < l13)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				l15 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l14];
				t2 = std_collections$add__i32(l3, l15);
				if (t2) {
					vader_array_push_i32((vader_array_t*) l4, l15);
				}
				l14 = (l14 + INT64_C(1));
				VADER_POLL()
			}
			vader_midir$note_taken(l0, l11, l2);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$node_shrinks_by_itself(void* l0) {
	bool l1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2663u)) {
		l1 = vader_midir$body_shrinks_by_itself(l0);
		{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2662u)) {
		l1 = vader_midir$extern_shrinks_by_itself(l0);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2684u || ((vader_obj_header_t*) l0)->type_index == 2685u))) {
		l1 = false;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2732u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = true;
	}
	{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$nodes_of(void* l0) {
	int64_t l1, l5;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l0)->f_inner)->f_size;
	if ((INT64_C(0) < l1)) {
		l1 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l0)->f_inner)->f_size;
	} else {
		l1 = INT64_C(0);
	}
	vader_array_t* _a0_arr = vader_array_reserve(426u, (int64_t) l1, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l3)->f_inner)->f_ekeys;
	l1 = INT64_C(0);
	l5 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l3)->f_inner)->f_size;
	vader_array_t* _pc33_hdr = (vader_array_t*) l2;
	size_t _pc33_len = vader_array_length(_pc33_hdr);
	size_t _pc33_cap = vader_array_is_borrowed(_pc33_hdr) ? (size_t) 0 : vader_array_capacity(_pc33_hdr);
	void* _pc33_slots = _pc33_hdr->buf->slots;
	for (;;) {
		if ((l1 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
			l6 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1];
			if (VADER_LIKELY(_pc33_len < _pc33_cap)) {
				((int32_t*) _pc33_slots)[_pc33_len] = (int32_t) (l6);
				_pc33_len += 1;
			} else {
				vader_array_set_length(_pc33_hdr, _pc33_len);
				if (_pc33_hdr->buf->length < _pc33_len) {
					_pc33_hdr->buf->length = _pc33_len;
				}
				vader_array_push_i32((vader_array_t*) l2, l6);
				_pc33_hdr = (vader_array_t*) l2;
				_pc33_len = vader_array_length(_pc33_hdr);
				_pc33_cap = vader_array_is_borrowed(_pc33_hdr) ? (size_t) 0 : vader_array_capacity(_pc33_hdr);
				_pc33_slots = _pc33_hdr->buf->slots;
			}
			l1 = (l1 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc33_hdr, _pc33_len);
		if (_pc33_hdr->buf->length < _pc33_len) {
			_pc33_hdr->buf->length = _pc33_len;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir$note_params(void* l0, vader_string_t l1, void* l2, void* l3, bool l4) {
	void* l5 = NULL;
	int32_t l6;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l5, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l4)) {
		l5 = ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_callees;
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_function_params));
		l6 = ((int32_t) (int64_t) t0);
		vader_midir$index_function(l5, l1, l2, l6);
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_function_params, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_callees;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_import_params));
	l6 = ((int32_t) (int64_t) t0);
	vader_midir$index_import(l5, l1, l2, l6);
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_import_params, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$note_slot_types(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	bool l8;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &t0, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2641u)) {
		l2 = vader_midir$make_struct_decl(l1);
		vader_midir$note_struct_fields(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2623u)) {
		vader_array_t* _a0_arr = vader_array_new(914u, 0u, VADER_ARRAY_KIND_REF, 3367u);
		l2 = (void*) _a0_arr;
		l3 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l1)->f_params;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			l6 = ((vader_struct_vader_lower_ir$LoweredParam_t*) t0)->f_type;
			vader_array_push_ref((vader_array_t*) l2, l6);
			l5 = (l5 + INT64_C(1));
		}
		l7 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l1)->f_mangled;
		l3 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l1)->f_origin)->f_symbol;
		l8 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l1)->f_body == NULL;
		vader_midir$note_params(l0, l7, l3, l2, l8);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$note_struct_fields(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	int32_t l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_fields;
	l3 = ((vader_struct_vader_midir$CFGStructDecl_t*) l1)->f_origin;
	l4 = ((vader_struct_vader_midir$CFGStructDecl_t*) l1)->f_mangled;
	l4 = vader_midir$layout_key(l3, l4);
	l3 = ((vader_struct_vader_midir$CFGStructDecl_t*) l1)->f_fields;
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l4, l3);
	l3 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGStructDecl_t*) l1)->f_origin)->f_symbol;
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l3;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGStructDecl_t*) l1)->f_origin)->f_type_arguments));
	if (t0 == INT64_C(0)) {
		l3 = ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_plain_fields;
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
		l2 = ((vader_struct_vader_midir$CFGStructDecl_t*) l1)->f_fields;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l3, l5, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$note_taken(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int32_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$taken_function(l1);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_midir$taken_node(l0, l3);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2705u))) {
		std_collections$add__i32(((vader_struct_vader_midir$TakenFunctions_t*) l2)->f_as_values, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_collections$add__i32(((vader_struct_vader_midir$TakenFunctions_t*) l2)->f_as_addresses, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir$of_declaration__AnyObject(void* l0, void* l1) {
	void* l2;
	int64_t l3;
	void* t0;
	l2 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_decl;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1792u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l2)->f_id;
	t0 = std_collections$Map$std_core$Index$at__i64__AnyObject(l1, l3);
	return t0;
}

static bool vader_midir$only_leaves(void* l0) {
	void* l1;
	int64_t t0;
	if (((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing == NULL) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts));
		if (t0 != INT64_C(1)) {
			return false;
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2608u || ((vader_obj_header_t*) l1)->type_index == 2616u))) {
			return true;
		}
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2639u))) {
			return false;
		}
		l1 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l1)->f_value;
		if (l1 == NULL) {
			return true;
		}
		return (l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2607u || ((vader_obj_header_t*) l1)->type_index == 2626u || ((vader_obj_header_t*) l1)->type_index == 2629u || ((vader_obj_header_t*) l1)->type_index == 2636u));
	}
	return false;
}

static void* vader_midir$operand_edges(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	int32_t l2, l3, l5, l6, l7;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2647u)) {
		if (((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_op == INT32_C(1)) {
			l1 = vader_midir$operand_edges(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand);
			l2 = ((vader_struct_vader_midir$OperandEdges_t*) l1)->f_on_false;
			l3 = ((vader_struct_vader_midir$OperandEdges_t*) l1)->f_on_true;
			vader_struct_vader_midir$OperandEdges_t* _a0_obj = (vader_struct_vader_midir$OperandEdges_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$OperandEdges_t));
			vader_obj_header_init(_a0_obj, 2722u);
			_a0_obj->f_on_true = l2;
			_a0_obj->f_on_false = l3;
			t0 = (void*) _a0_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2605u)) {
		t1 = vader_midir$is_short_circuit_op(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_op);
		if (t1) {
			l1 = vader_midir$operand_edges(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left);
			l4 = vader_midir$operand_edges(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right);
			if (!(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_op == INT32_C(10))) {
				l5 = ((vader_struct_vader_midir$OperandEdges_t*) l1)->f_on_true;
				l6 = ((vader_struct_vader_midir$OperandEdges_t*) l4)->f_on_true;
				l6 = vader_chk_add(i32, l5, l6);
				l7 = ((vader_struct_vader_midir$OperandEdges_t*) l4)->f_on_false;
				vader_struct_vader_midir$OperandEdges_t* _a1_obj = (vader_struct_vader_midir$OperandEdges_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$OperandEdges_t));
				vader_obj_header_init(_a1_obj, 2722u);
				_a1_obj->f_on_true = l6;
				_a1_obj->f_on_false = l7;
				t0 = (void*) _a1_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l2 = ((vader_struct_vader_midir$OperandEdges_t*) l4)->f_on_true;
			l3 = ((vader_struct_vader_midir$OperandEdges_t*) l1)->f_on_false;
			l5 = ((vader_struct_vader_midir$OperandEdges_t*) l4)->f_on_false;
			l3 = vader_chk_add(i32, l3, l5);
			vader_struct_vader_midir$OperandEdges_t* _a2_obj = (vader_struct_vader_midir$OperandEdges_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$OperandEdges_t));
			vader_obj_header_init(_a2_obj, 2722u);
			_a2_obj->f_on_true = l2;
			_a2_obj->f_on_false = l3;
			t0 = (void*) _a2_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	vader_struct_vader_midir$OperandEdges_t* _a3_obj = (vader_struct_vader_midir$OperandEdges_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$OperandEdges_t));
	vader_obj_header_init(_a3_obj, 2722u);
	_a3_obj->f_on_true = INT32_C(1);
	_a3_obj->f_on_false = INT32_C(1);
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$operand_width(void* l0, void* l1) {
	void* t0;
	if (!(l0 == NULL)) {
		t0 = vader_core_types$held_integer(l0);
		return t0;
	}
	return l1;
}

static void* vader_midir$origin_struct(void* l0) {
	void* l1;
	l1 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredStructDecl_t*) l0)->f_origin)->f_decl;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1836u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

static void* vader_midir$param_types(void* l0) {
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
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(914u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3367u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_midir$CFGParam_t*) t1)->f_type;
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$params_of(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	int32_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l2, &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$function_called(((vader_struct_vader_midir$SlotTypes_t*) l0)->f_callees, l1);
	if (!(l2.tag == 0u)) {
		l3 = ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_function_params;
		l4 = ((int32_t) l2.payload.i);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_midir$import_called(((vader_struct_vader_midir$SlotTypes_t*) l0)->f_callees, l1);
	if (l2.tag == 0u) {
		vader_array_t* _a1_arr = vader_array_new(914u, 0u, VADER_ARRAY_KIND_REF, 3367u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int32_t) l2.payload.i);
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$SlotTypes_t*) l0)->f_import_params);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$place_slot(void* l0, vader_box_t l1, void* l2) {
	int32_t l3;
	vader_box_t l4 = vader_box_null();
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l6;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[9] = { &l1, &l4, &l0, &l2, &l5, &l7, &l8, &t0, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = l1;
	if (l4.tag == 0u) {
		{ void* __vret = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_type, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((int32_t) l4.payload.i);
	l5 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l6 = ((int64_t) (int32_t) l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	l5 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
	l7 = ((vader_struct_vader_midir$ProjectCtx_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_project)->f_slots;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2621u)) {
		l9 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l2)->f_field;
		l8 = vader_midir$field_slot(l7, l5, l9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2648u)) {
		l9 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l2)->f_field;
		l8 = vader_midir$field_slot(l7, l5, l9);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2628u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l8 = vader_midir$element_slot(l5);
	}
	l5 = l8;
	if (l5 == NULL) {
		{ void* __vret = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_type, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_midir$pos_key(int32_t l0, int64_t l1) {
	int64_t t0, t1;
	t0 = vader_chk_mul(i64, ((int64_t) (int32_t) l0), INT64_C(1000000));
	t1 = vader_chk_add(i64, t0, l1);
	return t1;
}

void* vader_midir$predecessors_of(void* l0) {
	int64_t l1, l4, l7, l8;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	int32_t l9, l11;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l5, &l6, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	l2 = (void*) &vader_fn_static___lambda_vader_midir_11;
	l2 = std_core$filled__vader_midir_BlockId__(l1, l2);
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l1 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = vader_midir$successors_of(l5);
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l9 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l8];
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l11 = ((vader_struct_vader_midir$BasicBlock_t*) l5)->f_id;
			vader_array_push_i32((vader_array_t*) l10, l11);
			l8 = (l8 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$reachable_blocks(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	int32_t l6;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_midir_BlockId__bool_t* _a3_obj = (vader_struct_std_collections$Map__vader_midir_BlockId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_BlockId__bool_t));
	vader_obj_header_init(_a3_obj, 1659u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__vader_midir_BlockId_t* _a4_obj = (vader_struct_std_collections$Set__vader_midir_BlockId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_BlockId_t));
	vader_obj_header_init(_a4_obj, 1684u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	if (t1 == INT64_C(0)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_midir$reverse_postorder(l0);
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l6 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l5];
		std_collections$add__vader_midir$BlockId(l1, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$read_as(void* l0, int32_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	int64_t l5;
	void* t0 = NULL;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l5 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	t1 = vader_midir$narrowed_read(((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type, l2);
	if (!(t1)) {
		{ int32_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_midir$cast_local(l0, l1, l2, 2473u, l3);
	{ int32_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$read_type(void* l0, void* l1) {
	bool t0;
	t0 = vader_midir$narrowed_read(l0, l1);
	if (!(t0)) {
		return l1;
	}
	return l0;
}

static void vader_midir$record_callback_slots(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l9;
	int32_t l10;
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l6, &l7, &l8, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l3)->f_origin)->f_decl;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1792u)) {
		t0 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l4)->f_decorators, (uint8_t) 12);
		if (t0) {
			if (!(((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l3)->f_body == NULL)) {
				l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l4)->f_id;
				std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(l2, l5, l3);
				{ vader_gc_top = gc_frame.prev; return; }
			}
			vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1136u);
			l6 = (void*) _a0_arr;
			vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
			l7 = (void*) _a1_arr;
			vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
			l8 = (void*) _a2_arr;
			vader_struct_std_collections$Map__i64__bool_t* _a3_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
			vader_obj_header_init(_a3_obj, 1520u);
			_a3_obj->f_ekeys = l6;
			_a3_obj->f_evals = l7;
			_a3_obj->f_index = l8;
			_a3_obj->f_mask = INT64_C(0);
			_a3_obj->f_grow_at = INT64_C(0);
			_a3_obj->f_size = INT64_C(0);
			_a3_obj->f_tombs = INT64_C(0);
			t1 = (void*) _a3_obj;
			vader_struct_std_collections$Set__i64_t* _a4_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
			vader_obj_header_init(_a4_obj, 1680u);
			_a4_obj->f_inner = t1;
			l6 = (void*) _a4_obj;
			l5 = INT64_C(0);
			l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l3)->f_params));
			while ((l5 < l9)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l3)->f_params);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
				t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
				t2 = vader_core_types$callback_type(((vader_struct_vader_lower_ir$LoweredParam_t*) t1)->f_type);
				if (!(t2 == NULL)) {
					std_collections$add__i64(l6, l5);
				}
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
			}
			l7 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l3)->f_origin)->f_symbol;
			t3 = std_collections$len__i64(l6);
			if ((t3 > INT64_C(0))) {
				if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2106u)) {
					l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l4)->f_id;
					std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(l1, l5, l6);
					l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l7)->f_id;
					std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l0, l10, l6);
					{ vader_gc_top = gc_frame.prev; return; }
				}
				{ vader_gc_top = gc_frame.prev; return; }
			}
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$record_wrapped_callbacks(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	int64_t l6, l7, l8, l9, l19, l20, l21, l22;
	int32_t l23;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u };
	void* gc_roots[16] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17, &l18, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	l4 = ((vader_struct_std_collections$Map__i64__vader_lower_ir_LoweredFnDecl_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__i64__vader_lower_ir_LoweredFnDecl_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__i64__vader_lower_ir_LoweredFnDecl_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l8 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l9 = l8;
		l10 = l3;
		l12 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l9);
		{
			if (!(l12 == NULL)) {
				l11 = l12;
				l13 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l10)->f_origin)->f_decl;
				l14 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l10)->f_origin)->f_symbol;
				if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 1792u)) {
					if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2106u)) {
						vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1136u);
						l15 = (void*) _a2_arr;
						vader_array_t* _a3_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
						l16 = (void*) _a3_arr;
						vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
						l17 = (void*) _a4_arr;
						vader_struct_std_collections$Map__i64__bool_t* _a5_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
						vader_obj_header_init(_a5_obj, 1520u);
						_a5_obj->f_ekeys = l15;
						_a5_obj->f_evals = l16;
						_a5_obj->f_index = l17;
						_a5_obj->f_mask = INT64_C(0);
						_a5_obj->f_grow_at = INT64_C(0);
						_a5_obj->f_size = INT64_C(0);
						_a5_obj->f_tombs = INT64_C(0);
						t0 = (void*) _a5_obj;
						vader_struct_std_collections$Set__i64_t* _a6_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
						vader_obj_header_init(_a6_obj, 1680u);
						_a6_obj->f_inner = t0;
						l18 = (void*) _a6_obj;
						l19 = INT64_C(0);
						l20 = INT64_C(0);
						l21 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_params));
						while ((l20 < l21)) {
							vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_params);
							VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l20)
							t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l20);
							t1 = toolchain_ast$left_out_of_call(t0);
							if (t1) {
								l19 = vader_chk_add(i64, l19, INT64_C(1));
							} else {
								t1 = std_collections$Set$std_core$Contains$contains__i64(l11, l20);
								if (t1) {
									l22 = vader_chk_sub(i64, l20, l19);
									std_collections$add__i64(l18, l22);
								}
							}
							l20 = (l20 + INT64_C(1));
							VADER_POLL()
						}
						l23 = ((vader_struct_vader_core_symbol$Symbol_t*) l14)->f_id;
						std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l0, l23, l18);
						goto end_34;
					}
				}
			}
		} end_34: ;
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir$resolve_loop_frame(void* l0, vader_box_t l1) {
	int64_t l2;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	int64_t t0;
	bool t1;
	vader_string_t t2 = 0;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l1, &l0, &l3, &l4, &l5, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 0u) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack));
		l2 = vader_chk_sub(i64, t0, INT64_C(1));
		while ((l2 >= INT64_C(0))) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
			l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
			t1 = ((vader_struct_vader_midir$LoopFrame_t*) l3)->f_block;
			if (!(t1)) {
				{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l2 = vader_chk_sub(i64, l2, INT64_C(1));
		}
		l4 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_mangled;
		t2 = concat_3(3218u, l4, 1512u);
		vader_host_std_core$Runtime$panic(t2);
		vader_unreachable("a no-return call returned");
	} else {
		l4 = l1.payload.s;
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack));
		l2 = vader_chk_sub(i64, t0, INT64_C(1));
		while ((l2 >= INT64_C(0))) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_loop_stack);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
			l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
			if (!(((vader_struct_vader_midir$LoopFrame_t*) l3)->f_label.tag == 0u)) {
				t2 = ((vader_struct_vader_midir$LoopFrame_t*) l3)->f_label.payload.s;
				if (t2 == l4) {
					{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			l2 = vader_chk_sub(i64, l2, INT64_C(1));
		}
		l5 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_mangled;
		t2 = concat_5(3218u, l5, 1666u, l4, 1428u);
		t3 = concat_2(t2, 3647u);
		vader_host_std_core$Runtime$panic(t3);
		vader_unreachable("a no-return call returned");
	}
	vader_gc_top = gc_frame.prev;
}

static bool vader_midir$returns_only_never(void* l0, void* l1) {
	void* l2;
	void* l9;
	int64_t l3, l4, l6, l8, l10;
	int32_t l5;
	bool l7;
	void* t0;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l6 = ((int64_t) (int32_t) l5);
		if ((INT64_C(0) <= l6)) {
			l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
			l7 = (l6 < l8);
		} else {
			l7 = false;
		}
		if (!(l7)) {
			return false;
		}
		l9 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals;
		l10 = ((int64_t) (int32_t) l5);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
		if (!((((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type != NULL && ((vader_obj_header_t*) ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type)->type_index == 2119u))) {
			return false;
		}
		l4 = (l4 + INT64_C(1));
	}
	return true;
}

void* vader_midir$reverse_postorder(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3;
	int32_t l4;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 1u, VADER_ARRAY_KIND_BOOL, 1130u);
	((uint8_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (uint8_t) false;
	l2 = (void*) _a1_arr;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a2_arr = vader_array_repeat((vader_array_t*) l2, (int64_t) l3);
	l2 = (void*) _a2_arr;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry;
	vader_midir$walk_rpo(l0, l4, l2, l1);
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a3_arr = vader_array_reserve(426u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a3_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _pc28_hdr = (vader_array_t*) l2;
	size_t _pc28_len = vader_array_length(_pc28_hdr);
	size_t _pc28_cap = vader_array_is_borrowed(_pc28_hdr) ? (size_t) 0 : vader_array_capacity(_pc28_hdr);
	void* _pc28_slots = _pc28_hdr->buf->slots;
	for (;;) {
		if ((l3 > INT64_C(0))) {
			l3 = vader_chk_sub(i64, l3, INT64_C(1));
			vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l3)
			l4 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l3];
			if (VADER_LIKELY(_pc28_len < _pc28_cap)) {
				((int32_t*) _pc28_slots)[_pc28_len] = (int32_t) (l4);
				_pc28_len += 1;
			} else {
				vader_array_set_length(_pc28_hdr, _pc28_len);
				if (_pc28_hdr->buf->length < _pc28_len) {
					_pc28_hdr->buf->length = _pc28_len;
				}
				vader_array_push_i32((vader_array_t*) l2, l4);
				_pc28_hdr = (vader_array_t*) l2;
				_pc28_len = vader_array_length(_pc28_hdr);
				_pc28_cap = vader_array_is_borrowed(_pc28_hdr) ? (size_t) 0 : vader_array_capacity(_pc28_hdr);
				_pc28_slots = _pc28_hdr->buf->slots;
			}
			continue;
		}
		vader_array_set_length(_pc28_hdr, _pc28_len);
		if (_pc28_hdr->buf->length < _pc28_len) {
			_pc28_hdr->buf->length = _pc28_len;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$rpo_positions(void* l0, int64_t l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	int32_t l5, l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l2 = (void*) _a1_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l5 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l3];
		l6 = ((int32_t) (int64_t) l3);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5] = (int32_t) l6;
		l3 = (l3 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir$same_bounds(void* l0, void* l1) {
	void* l2;
	void* l3;
	bool t0;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2122u)) {
		l2 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
		l3 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds;
		t0 = vader_support_integer$same_interval(l2, l3);
		return t0;
	}
	if (l1 == NULL) {
		return true;
	}
	t0 = vader_core_types$is_stored_as_integer(l1);
	return !(t0);
}

static void vader_midir$set_bit(void* l0, int64_t l1, int32_t l2) {
	int64_t l3;
	uint64_t l4, l5;
	int64_t t0;
	l3 = vader_div_i64(((int64_t) (int32_t) l2), INT64_C(64));
	l3 = vader_chk_add(i64, l1, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l4 = (uint64_t) (int64_t) t0;
	l5 = vader_midir$bit_mask(l2);
	t0 = (l4 | l5);
	l4 = (uint64_t) (int64_t) t0;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
	((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3] = (int64_t) (int64_t) (uint64_t) l4;
	return;
}

static void* vader_midir$shared_object(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l4, l6;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l7, &l8, &l9, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_type;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2125u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = l2;
	t0 = vader_midir$is_shared_struct(l0, l3);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_data_pool));
	l3 = ((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_shared_structs;
	l5 = vader_midir_select$type_intern_key(l2);
	l6 = std_collections$get_or_put__string__i64(l3, l5, l4);
	if (l6 == l4) {
		l3 = ((vader_struct_vader_midir$ProjectCtx_t*) l0)->f_data_pool;
		l7 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_span;
		l8 = vader_core_types$mk_array(l2);
		vader_array_t* _a0_arr = vader_array_new(930u, 1u, VADER_ARRAY_KIND_REF, 3716u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l1;
		l9 = (void*) _a0_arr;
		vader_struct_vader_lower_ir$LoweredArrayLit_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredArrayLit_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredArrayLit_t));
		vader_obj_header_init(_a1_obj, 2601u);
		_a1_obj->f_span = l7;
		_a1_obj->f_type = l8;
		_a1_obj->f_elements = l9;
		t1 = (void*) _a1_obj;
		vader_struct_vader_lower_ir$AggregateDataPoolEntry_t* _a2_obj = (vader_struct_vader_lower_ir$AggregateDataPoolEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$AggregateDataPoolEntry_t));
		vader_obj_header_init(_a2_obj, 2594u);
		_a2_obj->f_literal = t1;
		l7 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l3, l7);
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_span;
	t1 = vader_lower_ir$mk_pooled_struct_read(l2, l6, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$shrink_predicate(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___lambda_env_vader_midir_1_t* _a0_obj = (vader_struct___lambda_env_vader_midir_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_1_t));
	vader_obj_header_init(_a0_obj, 1414u);
	_a0_obj->f_cap_0 = l0;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1092u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_0;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_midir$shrink_summary_line(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4, l6, l10;
	int32_t l7;
	bool l8, l9;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	void* t0 = NULL;
	int64_t t1;
	bool t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 4u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &t0, &l11, &l12, &l13, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_midir$CallGraph_t*) ((vader_struct_vader_midir$ShrinkSummary_t*) l0)->f_calls)->f_nodes;
	vader_struct___lambda_env_vader_midir_5_t* _a0_obj = (vader_struct___lambda_env_vader_midir_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_5_t));
	vader_obj_header_init(_a0_obj, 1422u);
	_a0_obj->f_cap_0 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1009u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_4;
	_a1_closure->env = t0;
	l2 = (void*) _a1_closure;
	t1 = vader_array_length(((vader_array_t*) l1));
	l3 = vader_midir$count_where(t1, l2);
	l4 = vader_array_length(((vader_array_t*) l1));
	vader_struct___lambda_env_vader_midir_7_t* _a2_obj = (vader_struct___lambda_env_vader_midir_7_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_7_t));
	vader_obj_header_init(_a2_obj, 1423u);
	_a2_obj->f_cap_0 = l2;
	_a2_obj->f_cap_1 = l0;
	t0 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 1009u);
	_a3_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_6;
	_a3_closure->env = t0;
	l5 = (void*) _a3_closure;
	l4 = vader_midir$count_where(l4, l5);
	l6 = vader_array_length(((vader_array_t*) l1));
	vader_struct___lambda_env_vader_midir_9_t* _a4_obj = (vader_struct___lambda_env_vader_midir_9_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_9_t));
	vader_obj_header_init(_a4_obj, 1424u);
	_a4_obj->f_cap_0 = l2;
	_a4_obj->f_cap_1 = l1;
	t0 = (void*) _a4_obj;
	vader_fn_t* _a5_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a5_closure, 1009u);
	_a5_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_8;
	_a5_closure->env = t0;
	l1 = (void*) _a5_closure;
	l6 = vader_midir$count_where(l6, l1);
	l1 = ((vader_struct_vader_midir$ShrinkSummary_t*) l0)->f_may_shrink;
	l7 = ((vader_struct_vader_midir$CalleeIndex_t*) ((vader_struct_vader_midir$CallGraph_t*) ((vader_struct_vader_midir$ShrinkSummary_t*) l0)->f_calls)->f_index)->f_indirect;
	vader_array_t* _a6_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
	t2 = ((uint8_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l7];
	l8 = t2;
	l1 = ((vader_struct_vader_midir$ShrinkSummary_t*) l0)->f_may_shrink;
	l7 = ((vader_struct_vader_midir$CalleeIndex_t*) ((vader_struct_vader_midir$CallGraph_t*) ((vader_struct_vader_midir$ShrinkSummary_t*) l0)->f_calls)->f_index)->f_foreign_callbacks;
	vader_array_t* _a7_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l7)
	t2 = ((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l7];
	l9 = t2;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(76));
	l10 = INT64_C(0);
	l10 = std_core$write_int(l1, l10, l4);
	l10 = std_core$write_string_at(l1, l10, 249u);
	l10 = std_core$write_int(l1, l10, l3);
	l10 = std_core$write_string_at(l1, l10, 180u);
	l11 = std_core$finish_buffer(l1, l10);
	l1 = (void*) vader_buffer_new((size_t) INT64_C(72));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l1, l3, 410u);
	l3 = std_core$write_int(l1, l3, l6);
	l3 = std_core$write_string_at(l1, l3, 138u);
	l3 = std_core$write_bool(l1, l3, l8);
	l3 = std_core$write_string_at(l1, l3, 475u);
	l12 = std_core$finish_buffer(l1, l3);
	l1 = (void*) vader_buffer_new((size_t) INT64_C(33));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l1, l3, 2029u);
	l3 = std_core$write_bool(l1, l3, l9);
	l13 = std_core$finish_buffer(l1, l3);
	t3 = concat_3(l11, l12, l13);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$stored_cell(void* l0, void* l1) {
	int32_t l2, l6;
	void* l3 = NULL;
	void* l5 = NULL;
	vader_box_t l4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l4, &l0, &l1, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_target;
	l4 = vader_midir$build_expr(l0, l3);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l4.payload.i);
	l3 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_value_type;
	l5 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_type;
	l3 = vader_midir$read_type(l3, l5);
	l6 = vader_midir$fresh_tmp(l0, 2476u, l3);
	l3 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_span;
	l5 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_value_type;
	vader_struct_vader_midir$InstrCellGet_t* _a0_obj = (vader_struct_vader_midir$InstrCellGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellGet_t));
	vader_obj_header_init(_a0_obj, 2696u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l6;
	_a0_obj->f_cell = l2;
	_a0_obj->f_value_type = l5;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l6); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$stored_conversion(void* l0, void* l1) {
	void* l2;
	void* l3;
	void* l4;
	vader_string_t l5, l6;
	bool t0;
	l2 = l1;
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2122u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2122u)) {
			l3 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
			l4 = ((vader_struct_vader_core_types$RangeType_t*) l2)->f_bounds;
			t0 = vader_support_integer$same_interval(l3, l4);
			if (t0) {
				return vader_box_obj(0u, NULL).payload.obj;
			}
		}
	}
	l4 = vader_core_types$held_integer(l0);
	if (l4 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l3 = l4;
	l4 = vader_midir$integer_member(l2, l3);
	if (l4 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = l4;
	l5 = ((vader_struct_vader_support_integer$MachineInteger_t*) l2)->f_name;
	l6 = ((vader_struct_vader_support_integer$MachineInteger_t*) l3)->f_name;
	if (!(l5 == l6)) {
		return l2;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static vader_box_t vader_midir$stored_field(void* l0, void* l1) {
	int32_t l2, l5;
	void* l3 = NULL;
	void* l6 = NULL;
	vader_box_t l4 = vader_box_null();
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l4, &l0, &l1, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l1)->f_target;
	l4 = vader_midir$build_expr(l0, l3);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l4.payload.i);
	l3 = vader_midir$field_read_type(l0, l2, l1);
	l5 = vader_midir$fresh_tmp(l0, 2794u, l3);
	l6 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l1)->f_span;
	l7 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l1)->f_field;
	vader_struct_vader_midir$InstrFieldGet_t* _a0_obj = (vader_struct_vader_midir$InstrFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFieldGet_t));
	vader_obj_header_init(_a0_obj, 2703u);
	_a0_obj->f_span = l6;
	_a0_obj->f_dst = l5;
	_a0_obj->f_target = l2;
	_a0_obj->f_type = l3;
	_a0_obj->f_field = l7;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l5); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$stored_ident(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	vader_box_t l4 = vader_box_null();
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l4, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_local_by_sym_id;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l1)->f_symbol)->f_id;
	l4 = std_collections$Map$std_core$Index$at__i32__vader_midir_LocalId(l2, l3);
	if (!(l4.tag == 0u)) {
		l3 = ((int32_t) l4.payload.i);
		t0 = vader_midir$stored_slot(l0, l3, l1);
		{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_midir$build_module_ident(l0, l1);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l3 = ((int32_t) l4.payload.i);
	t0 = vader_midir$stored_slot(l0, l3, l1);
	{ vader_box_t __vret = vader_box_i32(1117u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_midir$stored_name(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_types$held_integer(l0);
	if (l1 == NULL) {
		t0 = vader_core_types$display_type(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_name;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir$stored_slot(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	int64_t l4;
	void* t0 = NULL;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_locals;
	l4 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2134u)) {
		l5 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_type;
		t1 = vader_core_types$equals_type(l3, l5);
		if (!(t1)) {
			l3 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_type;
			l5 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_span;
			t2 = vader_midir$cast_local(l0, l1, l3, 3258u, l5);
			{ int32_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ int32_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ int32_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$stored_test(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right)->type_index == 2629u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left;
		l3 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right)->f_type;
		t0 = vader_midir$narrowed_local_width(l0, l2, l3);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left)->type_index == 2629u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
	l3 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left)->f_type;
	t0 = vader_midir$narrowed_local_width(l0, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$stored_union_field(void* l0, void* l1) {
	int32_t l2, l5;
	void* l3 = NULL;
	void* l6 = NULL;
	vader_box_t l4 = vader_box_null();
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l4, &l0, &l1, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l1)->f_target;
	l4 = vader_midir$build_expr(l0, l3);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((int32_t) l4.payload.i);
	l3 = vader_midir$field_read_type(l0, l2, l1);
	l5 = vader_midir$fresh_tmp(l0, 2794u, l3);
	l6 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l1)->f_span;
	l7 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l1)->f_field;
	vader_struct_vader_midir$InstrUnionFieldGet_t* _a0_obj = (vader_struct_vader_midir$InstrUnionFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnionFieldGet_t));
	vader_obj_header_init(_a0_obj, 2716u);
	_a0_obj->f_span = l6;
	_a0_obj->f_dst = l5;
	_a0_obj->f_target = l2;
	_a0_obj->f_type = l3;
	_a0_obj->f_field = l7;
	l3 = (void*) _a0_obj;
	vader_midir$emit(l0, l3);
	{ vader_box_t __vret = vader_box_i32(1117u, l5); vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$successors_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int32_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_terminator;
	l2 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2728u)) {
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) ((vader_struct_vader_midir$TermBranch_t*) l2)->f_target;
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2729u)) {
		l3 = ((vader_struct_vader_midir$TermCondBranch_t*) l2)->f_then_block;
		l4 = ((vader_struct_vader_midir$TermCondBranch_t*) l2)->f_else_block;
		vader_array_t* _a1_arr = vader_array_new(426u, 2u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = (int32_t) l4;
		((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) l3;
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2730u)) {
		vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		t0 = (void*) _a2_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2731u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	t0 = (void*) _a3_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$summarise_array_shrinking(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	bool l6;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir$build_call_graph(l0);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CallGraph_t*) l1)->f_nodes));
	vader_array_t* _a0_arr = vader_array_reserve(423u, (int64_t) t0, VADER_ARRAY_KIND_BOOL, 1130u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_midir$CallGraph_t*) l1)->f_nodes;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = vader_midir$node_shrinks_by_itself(t1);
		vader_array_push_bool((vader_array_t*) l2, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_support_fixpoint$solve_reachability(((vader_struct_vader_midir$CallGraph_t*) l1)->f_graph, l2);
	vader_struct_vader_midir$ShrinkSummary_t* _a2_obj = (vader_struct_vader_midir$ShrinkSummary_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ShrinkSummary_t));
	vader_obj_header_init(_a2_obj, 2724u);
	_a2_obj->f_calls = l1;
	_a2_obj->f_may_shrink = l2;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir$taken_function(void* l0) {
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2705u || ((vader_obj_header_t*) l0)->type_index == 2706u || ((vader_obj_header_t*) l0)->type_index == 2710u))) {
		return VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrFnAddr_t, f_fn_symbol, l0);
	}
	if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2686u || ((vader_obj_header_t*) l0)->type_index == 2687u || ((vader_obj_header_t*) l0)->type_index == 2688u || ((vader_obj_header_t*) l0)->type_index == 2689u || ((vader_obj_header_t*) l0)->type_index == 2690u || ((vader_obj_header_t*) l0)->type_index == 2691u || ((vader_obj_header_t*) l0)->type_index == 2692u || ((vader_obj_header_t*) l0)->type_index == 2693u || ((vader_obj_header_t*) l0)->type_index == 2694u || ((vader_obj_header_t*) l0)->type_index == 2695u || ((vader_obj_header_t*) l0)->type_index == 2696u || ((vader_obj_header_t*) l0)->type_index == 2697u || ((vader_obj_header_t*) l0)->type_index == 2698u || ((vader_obj_header_t*) l0)->type_index == 2699u || ((vader_obj_header_t*) l0)->type_index == 2700u || ((vader_obj_header_t*) l0)->type_index == 2701u || ((vader_obj_header_t*) l0)->type_index == 2702u || ((vader_obj_header_t*) l0)->type_index == 2703u || ((vader_obj_header_t*) l0)->type_index == 2704u || ((vader_obj_header_t*) l0)->type_index == 2707u || ((vader_obj_header_t*) l0)->type_index == 2708u || ((vader_obj_header_t*) l0)->type_index == 2709u || ((vader_obj_header_t*) l0)->type_index == 2711u || ((vader_obj_header_t*) l0)->type_index == 2712u || ((vader_obj_header_t*) l0)->type_index == 2713u || ((vader_obj_header_t*) l0)->type_index == 2714u || ((vader_obj_header_t*) l0)->type_index == 2716u || ((vader_obj_header_t*) l0)->type_index == 2717u || ((vader_obj_header_t*) l0)->type_index == 2715u || ((vader_obj_header_t*) l0)->type_index == 2718u)))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static int32_t vader_midir$taken_node(void* l0, void* l1) {
	vader_box_t l2;
	int32_t t0;
	l2 = vader_midir$function_called(((vader_struct_vader_midir$SlotTypes_t*) ((vader_struct_vader_midir$CfgResolution_t*) ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_resolution)->f_slots)->f_callees, l1);
	if (l2.tag == 0u) {
		t0 = ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_unknown;
		return t0;
	}
	t0 = ((int32_t) l2.payload.i);
	return t0;
}

vader_box_t vader_midir$term_return_single(void* l0) {
	int64_t t0;
	int32_t t1;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l0)->f_values));
	if (!(t0 != INT64_C(1))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l0)->f_values);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
		return vader_box_i32(1117u, t1);
	}
	return vader_box_obj(0u, NULL);
}

static void vader_midir$terminate(void* l0, void* l1) {
	void* l2;
	int64_t l3;
	vader_box_t l4;
	int32_t t0;
	if (((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u) {
		return;
	}
	l2 = ((vader_struct_vader_midir$FnCtx_t*) l0)->f_blocks;
	t0 = ((int32_t) ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.payload.i);
	l3 = ((int64_t) (int32_t) t0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	if (((vader_struct_vader_midir$MutableBlock_t*) l2)->f_terminator == NULL) {
		VADER_SATB_REF((vader_struct_vader_midir$MutableBlock_t*) l2, ((vader_struct_vader_midir$MutableBlock_t*) l2)->f_terminator);
		((vader_struct_vader_midir$MutableBlock_t*) l2)->f_terminator = l1;
		VADER_WRITE_BARRIER((vader_struct_vader_midir$MutableBlock_t*) l2);
		l4 = vader_box_obj(0u, NULL);
		VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
		((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = l4;
		return;
	}
	l4 = vader_box_obj(0u, NULL);
	VADER_SATB_BOX((vader_struct_vader_midir$FnCtx_t*) l0, ((vader_struct_vader_midir$FnCtx_t*) l0)->f_current);
	((vader_struct_vader_midir$FnCtx_t*) l0)->f_current = l4;
	return;
}

static void* vader_midir$type_at(void* l0, int64_t l1) {
	int64_t l2;
	void* t0;
	l2 = vader_array_length(((vader_array_t*) l0));
	if (!((l1 >= l2))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		return t0;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static bool vader_midir$verify_block_ids(void* l0, vader_string_t l1, void* l2) {
	int32_t l3, l11, l12, l25;
	bool l4;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l26 = NULL;
	void* l29 = NULL;
	void* l35 = NULL;
	int64_t l6, l7, l8, l10, l15, l17, l18, l19, l23, l24, l28, l30, l31, l32, l33;
	vader_string_t l14 = 0;
	vader_string_t l20 = 0;
	vader_string_t l27 = 0;
	vader_string_t l34 = 0;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 5u };
	void* gc_roots[16] = {
		&l0, &l2, &l5, &l9, &l13, &l16, &l21, &l22, &l26, &l29, &l35, &l1, &l14, &l20, &l27, &l34,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	l3 = ((int32_t) (int64_t) t0);
	l4 = true;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
		l10 = l6;
		l11 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_id;
		l12 = ((int32_t) (int64_t) l10);
		t1 = vader_midir$BlockId$std_core$Equals$equals(l11, l12);
		if (!(t1)) {
			l13 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_span;
			l14 = l1;
			l15 = (int64_t) vader_string_byte_len(l14);
			l16 = (void*) vader_buffer_new((size_t) (INT64_C(71) + l15));
			l17 = INT64_C(0);
			l17 = std_core$write_string_at(l16, l17, l14);
			l17 = std_core$write_string_at(l16, l17, 624u);
			l18 = ((int64_t) (int32_t) ((int32_t) (int64_t) l10));
			l17 = std_core$write_int(l16, l17, l18);
			l17 = std_core$write_string_at(l16, l17, 147u);
			l19 = ((int64_t) (int32_t) ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_id);
			l17 = std_core$write_int(l16, l17, l19);
			l20 = std_core$finish_buffer(l16, l17);
			l21 = toolchain_diagnostics$internal_error((uint8_t) 3, l13, l20);
			vader_array_push_ref((vader_array_t*) l2, l21);
			l4 = false;
		}
		l22 = vader_midir$successors_of(l9);
		l23 = vader_array_length(((vader_array_t*) l22));
		l24 = INT64_C(0);
		while ((l24 < l23)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l22);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l24)
			l25 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l24];
			if ((l25 >= INT32_C(0))) {
				if ((l25 < l3)) {
					l24 = (l24 + INT64_C(1));
					VADER_POLL()
					continue;
				}
			}
			l26 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_span;
			l27 = l1;
			l28 = (int64_t) vader_string_byte_len(l27);
			l29 = (void*) vader_buffer_new((size_t) (INT64_C(103) + l28));
			l30 = INT64_C(0);
			l30 = std_core$write_string_at(l29, l30, l27);
			l30 = std_core$write_string_at(l29, l30, 623u);
			l31 = ((int64_t) (int32_t) ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_id);
			l30 = std_core$write_int(l29, l30, l31);
			l30 = std_core$write_string_at(l29, l30, 134u);
			l32 = ((int64_t) (int32_t) l25);
			l30 = std_core$write_int(l29, l30, l32);
			l30 = std_core$write_string_at(l29, l30, 488u);
			l33 = ((int64_t) (int32_t) l3);
			l30 = std_core$write_int(l29, l30, l33);
			l30 = std_core$write_string_at(l29, l30, 133u);
			l34 = std_core$finish_buffer(l29, l30);
			l35 = toolchain_diagnostics$internal_error((uint8_t) 3, l26, l34);
			vader_array_push_ref((vader_array_t*) l2, l35);
			l4 = false;
			l24 = (l24 + INT64_C(1));
			VADER_POLL()
		}
		l6 = vader_chk_add(i64, l6, INT64_C(1));
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ bool __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_midir$verify_cfg(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8, l9, l10;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t0, &l0, &l2, &l3, &l4, &l5, &l6, &t2, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$build_cfg_resolution(l0);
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
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		l4 = ((vader_struct_vader_midir$CFGModule_t*) t2)->f_functions;
		l9 = vader_array_length(((vader_array_t*) l4));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
			t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l10);
			vader_midir$verify_cfg_function(t2, l3, l1, l2);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$verify_cfg_function(void* l0, void* l1, vader_string_t l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l7, l9;
	bool l10;
	bool t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l5, &l8, &l2, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
	l4 = concat_5(2180u, l2, 1827u, l4, 1427u);
	t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry, INT32_C(0));
	if (!(t0)) {
		l5 = vader_midir$fn_span(l0);
		l6 = l4;
		l7 = (int64_t) vader_string_byte_len(l6);
		l8 = (void*) vader_buffer_new((size_t) (INT64_C(33) + l7));
		l7 = INT64_C(0);
		l7 = std_core$write_string_at(l8, l7, l6);
		l7 = std_core$write_string_at(l8, l7, 630u);
		l9 = ((int64_t) (int32_t) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry);
		l7 = std_core$write_int(l8, l7, l9);
		l6 = std_core$finish_buffer(l8, l7);
		l5 = toolchain_diagnostics$internal_error((uint8_t) 6, l5, l6);
		vader_array_push_ref((vader_array_t*) l3, l5);
	}
	t0 = vader_midir$verify_block_ids(l0, l4, l3);
	if (t0) {
		l5 = vader_midir$reachable_blocks(l0);
	} else {
		l5 = vader_midir$all_blocks(l0);
	}
	l7 = vader_array_length(((vader_array_t*) l3));
	vader_midir$verify_locals(l0, l5, l4, l3);
	t1 = vader_array_length(((vader_array_t*) l3));
	l10 = t1 == l7;
	vader_midir$verify_fn_references(l0, l1, l5, l4, l3);
	vader_midir$verify_return_arity(l0, l5, l4, l3);
	if (l10) {
		vader_midir$verify_storage(l0, l1, l5, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$verify_fn_references(void* l0, void* l1, void* l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l21 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l37 = NULL;
	void* l41 = NULL;
	int64_t l6, l7, l11, l12, l18, l19, l20, l22, l23, l32, l33, l34, l35, l36, l38, l39;
	int32_t l9;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_string_t l24 = 0;
	vader_string_t l29 = 0;
	vader_string_t l30 = 0;
	vader_string_t l31 = 0;
	vader_string_t l40 = 0;
	bool t0;
	int32_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 17u, .natoms = 8u };
	void* gc_roots[26] = {
		&t2, &l0, &l1, &l2, &l4, &l5, &l8, &l10, &l13, &l14, &l15, &l21, &l25, &l26, &l27, &l28,
		&l37, &l41, &l3, &l16, &l17, &l24, &l29, &l30, &l31, &l40,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l9 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_id;
		t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l2, l9);
		if (t0) {
			l10 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions;
			l11 = vader_array_length(((vader_array_t*) l10));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l12)
				l13 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l12);
				if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2693u)) {
					l14 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_callee;
					t0 = vader_midir$callee_resolves(l1, l14);
					if (t0) {
						l12 = (l12 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l15 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_span;
					l16 = l3;
					l17 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrCall_t*) l13)->f_callee)->f_name;
					l18 = (int64_t) vader_string_byte_len(l16);
					l19 = (int64_t) vader_string_byte_len(l17);
					l20 = (l18 + l19);
					l21 = (void*) vader_buffer_new((size_t) (INT64_C(78) + l20));
					l22 = INT64_C(0);
					l22 = std_core$write_string_at(l21, l22, l16);
					l22 = std_core$write_string_at(l21, l22, 626u);
					l22 = std_core$write_string_at(l21, l22, l17);
					l22 = std_core$write_string_at(l21, l22, 1435u);
					t1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrCall_t*) l13)->f_callee)->f_id;
					l23 = ((int64_t) (int32_t) t1);
					l22 = std_core$write_int(l21, l22, l23);
					l22 = std_core$write_string_at(l21, l22, 442u);
					l24 = std_core$finish_buffer(l21, l22);
					l25 = toolchain_diagnostics$internal_error((uint8_t) 1, l15, l24);
					vader_array_push_ref((vader_array_t*) l4, l25);
				} else if ((l13 != NULL && (((vader_obj_header_t*) l13)->type_index == 2705u || ((vader_obj_header_t*) l13)->type_index == 2706u || ((vader_obj_header_t*) l13)->type_index == 2710u))) {
					l26 = ((vader_struct_vader_midir$SlotTypes_t*) ((vader_struct_vader_midir$CfgResolution_t*) l1)->f_slots)->f_callees;
					l27 = VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrFnAddr_t, f_fn_symbol, l13);
					t2 = vader_midir$function_called(l26, l27);
					if (t2.tag == 0u) {
						l28 = VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrFnAddr_t, f_span, l13);
						l29 = l3;
						l30 = vader_midir$fn_value_kind(l13);
						l31 = ((vader_struct_vader_core_symbol$Symbol_t*) VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrFnAddr_t, f_fn_symbol, l13))->f_name;
						l32 = (int64_t) vader_string_byte_len(l29);
						l33 = (int64_t) vader_string_byte_len(l30);
						l34 = (l32 + l33);
						l35 = (int64_t) vader_string_byte_len(l31);
						l36 = (l34 + l35);
						l37 = (void*) vader_buffer_new((size_t) (INT64_C(58) + l36));
						l38 = INT64_C(0);
						l38 = std_core$write_string_at(l37, l38, l29);
						l38 = std_core$write_string_at(l37, l38, 611u);
						l38 = std_core$write_string_at(l37, l38, l30);
						l38 = std_core$write_string_at(l37, l38, 116u);
						l38 = std_core$write_string_at(l37, l38, l31);
						l38 = std_core$write_string_at(l37, l38, 1435u);
						t1 = ((vader_struct_vader_core_symbol$Symbol_t*) VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrFnAddr_t, f_fn_symbol, l13))->f_id;
						l39 = ((int64_t) (int32_t) t1);
						l38 = std_core$write_int(l37, l38, l39);
						l38 = std_core$write_string_at(l37, l38, 445u);
						l40 = std_core$finish_buffer(l37, l38);
						l41 = toolchain_diagnostics$internal_error((uint8_t) 1, l28, l40);
						vader_array_push_ref((vader_array_t*) l4, l41);
					} else {
						l12 = (l12 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				}
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$verify_locals(void* l0, void* l1, vader_string_t l2, void* l3) {
	int32_t l4, l10, l19;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	int64_t l8, l9, l11, l12, l16, l17;
	vader_box_t l18 = vader_box_null();
	bool l20, l21;
	vader_string_t l24 = 0;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 14u, .natoms = 2u };
	void* gc_roots[17] = {
		&l18, &l0, &l1, &l3, &l5, &l6, &l7, &l13, &l14, &l15, &l22, &l23, &l25, &l26, &t1, &l2,
		&l24,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
	l4 = ((int32_t) (int64_t) t0);
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l6 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__bool_t* _a3_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__bool_t));
	vader_obj_header_init(_a3_obj, 1664u);
	_a3_obj->f_ekeys = l5;
	_a3_obj->f_evals = l6;
	_a3_obj->f_index = l7;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a3_obj;
	vader_struct_std_collections$Set__vader_midir_LocalId_t* _a4_obj = (vader_struct_std_collections$Set__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_LocalId_t));
	vader_obj_header_init(_a4_obj, 1685u);
	_a4_obj->f_inner = t1;
	l5 = (void*) _a4_obj;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l9);
		l10 = ((vader_struct_vader_midir$CFGParam_t*) t1)->f_local;
		std_collections$add__vader_midir$LocalId(l5, l10);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		t1 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
		l7 = ((vader_struct_vader_midir$BasicBlock_t*) t1)->f_instructions;
		l11 = vader_array_length(((vader_array_t*) l7));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			l13 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l12);
			l14 = vader_midir$multi_dsts(l13);
			if (l14 == NULL) {
				l18 = vader_midir$dst_of(l13);
				if (!(l18.tag == 0u)) {
					l19 = ((int32_t) l18.payload.i);
					std_collections$add__vader_midir$LocalId(l5, l19);
				}
			} else {
				l15 = l14;
				l16 = vader_array_length(((vader_array_t*) l15));
				l17 = INT64_C(0);
				while ((l17 < l16)) {
					vader_array_t* _a8_slotarr = ((vader_array_t*) l15);
					VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
					l10 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l17];
					std_collections$add__vader_midir$LocalId(l5, l10);
					l17 = (l17 + INT64_C(1));
					VADER_POLL()
				}
			}
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a9_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l7 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l13 = (void*) _a11_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__bool_t* _a12_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__bool_t));
	vader_obj_header_init(_a12_obj, 1664u);
	_a12_obj->f_ekeys = l6;
	_a12_obj->f_evals = l7;
	_a12_obj->f_index = l13;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a12_obj;
	vader_struct_std_collections$Set__vader_midir_LocalId_t* _a13_obj = (vader_struct_std_collections$Set__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_LocalId_t));
	vader_obj_header_init(_a13_obj, 1685u);
	_a13_obj->f_inner = t1;
	l6 = (void*) _a13_obj;
	vader_array_t* _a14_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l13 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l14 = (void*) _a16_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__bool_t* _a17_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__bool_t));
	vader_obj_header_init(_a17_obj, 1664u);
	_a17_obj->f_ekeys = l7;
	_a17_obj->f_evals = l13;
	_a17_obj->f_index = l14;
	_a17_obj->f_mask = INT64_C(0);
	_a17_obj->f_grow_at = INT64_C(0);
	_a17_obj->f_size = INT64_C(0);
	_a17_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a17_obj;
	vader_struct_std_collections$Set__vader_midir_LocalId_t* _a18_obj = (vader_struct_std_collections$Set__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_LocalId_t));
	vader_obj_header_init(_a18_obj, 1685u);
	_a18_obj->f_inner = t1;
	l7 = (void*) _a18_obj;
	vader_struct___lambda_env_vader_midir_16_t* _a19_obj = (vader_struct___lambda_env_vader_midir_16_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_16_t));
	vader_obj_header_init(_a19_obj, 1416u);
	_a19_obj->f_cap_0 = l4;
	_a19_obj->f_cap_1 = l6;
	_a19_obj->f_cap_2 = l3;
	_a19_obj->f_cap_3 = l2;
	_a19_obj->f_cap_4 = l5;
	_a19_obj->f_cap_5 = l7;
	_a19_obj->f_cap_6 = l0;
	t1 = (void*) _a19_obj;
	vader_fn_t* _a20_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a20_closure, 1007u);
	_a20_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_15;
	_a20_closure->env = t1;
	l5 = (void*) _a20_closure;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a21_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l9)
		l7 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l9);
		l10 = ((vader_struct_vader_midir$BasicBlock_t*) l7)->f_id;
		t2 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l1, l10);
		if (t2) {
			l13 = ((vader_struct_vader_midir$BasicBlock_t*) l7)->f_instructions;
			l11 = vader_array_length(((vader_array_t*) l13));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a22_slotarr = ((vader_array_t*) l13);
				VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l12)
				l14 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) l12);
				vader_struct___lambda_env_vader_midir_18_t* _a23_obj = (vader_struct___lambda_env_vader_midir_18_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_18_t));
				vader_obj_header_init(_a23_obj, 1417u);
				_a23_obj->f_cap_0 = l5;
				_a23_obj->f_cap_1 = l14;
				_a23_obj->f_cap_2 = l7;
				t1 = (void*) _a23_obj;
				vader_fn_t* _a24_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
				vader_obj_header_init(_a24_closure, 1003u);
				_a24_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_17;
				_a24_closure->env = t1;
				l15 = (void*) _a24_closure;
				vader_midir$for_each_read_local(l14, l15);
				l18 = vader_midir$dst_of(l14);
				if (!(l18.tag == 0u)) {
					t3 = ((int32_t) l18.payload.i);
					if ((t3 < INT32_C(0))) {
						l21 = true;
					} else {
						t3 = ((int32_t) l18.payload.i);
						l21 = (t3 >= l4);
					}
					l20 = l21;
				} else {
					l20 = false;
				}
				if (l20) {
					l19 = ((int32_t) l18.payload.i);
					l22 = VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrArrayGet_t, f_span, l14);
					l23 = (void*) vader_buffer_new((size_t) INT64_C(22));
					l16 = INT64_C(0);
					l16 = std_core$write_string_at(l23, l16, 2316u);
					l17 = ((int64_t) (int32_t) ((vader_struct_vader_midir$BasicBlock_t*) l7)->f_id);
					l16 = std_core$write_int(l23, l16, l17);
					l24 = std_core$finish_buffer(l23, l16);
					vader_fn_t* _a25_fnobj = (vader_fn_t*) l5;
					((vader_fn_erased_sig_3_t) _a25_fnobj->code)(_a25_fnobj->env, vader_box_i32(1117u, l19), vader_ref_box(l22), vader_box_string(1132u, l24));
				}
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
			}
			l25 = ((vader_struct_vader_midir$BasicBlock_t*) l7)->f_terminator;
			vader_struct___lambda_env_vader_midir_20_t* _a26_obj = (vader_struct___lambda_env_vader_midir_20_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_20_t));
			vader_obj_header_init(_a26_obj, 1418u);
			_a26_obj->f_cap_0 = l5;
			_a26_obj->f_cap_1 = l7;
			t1 = (void*) _a26_obj;
			vader_fn_t* _a27_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
			vader_obj_header_init(_a27_closure, 1003u);
			_a27_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_19;
			_a27_closure->env = t1;
			l26 = (void*) _a27_closure;
			vader_midir$for_each_read_in_terminator(l25, l26);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$verify_return_arity(void* l0, void* l1, vader_string_t l2, void* l3) {
	int64_t l4, l6, l7, l14, l16, l17, l18;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l20 = NULL;
	int32_t l9;
	vader_string_t l13 = 0;
	vader_string_t l19 = 0;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 3u };
	void* gc_roots[13] = { &l0, &l1, &l3, &l5, &l8, &l10, &l11, &l12, &l15, &l20, &l2, &l13, &l19 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_scalarised_results));
	if ((t0 > INT64_C(1))) {
		l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_scalarised_results));
	} else {
		t1 = vader_core_types$is_void(((vader_struct_vader_midir$CFGFunction_t*) l0)->f_return_type);
		if (t1) {
			l4 = INT64_C(0);
		} else {
			l4 = INT64_C(1);
		}
	}
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l9 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_id;
		t1 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l1, l9);
		if (t1) {
			l10 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_terminator;
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2730u)) {
				t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l10)->f_values));
				if (!(t0 == INT64_C(0))) {
					t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l10)->f_values));
					if (!(t0 == l4)) {
						l11 = ((vader_struct_vader_midir$TermReturn_t*) l10)->f_values;
						t1 = vader_midir$returns_only_never(l0, l11);
						if (t1) {
							l7 = (l7 + INT64_C(1));
							VADER_POLL()
							continue;
						}
						l12 = ((vader_struct_vader_midir$TermReturn_t*) l10)->f_span;
						l13 = l2;
						l14 = (int64_t) vader_string_byte_len(l13);
						l15 = (void*) vader_buffer_new((size_t) (INT64_C(107) + l14));
						l16 = INT64_C(0);
						l16 = std_core$write_string_at(l15, l16, l13);
						l16 = std_core$write_string_at(l15, l16, 623u);
						l17 = ((int64_t) (int32_t) ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_id);
						l16 = std_core$write_int(l15, l16, l17);
						l16 = std_core$write_string_at(l15, l16, 280u);
						l18 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l10)->f_values));
						l16 = std_core$write_int(l15, l16, l18);
						l16 = std_core$write_string_at(l15, l16, 311u);
						l16 = std_core$write_int(l15, l16, l4);
						l19 = std_core$finish_buffer(l15, l16);
						l20 = toolchain_diagnostics$internal_error((uint8_t) 8, l12, l19);
						vader_array_push_ref((vader_array_t*) l3, l20);
						l7 = (l7 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				}
				l7 = (l7 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir$verify_storage(void* l0, void* l1, void* l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	int64_t l7, l8, l16, l17;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	int32_t l15;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 4u };
	void* gc_roots[16] = {
		&l0, &l1, &l2, &l4, &l5, &l6, &l9, &l13, &l14, &l18, &l19, &t0, &l3, &l10, &l11, &l12,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_midir$CfgResolution_t*) l1)->f_slots;
	vader_struct_vader_midir$StorageCheck_t* _a0_obj = (vader_struct_vader_midir$StorageCheck_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$StorageCheck_t));
	vader_obj_header_init(_a0_obj, 2726u);
	_a0_obj->f_function = l0;
	_a0_obj->f_slots = l5;
	_a0_obj->f_where = l3;
	_a0_obj->f_diags = l4;
	l5 = (void*) _a0_obj;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		t0 = vader_core_types$free_member(((vader_struct_vader_midir$CFGLocal_t*) l9)->f_type);
		if (!(t0 == NULL)) {
			l10 = ((vader_struct_vader_midir$CFGLocal_t*) l9)->f_name;
			l11 = vader_core_types$display_type(((vader_struct_vader_midir$CFGLocal_t*) l9)->f_type);
			l12 = concat_6(l3, 654u, l10, 1541u, l11, 1427u);
			l13 = vader_midir$fn_span(l0);
			l14 = toolchain_diagnostics$internal_error((uint8_t) 11, l13, l12);
			vader_array_push_ref((vader_array_t*) l4, l14);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
		l15 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_id;
		t1 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l2, l15);
		if (t1) {
			l13 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_instructions;
			l16 = vader_array_length(((vader_array_t*) l13));
			l17 = INT64_C(0);
			while ((l17 < l16)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l13);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l17)
				l14 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l17);
				vader_midir$check_instruction_storage(l5, l14);
				l17 = (l17 + INT64_C(1));
				VADER_POLL()
			}
			l18 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_terminator;
			if ((l18 != NULL && ((vader_obj_header_t*) l18)->type_index == 2730u)) {
				l19 = l18;
				vader_midir$check_return_storage(l5, l19);
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir$virtual_callees(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_virtual_targets;
	l3 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_trait_name;
	l4 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_method;
	l3 = vader_core_mangle$vtable_key(l3, l4);
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if (l2 == NULL) {
		t0 = ((vader_struct_vader_midir$CalleeIndex_t*) l0)->f_unknown;
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) t0;
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir$void_if_none(void* l0, void* l1, void* l2, void* l3) {
	vader_box_t l4 = vader_box_null();
	int64_t t0;
	bool t1;
	int32_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l4, &l0, &l1, &l2, &l3, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	if ((t0 > INT64_C(0))) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_types$admits_void(l2);
	if (t1) {
		l4 = vader_midir$void_value(l0, l2, l3);
		if (l4.tag == 0u) {
			{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = ((int32_t) l4.payload.i);
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) t2;
		t3 = (void*) _a0_arr;
		{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir$void_value(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(((vader_struct_vader_midir$FnCtx_t*) l0)->f_current.tag == 0u)) {
		t0 = (void*) &vader_data_128;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t1 = vader_midir$emit_const(l0, l1, l3, l2);
		{ vader_box_t __vret = vader_box_i32(1117u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void vader_midir$walk_rpo(void* l0, int32_t l1, void* l2, void* l3) {
	int32_t l4;
	void* l5 = NULL;
	int64_t l6, l7;
	bool t0, t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = l1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	t1 = t0;
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = l1;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4] = (uint8_t) true;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l4 = l1;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
	l5 = vader_midir$successors_of(t2);
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l4 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l7];
		vader_midir$walk_rpo(l0, l4, l2, l3);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_push_i32((vader_array_t*) l3, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

bool vader_midir$writes_local(void* l0, int32_t l1) {
	void* l2;
	vader_box_t l3;
	bool t0;
	int32_t t1;
	l2 = vader_midir$multi_dsts(l0);
	if (!(l2 == NULL)) {
		t0 = std_core$$array$Contains$contains__vader_midir_LocalId(l2, l1);
		return t0;
	}
	l3 = vader_midir$dst_of(l0);
	if (l3.tag == 0u) {
		return false;
	}
	t1 = ((int32_t) l3.payload.i);
	t0 = vader_midir$LocalId$std_core$Equals$equals(t1, l1);
	return t0;
}
