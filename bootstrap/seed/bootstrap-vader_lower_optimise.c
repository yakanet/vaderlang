#include "bootstrap.split.h"

static void vader_lower_optimise$analyze_block(void* l0, void* l1);
static void vader_lower_optimise$analyze_expr(void* l0, void* l1);
static void vader_lower_optimise$analyze_stmt(void* l0, void* l1);
static bool vader_lower_optimise$any_expr_may_disturb(void* l0, void* l1);
static bool vader_lower_optimise$block_may_disturb(void* l0, void* l1);
static bool vader_lower_optimise$call_may_disturb(void* l0, void* l1);
static void* vader_lower_optimise$count_between(void* l0, void* l1, void* l2);
static void* vader_lower_optimise$count_lit(int64_t l0, void* l1);
static void* vader_lower_optimise$counted_loop_in(void* l0, void* l1);
static void* vader_lower_optimise$counted_loop_of(void* l0);
static void* vader_lower_optimise$defining_let(void* l0, void* l1);
static void vader_lower_optimise$devirt_body(void* l0);
static bool vader_lower_optimise$expr_may_disturb(void* l0, void* l1);
static bool vader_lower_optimise$fields_may_disturb(void* l0, void* l1);
static bool vader_lower_optimise$has_top_level_push(void* l0, void* l1);
static void* vader_lower_optimise$hoisted(void* l0, void* l1);
static void* vader_lower_optimise$indexed_decl(void* l0, void* l1);
static bool vader_lower_optimise$is_empty_array_lit(void* l0);
static bool vader_lower_optimise$is_fresh_array(void* l0);
static bool vader_lower_optimise$is_int_lit(void* l0, int64_t l1);
static bool vader_lower_optimise$is_pure_fn(void* l0, void* l1);
static bool vader_lower_optimise$is_push_onto(void* l0, void* l1);
static bool vader_lower_optimise$names_local(void* l0, void* l1);
static bool vader_lower_optimise$never_negative(void* l0);
static void* vader_lower_optimise$new_purity_ctx(void* l0);
static bool vader_lower_optimise$opt_block_may_disturb(void* l0, void* l1);
static bool vader_lower_optimise$opt_expr_may_disturb(void* l0, void* l1);
static bool vader_lower_optimise$pc_body_may_disturb(void* l0, void* l1, int32_t l2);
static void vader_lower_optimise$pc_collect_in_expr(void* l0, void* l1);
static void vader_lower_optimise$pc_collect_in_stmt(void* l0, void* l1);
static void vader_lower_optimise$pc_collect_pushes(void* l0, void* l1);
static bool vader_lower_optimise$pc_expr_may_disturb_skipping_push(void* l0, void* l1, int32_t l2);
static bool vader_lower_optimise$pc_has_extra_exit(void* l0);
static void* vader_lower_optimise$pc_live_entering(void* l0, void* l1);
static void vader_lower_optimise$pc_scan_block(void* l0, void* l1, void* l2);
static void vader_lower_optimise$pc_scan_expr(void* l0, void* l1, void* l2);
static void vader_lower_optimise$pc_scan_stmt(void* l0, void* l1, void* l2);
static vader_box_t vader_lower_optimise$pc_single_target(void* l0);
static bool vader_lower_optimise$pc_stmt_exits(void* l0);
static bool vader_lower_optimise$pc_stmt_may_disturb(void* l0, void* l1, int32_t l2);
static void vader_lower_optimise$pc_try_cache(void* l0, void* l1, void* l2);
static void vader_lower_optimise$pc_update_live(void* l0, void* l1);
static bool vader_lower_optimise$pc_used_outside_push(void* l0, int32_t l1);
static bool vader_lower_optimise$reads_local(void* l0, void* l1);
static void vader_lower_optimise$rewrite_block(void* l0, void* l1);
static void vader_lower_optimise$rewrite_expr(void* l0, void* l1);
static void vader_lower_optimise$rewrite_stmt(void* l0, void* l1);
static bool vader_lower_optimise$runs_every_turn(void* l0);
static bool vader_lower_optimise$stmt_may_disturb(void* l0, void* l1);
static void* vader_lower_optimise$trip_count(void* l0, void* l1);

vader_box_t vader_fn_lift___lambda_vader_lower_optimise_0(void* env, vader_box_t a0) {
	__lambda_vader_lower_optimise_0(env, a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_lower_optimise_2(void* env, vader_box_t a0) {
	__lambda_vader_lower_optimise_2(env, a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

void __lambda_vader_lower_optimise_0(void* l0, void* l1) {
	bool t0;
	t0 = vader_lower_optimise$pc_stmt_exits(l1);
	if (t0) {
		((vader_struct_$Cell_bool_cd2fd49b_t*) ((vader_struct___lambda_env_vader_lower_optimise_1_t*) l0)->f_cap_0.payload.obj)->f_value = true;
		return;
	}
	return;
}

void __lambda_vader_lower_optimise_2(void* l0, void* l1) {
	bool l2;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2778u)) {
		l2 = true;
	} else {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2786u);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2809u);
	}
	if (l2) {
		((vader_struct_$Cell_bool_cd2fd49b_t*) ((vader_struct___lambda_env_vader_lower_optimise_3_t*) l0)->f_cap_0.payload.obj)->f_value = true;
		return;
	}
	return;
}

static void vader_lower_optimise$analyze_block(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_lower_optimise$analyze_stmt(t0, l1);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_optimise$analyze_expr(l2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$analyze_expr(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		l2 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_escaped;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_id;
		std_collections$add__i32(l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2779u)) {
		if (!((((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee)->type_index == 2796u))) {
			vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee, l1);
		}
		l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			vader_lower_optimise$analyze_expr(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2820u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_receiver, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			vader_lower_optimise$analyze_expr(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2791u || ((vader_obj_header_t*) l0)->type_index == 2818u))) {
		vader_lower_optimise$analyze_expr(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_target, l0), l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2798u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_target, l1);
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_index, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2817u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2775u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left, l1);
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_cond, l1);
		vader_lower_optimise$analyze_block(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block;
		if (!(l2 == NULL)) {
			vader_lower_optimise$analyze_block(l2, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		vader_lower_optimise$analyze_block(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_fields;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
			vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t0)->f_value, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
			vader_lower_optimise$analyze_expr(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target, l1);
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2773u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_target, l1);
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_lo, l1);
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_hi, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2780u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredCast_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2815u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
			vader_lower_optimise$analyze_expr(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2782u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredCellNew_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2781u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredCellGet_t*) l0)->f_target, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2804u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_env, l1);
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2799u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2792u))) {
			if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2777u))) {
				if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2806u))) {
					if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2784u))) {
						if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2810u))) {
							if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2787u))) {
								if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2794u))) {
									if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2816u))) {
										if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2819u))) {
											vader_unreachable("non-exhaustive match (T3013 should have caught this)");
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
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$analyze_stmt(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int32_t l3;
	int64_t l7, l8;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &l5, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		l2 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_bound;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_symbol)->f_id;
		t0 = std_collections$add__i32(l2, l3);
		if (!(t0)) {
			l2 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_escaped;
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_symbol)->f_id;
			std_collections$add__i32(l2, l3);
		}
		l2 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value;
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2796u)) {
			if (((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_kind == INT32_C(0)) {
				l4 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_aliases;
				l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_symbol)->f_id;
				l5 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol;
				std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l4, l3, l5);
				{ vader_gc_top = gc_frame.prev; return; }
			}
		}
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2804u)) {
			l4 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_closures;
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_symbol)->f_id;
			l5 = ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l2)->f_fn_symbol;
			l6 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l2)->f_env);
			vader_struct_vader_lower_optimise$ClosureAlias_t* _a0_obj = (vader_struct_vader_lower_optimise$ClosureAlias_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_optimise$ClosureAlias_t));
			vader_obj_header_init(_a0_obj, 2828u);
			_a0_obj->f_fn_sym = l5;
			_a0_obj->f_env_type = l6;
			l5 = (void*) _a0_obj;
			std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l4, l3, l5);
			vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l2)->f_env, l1);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_lower_optimise$analyze_expr(l2, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2774u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_target, l1);
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2783u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_target, l1);
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2795u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2809u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l0)->f_value;
		if (!(l2 == NULL)) {
			vader_lower_optimise$analyze_expr(l2, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2822u)) {
		vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredYield_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		vader_lower_optimise$analyze_block(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_cond;
		if (!(l2 == NULL)) {
			vader_lower_optimise$analyze_expr(l2, l1);
		}
		vader_lower_optimise$analyze_block(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_step;
		l7 = vader_array_length(((vader_array_t*) l2));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			vader_lower_optimise$analyze_stmt(t1, l1);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2778u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2786u))) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2789u)) {
				vader_lower_optimise$analyze_expr(((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l0)->f_thunk, l1);
			} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2788u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_optimise$any_expr_may_disturb(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = vader_lower_optimise$expr_may_disturb(l0, l5);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_optimise$block_may_disturb(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_stmts;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = vader_lower_optimise$stmt_may_disturb(l0, l5);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l5 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_trailing;
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = l5;
	t0 = vader_lower_optimise$expr_may_disturb(l0, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_optimise$call_may_disturb(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_type)->type_index == 2257u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_args;
		t0 = vader_lower_optimise$any_expr_may_disturb(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_callee;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2796u))) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol;
	if (((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_kind != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = vader_lower_optimise$indexed_decl(l0, l2);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l2 = l3;
	t0 = vader_lower_optimise$is_pure_fn(l0, l2);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l1)->f_args;
	t0 = vader_lower_optimise$any_expr_may_disturb(l0, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_lower_optimise$count_between(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_lower_optimise$is_int_lit(l1, INT64_C(0));
	if (!(t0)) {
		t1 = (void*) &vader_data_60;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		vader_struct_vader_lower_ir$LoweredBinary_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredBinary_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredBinary_t));
		vader_obj_header_init(_a1_obj, 2775u);
		_a1_obj->f_span = l2;
		_a1_obj->f_type = l3;
		_a1_obj->f_op = (uint8_t) 1;
		_a1_obj->f_left = l0;
		_a1_obj->f_right = l1;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_lower_optimise$count_lit(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_60;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_lower_ir$LoweredIntLit_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredIntLit_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIntLit_t));
	vader_obj_header_init(_a1_obj, 2799u);
	_a1_obj->f_span = l1;
	_a1_obj->f_type = l2;
	_a1_obj->f_value = l0;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_lower_optimise$counted_loop_in(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool l7;
	int64_t l8, l9;
	void* t0 = NULL;
	void* t2 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &t0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_turns;
		if (l2 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l3 = l2;
		l4 = ((vader_struct_vader_lower_ir$LoopTurns_t*) l3)->f_counter;
		l5 = vader_lower_optimise$hoisted(((vader_struct_vader_lower_ir$LoopTurns_t*) l2)->f_start, l1);
		if (l5 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l6 = vader_lower_optimise$hoisted(((vader_struct_vader_lower_ir$LoopTurns_t*) l2)->f_bound, l1);
		if (l6 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l7 = ((vader_struct_vader_lower_ir$LoopTurns_t*) l3)->f_inclusive;
		vader_struct_vader_lower_ir$LoopTurns_t* _a0_obj = (vader_struct_vader_lower_ir$LoopTurns_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoopTurns_t));
		vader_obj_header_init(_a0_obj, 2769u);
		_a0_obj->f_counter = l4;
		_a0_obj->f_start = l5;
		_a0_obj->f_bound = l6;
		_a0_obj->f_inclusive = l7;
		l2 = (void*) _a0_obj;
		vader_struct_vader_lower_optimise$CountedLoop_t* _a1_obj = (vader_struct_vader_lower_optimise$CountedLoop_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_optimise$CountedLoop_t));
		vader_obj_header_init(_a1_obj, 2829u);
		_a1_obj->f_body = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body;
		_a1_obj->f_turns = l2;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr;
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2776u)) {
			if (((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_trailing == NULL) {
				t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_stmts));
				if (t1 == INT64_C(0)) {
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
				}
				t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_stmts));
				l8 = vader_chk_sub(i64, t1, INT64_C(1));
				l9 = INT64_C(0);
				while ((l9 < l8)) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_stmts);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
					l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
					if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2802u))) {
						{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
					}
					l4 = l3;
					vader_array_push_ref((vader_array_t*) l1, l4);
					l9 = (l9 + INT64_C(1));
				}
				vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredBlock_t*) l2)->f_stmts);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
				t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
				t2 = vader_lower_optimise$counted_loop_in(t0, l1);
				{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
			}
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_lower_optimise$counted_loop_of(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		vader_array_t* _a0_arr = vader_array_new(846u, 0u, VADER_ARRAY_KIND_REF, 2802u);
		l1 = (void*) _a0_arr;
		t0 = vader_lower_optimise$counted_loop_in(l0, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_array_t* _a1_arr = vader_array_new(846u, 0u, VADER_ARRAY_KIND_REF, 2802u);
	l1 = (void*) _a1_arr;
	t0 = vader_lower_optimise$counted_loop_in(l0, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_lower_optimise$defining_let(void* l0, void* l1) {
	void* l2;
	void* l5;
	int64_t l3, l4;
	int32_t l6, l7;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l5)->f_symbol)->f_id;
		l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
		if (l6 == l7) {
			return l5;
		}
		l4 = (l4 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void vader_lower_optimise$devirt_body(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1587u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a6_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1587u);
	_a7_obj->f_ekeys = l2;
	_a7_obj->f_evals = l3;
	_a7_obj->f_index = l4;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l4 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a10_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a11_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a11_obj, 1591u);
	_a11_obj->f_ekeys = l3;
	_a11_obj->f_evals = l4;
	_a11_obj->f_index = l5;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a11_obj;
	vader_struct_std_collections$Set__i32_t* _a12_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a12_obj, 1806u);
	_a12_obj->f_inner = t0;
	l3 = (void*) _a12_obj;
	vader_array_t* _a13_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l5 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a15_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a16_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a16_obj, 1591u);
	_a16_obj->f_ekeys = l4;
	_a16_obj->f_evals = l5;
	_a16_obj->f_index = l6;
	_a16_obj->f_mask = INT64_C(0);
	_a16_obj->f_grow_at = INT64_C(0);
	_a16_obj->f_size = INT64_C(0);
	_a16_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a16_obj;
	vader_struct_std_collections$Set__i32_t* _a17_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a17_obj, 1806u);
	_a17_obj->f_inner = t0;
	l4 = (void*) _a17_obj;
	vader_struct_vader_lower_optimise$AnalyzeCtx_t* _a18_obj = (vader_struct_vader_lower_optimise$AnalyzeCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_optimise$AnalyzeCtx_t));
	vader_obj_header_init(_a18_obj, 2827u);
	_a18_obj->f_aliases = l1;
	_a18_obj->f_closures = l2;
	_a18_obj->f_escaped = l3;
	_a18_obj->f_bound = l4;
	l1 = (void*) _a18_obj;
	vader_lower_optimise$analyze_block(l0, l1);
	t1 = std_collections$is_empty__i32__AnyObject(((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_aliases);
	if (t1) {
		t1 = std_collections$is_empty__i32__AnyObject(((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_closures);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_lower_optimise$rewrite_block(l0, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_optimise$rewrite_block(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_optimise$devirtualize_fn_refs(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l4, l5, l6, l7;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[9] = { &t0, &l0, &l1, &l2, &l3, &l8, &l9, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l2 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l1)->f_ekeys;
	l3 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l1)->f_evals;
	l4 = INT64_C(0);
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l1)->f_size;
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		t1 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l1 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t2)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l1));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2793u)) {
				l9 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l8)->f_body;
				if (!(l9 == NULL)) {
					vader_lower_optimise$devirt_body(l9);
				}
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_optimise$expr_may_disturb(void* l0, void* l1) {
	bool l2, l4;
	void* l3 = NULL;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2779u)) {
		l3 = l1;
		l2 = vader_lower_optimise$call_may_disturb(l0, l3);
		{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2772u || ((vader_obj_header_t*) l1)->type_index == 2800u || ((vader_obj_header_t*) l1)->type_index == 2820u))) {
		l2 = true;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2771u || ((vader_obj_header_t*) l1)->type_index == 2782u || ((vader_obj_header_t*) l1)->type_index == 2804u))) {
		l2 = true;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2773u)) {
		l2 = true;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2813u)) {
		t0 = vader_core_types$value_abi_type_size(((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_type);
		if ((t0 < INT64_C(0))) {
			l2 = true;
		} else {
			l3 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_fields;
			l2 = vader_lower_optimise$fields_may_disturb(l0, l3);
		}
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2777u || ((vader_obj_header_t*) l1)->type_index == 2784u || ((vader_obj_header_t*) l1)->type_index == 2792u || ((vader_obj_header_t*) l1)->type_index == 2799u || ((vader_obj_header_t*) l1)->type_index == 2806u))) {
		l2 = false;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2787u || ((vader_obj_header_t*) l1)->type_index == 2796u || ((vader_obj_header_t*) l1)->type_index == 2810u || ((vader_obj_header_t*) l1)->type_index == 2819u))) {
		l2 = false;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2794u || ((vader_obj_header_t*) l1)->type_index == 2816u))) {
		l2 = false;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2791u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l1)->f_target;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2818u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredUnionField_t*) l1)->f_target;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2798u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_target;
		t1 = vader_lower_optimise$expr_may_disturb(l0, l3);
		if (t1) {
			l2 = true;
		} else {
			l3 = ((vader_struct_vader_lower_ir$LoweredIndex_t*) l1)->f_index;
			l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2817u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredUnary_t*) l1)->f_operand;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2775u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_left;
		t1 = vader_lower_optimise$expr_may_disturb(l0, l3);
		if (t1) {
			l2 = true;
		} else {
			l3 = ((vader_struct_vader_lower_ir$LoweredBinary_t*) l1)->f_right;
			l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2797u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_cond;
		t1 = vader_lower_optimise$expr_may_disturb(l0, l3);
		if (t1) {
			l4 = true;
		} else {
			l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_then_block;
			l4 = vader_lower_optimise$block_may_disturb(l0, l3);
		}
		if (l4) {
			l2 = true;
		} else {
			l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_else_block;
			l2 = vader_lower_optimise$opt_block_may_disturb(l0, l3);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2776u)) {
		l3 = l1;
		l2 = vader_lower_optimise$block_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2780u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredCast_t*) l1)->f_value;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2815u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l1)->f_value;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2770u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l1)->f_target;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2781u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = ((vader_struct_vader_lower_ir$LoweredCellGet_t*) l1)->f_target;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	}
	{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_optimise$fields_may_disturb(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t0)->f_value;
		t1 = vader_lower_optimise$expr_may_disturb(l0, l5);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_optimise$has_top_level_push(void* l0, void* l1) {
	void* l2;
	void* l5;
	int64_t l3, l4;
	bool t0;
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2790u)) {
			t0 = vader_lower_optimise$is_push_onto(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l5)->f_expr, l1);
			if (t0) {
				return true;
			}
		}
		l4 = (l4 + INT64_C(1));
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing;
	if (l2 == NULL) {
		return false;
	}
	t0 = vader_lower_optimise$is_push_onto(l2, l1);
	return t0;
}

static void* vader_lower_optimise$hoisted(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2799u)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol;
		l2 = vader_lower_optimise$defining_let(l1, l2);
		if (l2 == NULL) {
			{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = vader_lower_optimise$hoisted(((vader_struct_vader_lower_ir$LoweredLet_t*) l2)->f_value, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		l3 = vader_lower_optimise$hoisted(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1);
		if (l3 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l2 = l3;
		l3 = l0;
		l4 = ((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l3)->f_span;
		l3 = ((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l3)->f_type;
		vader_struct_vader_lower_ir$LoweredArrayLen_t* _a0_obj = (vader_struct_vader_lower_ir$LoweredArrayLen_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredArrayLen_t));
		vader_obj_header_init(_a0_obj, 2770u);
		_a0_obj->f_span = l4;
		_a0_obj->f_type = l3;
		_a0_obj->f_target = l2;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2791u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = vader_lower_optimise$hoisted(((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l0)->f_target, l1);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = l3;
	l3 = l0;
	l4 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l3)->f_span;
	l5 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l3)->f_type;
	l6 = ((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l3)->f_field;
	vader_struct_vader_lower_ir$LoweredFieldAccess_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredFieldAccess_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredFieldAccess_t));
	vader_obj_header_init(_a1_obj, 2791u);
	_a1_obj->f_span = l4;
	_a1_obj->f_type = l5;
	_a1_obj->f_target = l2;
	_a1_obj->f_field = l6;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_lower_optimise$indexed_decl(void* l0, void* l1) {
	void* l2;
	vader_string_t l3;
	int32_t l4;
	void* t0;
	l2 = ((vader_struct_vader_lower_optimise$PurityCtx_t*) l0)->f_by_mangle;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if (!(l2 == NULL)) {
		return l2;
	}
	l2 = ((vader_struct_vader_lower_optimise$PurityCtx_t*) l0)->f_by_sym_id;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
	t0 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l4);
	return t0;
}

static bool vader_lower_optimise$is_empty_array_lit(void* l0) {
	int64_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements));
		return t0 == INT64_C(0);
	}
	return false;
}

static bool vader_lower_optimise$is_fresh_array(void* l0) {
	bool l1;
	vader_string_t t0;
	int64_t t1;
	void* t2;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		return true;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u))) {
		return false;
	}
	t0 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_name;
	if (t0 == 2418u) {
		return true;
	}
	t0 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_name;
	if (t0 == 2415u) {
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args));
		l1 = t1 == INT64_C(2);
	} else {
		l1 = false;
	}
	if (l1) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		l1 = (t2 != NULL && ((vader_obj_header_t*) t2)->type_index == 2771u);
	} else {
		l1 = false;
	}
	return l1;
}

static bool vader_lower_optimise$is_int_lit(void* l0, int64_t l1) {
	int64_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2799u)) {
		t0 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l0)->f_value;
		return t0 == l1;
	}
	return false;
}

static bool vader_lower_optimise$is_pure_fn(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	bool l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l4, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l1)->f_mangled;
	l3 = std_collections$Map$std_core$Index$at__string__bool(((vader_struct_vader_lower_optimise$PurityCtx_t*) l0)->f_memo, l2);
	if (!(l3.tag == 0u)) {
		t0 = l3.payload.b;
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l1)->f_body;
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	std_collections$Map$std_core$IndexSet$set_at__string__bool(((vader_struct_vader_lower_optimise$PurityCtx_t*) l0)->f_memo, l2, false);
	t0 = vader_lower_optimise$block_may_disturb(l0, l4);
	l5 = !(t0);
	std_collections$Map$std_core$IndexSet$set_at__string__bool(((vader_struct_vader_lower_optimise$PurityCtx_t*) l0)->f_memo, l2, l5);
	{ bool __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_optimise$is_push_onto(void* l0, void* l1) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		t0 = vader_lower_optimise$names_local(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target, l1);
		return t0;
	}
	return false;
}

static bool vader_lower_optimise$names_local(void* l0, void* l1) {
	int32_t l2, l3;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_id;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
		return l2 == l3;
	}
	return false;
}

static bool vader_lower_optimise$never_negative(void* l0) {
	void* l1;
	int64_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		return true;
	}
	l1 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLit_t, f_type, l0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2260u)) {
		t0 = ((vader_struct_vader_support_integer$Interval_t*) ((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds)->f_lo;
		return (t0 >= INT64_C(0));
	}
	return false;
}

static void* vader_lower_optimise$new_purity_ctx(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	int64_t l6, l7, l8, l9;
	vader_string_t l12 = 0;
	int32_t l14;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 2u };
	void* gc_roots[13] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l11, &l13, &t2, &l12, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1686u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a6_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1587u);
	_a7_obj->f_ekeys = l2;
	_a7_obj->f_evals = l3;
	_a7_obj->f_index = l4;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a7_obj;
	l3 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l4 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l6)
		t0 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l6];
		t1 = t0.payload.s;
		vader_array_t* _a9_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l6)
		t2 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l6);
		l3 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t2)->f_decls;
		l8 = vader_array_length(((vader_array_t*) l3));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l9);
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2793u)) {
				l11 = l10;
				l12 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_mangled;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l12, l11);
				l13 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_origin)->f_symbol;
				if (!(l13 == NULL)) {
					t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_origin)->f_type_arguments));
					if (t3 == INT64_C(0)) {
						l14 = ((vader_struct_vader_core_symbol$Symbol_t*) l13)->f_id;
						std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l14, l11);
					}
				}
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a11_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l4 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a13_arr;
	vader_struct_std_collections$Map__string__bool_t* _a14_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a14_obj, 1691u);
	_a14_obj->f_ekeys = l3;
	_a14_obj->f_evals = l4;
	_a14_obj->f_index = l5;
	_a14_obj->f_mask = INT64_C(0);
	_a14_obj->f_grow_at = INT64_C(0);
	_a14_obj->f_size = INT64_C(0);
	_a14_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a14_obj;
	vader_struct_vader_lower_optimise$PurityCtx_t* _a15_obj = (vader_struct_vader_lower_optimise$PurityCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_optimise$PurityCtx_t));
	vader_obj_header_init(_a15_obj, 2830u);
	_a15_obj->f_by_mangle = l1;
	_a15_obj->f_by_sym_id = l2;
	_a15_obj->f_memo = l3;
	t2 = (void*) _a15_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_optimise$opt_block_may_disturb(void* l0, void* l1) {
	void* l2 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1 == NULL)) {
		l2 = l1;
		t0 = vader_lower_optimise$block_may_disturb(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_optimise$opt_expr_may_disturb(void* l0, void* l1) {
	void* l2 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1 == NULL)) {
		l2 = l1;
		t0 = vader_lower_optimise$expr_may_disturb(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_optimise$pc_body_may_disturb(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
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
		t0 = vader_lower_optimise$pc_stmt_may_disturb(l0, l6, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_trailing;
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l3 = l6;
	t0 = vader_lower_optimise$pc_expr_may_disturb_skipping_push(l0, l3, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_lower_optimise$pc_collect_in_expr(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		l2 = l0;
		vader_array_push_ref((vader_array_t*) l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		vader_lower_optimise$pc_collect_pushes(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		vader_lower_optimise$pc_collect_pushes(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block;
		if (!(l2 == NULL)) {
			vader_lower_optimise$pc_collect_pushes(l2, l1);
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$pc_collect_in_stmt(void* l0, void* l1) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		vader_lower_optimise$pc_collect_in_expr(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		vader_lower_optimise$pc_collect_in_expr(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2774u)) {
		vader_lower_optimise$pc_collect_in_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		vader_lower_optimise$pc_collect_pushes(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body, l1);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$pc_collect_pushes(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_lower_optimise$pc_collect_in_stmt(t0, l1);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_optimise$pc_collect_in_expr(l2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_optimise$pc_expr_may_disturb_skipping_push(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2772u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_target;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2796u))) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l3)->f_symbol)->f_id;
		if (!(t0 != l2)) {
			l3 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l1)->f_value;
			t1 = vader_lower_optimise$expr_may_disturb(l0, l3);
			{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2776u)) {
		l3 = l1;
		t1 = vader_lower_optimise$pc_body_may_disturb(l0, l3, l2);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2797u))) {
		l4 = l1;
		t1 = vader_lower_optimise$expr_may_disturb(l0, l4);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_cond;
	t1 = vader_lower_optimise$expr_may_disturb(l0, l3);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_then_block;
	t1 = vader_lower_optimise$pc_body_may_disturb(l0, l3, l2);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l4 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_else_block;
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l3 = l4;
	t1 = vader_lower_optimise$pc_body_may_disturb(l0, l3, l2);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_optimise$pc_has_extra_exit(void* l0) {
	vader_box_t l1 = vader_box_null();
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l1, &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_$Cell_bool_cd2fd49b_t* _a0_obj = (vader_struct_$Cell_bool_cd2fd49b_t*) vader_gc_alloc(sizeof(vader_struct_$Cell_bool_cd2fd49b_t));
	vader_obj_header_init(_a0_obj, 1200u);
	_a0_obj->f_value = false;
	t0 = (void*) _a0_obj;
	l1 = vader_ref_box(t0);
	vader_struct___lambda_env_vader_lower_optimise_1_t* _a1_obj = (vader_struct___lambda_env_vader_lower_optimise_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_optimise_1_t));
	vader_obj_header_init(_a1_obj, 1522u);
	_a1_obj->f_cap_0 = l1;
	t0 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 1134u);
	_a2_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_optimise_0;
	_a2_closure->env = t0;
	l2 = (void*) _a2_closure;
	vader_lower_ir$for_each_stmt_node_in_block(l0, l2);
	{ bool __vret = ((vader_struct_$Cell_bool_cd2fd49b_t*) l1.payload.obj)->f_value; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_lower_optimise$pc_live_entering(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	int32_t l6;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		t0 = (void*) &vader_data_80;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		t1 = vader_lower_ir$stmt_mentions_symbol(l1, l6, l7);
		if (!(t1)) {
			vader_array_push_i32((vader_array_t*) l2, l6);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_lower_optimise$pc_scan_block(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l2);
	l4 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_stmts;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		vader_lower_optimise$pc_scan_stmt(l0, l7, l3);
		vader_lower_optimise$pc_update_live(l3, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l1)->f_trailing;
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_optimise$pc_scan_expr(l0, l4, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$pc_scan_expr(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2776u)) {
		l3 = l1;
		vader_lower_optimise$pc_scan_block(l0, l3, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2797u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_then_block;
		vader_lower_optimise$pc_scan_block(l0, l3, l2);
		l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l1)->f_else_block;
		if (!(l3 == NULL)) {
			vader_lower_optimise$pc_scan_block(l0, l3, l2);
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$pc_scan_stmt(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2803u)) {
		l3 = l1;
		l3 = vader_lower_optimise$pc_live_entering(l2, l3);
		l4 = l1;
		vader_lower_optimise$pc_try_cache(l0, l4, l3);
		l4 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_body;
		vader_lower_optimise$pc_scan_block(l0, l4, l3);
		l4 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_step;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
			vader_lower_optimise$pc_scan_stmt(l0, l7, l3);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l4 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_cond;
		if (l4 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_lower_optimise$pc_scan_expr(l0, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l1;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2802u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_value;
		vader_lower_optimise$pc_scan_expr(l0, l4, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2774u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredAssign_t*) l1)->f_value;
		vader_lower_optimise$pc_scan_expr(l0, l4, l2);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2783u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredCellSet_t*) l1)->f_value;
		vader_lower_optimise$pc_scan_expr(l0, l4, l2);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2795u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l1)->f_value;
		vader_lower_optimise$pc_scan_expr(l0, l4, l2);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2822u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredYield_t*) l1)->f_value;
		vader_lower_optimise$pc_scan_expr(l0, l4, l2);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2790u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l1)->f_expr;
		vader_lower_optimise$pc_scan_expr(l0, l4, l2);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2789u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l1)->f_thunk;
		vader_lower_optimise$pc_scan_expr(l0, l4, l2);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2801u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_body;
		vader_lower_optimise$pc_scan_block(l0, l4, l2);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2809u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l1)->f_value;
		if (!(l3 == NULL)) {
			vader_lower_optimise$pc_scan_expr(l0, l3, l2);
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_lower_optimise$pc_single_target(void* l0) {
	vader_box_t l1;
	void* l2;
	void* l5;
	int64_t l3, l4;
	int32_t l6, l7;
	void* t0;
	int32_t t1;
	l1 = vader_box_obj(0u, NULL);
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_lower_ir$LoweredArrayPush_t*) t0)->f_target;
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2796u))) {
			return vader_box_obj(0u, NULL);
		}
		if (l1.tag == 0u) {
			t1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l5)->f_symbol)->f_id;
			l1 = vader_box_i32(1180u, t1);
		} else {
			l6 = ((int32_t) l1.payload.i);
			l7 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l5)->f_symbol)->f_id;
			if (l6 != l7) {
				return vader_box_obj(0u, NULL);
			}
		}
		l4 = (l4 + INT64_C(1));
	}
	return l1;
}

static bool vader_lower_optimise$pc_stmt_exits(void* l0) {
	bool l1;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2788u || ((vader_obj_header_t*) l0)->type_index == 2789u || ((vader_obj_header_t*) l0)->type_index == 2809u || ((vader_obj_header_t*) l0)->type_index == 2822u))) {
		l1 = true;
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2778u || ((vader_obj_header_t*) l0)->type_index == 2786u))) {
		l1 = !(VADER_UNION_FIELD(vader_box_t, vader_struct_vader_lower_ir$LoweredBreak_t, f_label, l0).tag == 0u);
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2774u || ((vader_obj_header_t*) l0)->type_index == 2783u || ((vader_obj_header_t*) l0)->type_index == 2790u || ((vader_obj_header_t*) l0)->type_index == 2795u || ((vader_obj_header_t*) l0)->type_index == 2801u || ((vader_obj_header_t*) l0)->type_index == 2802u || ((vader_obj_header_t*) l0)->type_index == 2803u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

static bool vader_lower_optimise$pc_stmt_may_disturb(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	bool l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2790u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l1)->f_expr;
		t0 = vader_lower_optimise$pc_expr_may_disturb_skipping_push(l0, l3, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2801u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_body;
		t0 = vader_lower_optimise$pc_body_may_disturb(l0, l3, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2803u))) {
		l5 = l1;
		t0 = vader_lower_optimise$stmt_may_disturb(l0, l5);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_cond;
	t0 = vader_lower_optimise$opt_expr_may_disturb(l0, l3);
	if (t0) {
		l4 = true;
	} else {
		l3 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_body;
		l4 = vader_lower_optimise$pc_body_may_disturb(l0, l3, l2);
	}
	if (l4) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = vader_lower_ir$loop_step_block(l1);
	t0 = vader_lower_optimise$pc_body_may_disturb(l0, l3, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_lower_optimise$pc_try_cache(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	int32_t l7;
	vader_box_t l8 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u };
	void* gc_roots[7] = { &l8, &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(843u, 0u, VADER_ARRAY_KIND_REF, 2772u);
	l3 = (void*) _a0_arr;
	vader_lower_optimise$pc_collect_pushes(((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_body, l3);
	l4 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_step;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		vader_lower_optimise$pc_collect_in_stmt(t0, l3);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l8 = vader_lower_optimise$pc_single_target(l3);
	if (l8.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((int32_t) l8.payload.i);
	t1 = vader_lower_optimise$pc_has_extra_exit(((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_body);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = vader_lower_optimise$pc_used_outside_push(l1, l7);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = std_core$$array$Contains$contains__i32(l2, l7);
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = vader_lower_optimise$pc_stmt_may_disturb(l0, l1, l7);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		((vader_struct_vader_lower_ir$LoweredArrayPush_t*) t0)->f_cached = true;
		l6 = (l6 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$pc_update_live(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	int32_t l6;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		t0 = (void*) &vader_data_80;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		t1 = vader_lower_ir$stmt_mentions_symbol(l1, l6, l7);
		if (!(t1)) {
			vader_array_push_i32((vader_array_t*) l2, l6);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_clear((vader_array_t*) l0);
	vader_array_push_all((vader_array_t*) l0, (vader_array_t*) l2);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2802u)) {
		t1 = vader_lower_optimise$is_fresh_array(((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_value);
		if (t1) {
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_symbol)->f_id;
			vader_array_push_i32((vader_array_t*) l0, l6);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_optimise$pc_used_outside_push(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_81;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t1 = vader_lower_ir$stmt_mentions_symbol(l0, l1, l2);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_lower_optimise$push_cache_tag(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l5, l6, l7, l8;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 1u };
	void* gc_roots[12] = { &t0, &l0, &l1, &l2, &l3, &l4, &l9, &l10, &l11, &l12, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_lower_optimise$new_purity_ctx(l0);
	l2 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		t1 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l2 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t2)->f_decls;
		l7 = vader_array_length(((vader_array_t*) l2));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2793u)) {
				l10 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l9)->f_body;
				if (!(l10 == NULL)) {
					l11 = l10;
					vader_array_t* _a3_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
					l12 = (void*) _a3_arr;
					vader_lower_optimise$pc_scan_block(l1, l11, l12);
				}
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_optimise$reads_local(void* l0, void* l1) {
	int32_t l2, l3;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_id;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
		return l2 == l3;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		t0 = vader_lower_optimise$reads_local(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1);
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2791u))) {
		return false;
	}
	t0 = vader_lower_optimise$reads_local(((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l0)->f_target, l1);
	return t0;
}

void vader_lower_optimise$reserve_push_tail(void* l0) {
	int64_t l1, l2;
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
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	vader_string_t l15 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 22u, .natoms = 1u };
	void* gc_roots[23] = {
		&l0, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l16, &l17, &l18,
		&l19, &l20, &l21, &l22, &l23, &t0, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) l0));
	if ((l1 < INT64_C(2))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_chk_sub(i64, l1, INT64_C(2));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2802u)) {
		l2 = vader_chk_sub(i64, l1, INT64_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		l3 = vader_lower_optimise$counted_loop_of(t0);
		if (l3 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		t1 = vader_lower_optimise$runs_every_turn(l3);
		if (!(t1)) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l1 = vader_chk_sub(i64, l1, INT64_C(1));
		for (;;) {
			if ((l1 > INT64_C(0))) {
				l1 = vader_chk_sub(i64, l1, INT64_C(1));
				vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
				l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l1);
				if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2802u))) {
					{ vader_gc_top = gc_frame.prev; return; }
				}
				t1 = vader_lower_optimise$is_empty_array_lit(((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_value);
				if (t1) {
					l5 = ((vader_struct_vader_lower_optimise$CountedLoop_t*) l3)->f_body;
					l6 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_symbol;
					t1 = vader_lower_optimise$has_top_level_push(l5, l6);
					if (t1) {
						l7 = ((vader_struct_vader_lower_optimise$CountedLoop_t*) l3)->f_turns;
						l8 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_span;
						l9 = vader_lower_optimise$trip_count(l7, l8);
						l10 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, ((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_value);
						l11 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_span;
						l12 = vader_lower_ir$mk_array_reserve(l9, l10, l11);
						l13 = l4;
						l14 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l13)->f_span;
						l15 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l13)->f_name;
						l16 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l13)->f_symbol;
						l17 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l13)->f_type;
						vader_struct_vader_lower_ir$LoweredLet_t* _a3_obj = (vader_struct_vader_lower_ir$LoweredLet_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredLet_t));
						vader_obj_header_init(_a3_obj, 2802u);
						_a3_obj->f_span = l14;
						_a3_obj->f_name = l15;
						_a3_obj->f_symbol = l16;
						_a3_obj->f_type = l17;
						_a3_obj->f_value = l12;
						l18 = (void*) _a3_obj;
						vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
						VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
						vader_array_ref_store(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l1, l18);
						VADER_WRITE_BARRIER(_a4_slotarr->buf);
					}
				}
				l19 = ((vader_struct_vader_lower_optimise$CountedLoop_t*) l3)->f_turns;
				l20 = ((vader_struct_vader_lower_ir$LoopTurns_t*) l19)->f_start;
				l21 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_symbol;
				t1 = vader_lower_optimise$reads_local(l20, l21);
				if (t1) {
					{ vader_gc_top = gc_frame.prev; return; }
				}
				l22 = ((vader_struct_vader_lower_ir$LoopTurns_t*) l19)->f_bound;
				l23 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_symbol;
				t1 = vader_lower_optimise$reads_local(l22, l23);
				if (!(t1)) {
					VADER_POLL()
					continue;
				}
				{ vader_gc_top = gc_frame.prev; return; }
			}
			break;
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$rewrite_block(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_lower_optimise$rewrite_stmt(t0, l1);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_optimise$rewrite_expr(l2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$rewrite_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l4, l5;
	int32_t l6;
	bool l9, l10;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l7, &l8, &l11, &l12, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2779u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee;
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2796u)) {
			l3 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args;
			l4 = vader_array_length(((vader_array_t*) l3));
			l5 = INT64_C(0);
			while ((l5 < l4)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
				vader_lower_optimise$rewrite_expr(t0, l1);
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
			}
			l3 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_aliases;
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_id;
			l3 = std_collections$Map$std_core$Index$at__i32__AnyObject(l3, l6);
			l7 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_closures;
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_id;
			l7 = std_collections$Map$std_core$Index$at__i32__AnyObject(l7, l6);
			l8 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_escaped;
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol)->f_id;
			t1 = std_collections$Set$std_core$Contains$contains__i32(l8, l6);
			l9 = !(t1);
			if (!(l3 == NULL)) {
				l10 = l9;
			} else {
				l10 = false;
			}
			if (l10) {
				l8 = l0;
				l11 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_span;
				l12 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_type;
				vader_struct_vader_lower_ir$LoweredIdent_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredIdent_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIdent_t));
				vader_obj_header_init(_a1_obj, 2796u);
				_a1_obj->f_span = l11;
				_a1_obj->f_type = l12;
				_a1_obj->f_symbol = l3;
				_a1_obj->f_fresh = false;
				l3 = (void*) _a1_obj;
				VADER_SATB_REF((vader_struct_vader_lower_ir$LoweredCall_t*) l8, ((vader_struct_vader_lower_ir$LoweredCall_t*) l8)->f_callee);
				((vader_struct_vader_lower_ir$LoweredCall_t*) l8)->f_callee = l3;
				VADER_WRITE_BARRIER((vader_struct_vader_lower_ir$LoweredCall_t*) l8);
			} else if (!(l7 == NULL)) {
				if (l9) {
					l3 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_span;
					l8 = ((vader_struct_vader_lower_optimise$ClosureAlias_t*) l7)->f_env_type;
					l11 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_symbol;
					vader_struct_vader_lower_ir$LoweredIdent_t* _a2_obj = (vader_struct_vader_lower_ir$LoweredIdent_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIdent_t));
					vader_obj_header_init(_a2_obj, 2796u);
					_a2_obj->f_span = l3;
					_a2_obj->f_type = l8;
					_a2_obj->f_symbol = l11;
					_a2_obj->f_fresh = false;
					t0 = (void*) _a2_obj;
					vader_array_t* _a3_arr = vader_array_new(952u, 1u, VADER_ARRAY_KIND_REF, 3938u);
					((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t0;
					l3 = (void*) _a3_arr;
					l8 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args;
					vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l8);
					VADER_SATB_REF((vader_struct_vader_lower_ir$LoweredCall_t*) l0, ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args);
					((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args = l3;
					VADER_WRITE_BARRIER((vader_struct_vader_lower_ir$LoweredCall_t*) l0);
					l3 = l0;
					l8 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_span;
					l2 = ((vader_struct_vader_lower_ir$LoweredIdent_t*) l2)->f_type;
					l7 = ((vader_struct_vader_lower_optimise$ClosureAlias_t*) l7)->f_fn_sym;
					vader_struct_vader_lower_ir$LoweredIdent_t* _a4_obj = (vader_struct_vader_lower_ir$LoweredIdent_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIdent_t));
					vader_obj_header_init(_a4_obj, 2796u);
					_a4_obj->f_span = l8;
					_a4_obj->f_type = l2;
					_a4_obj->f_symbol = l7;
					_a4_obj->f_fresh = false;
					l2 = (void*) _a4_obj;
					VADER_SATB_REF((vader_struct_vader_lower_ir$LoweredCall_t*) l3, ((vader_struct_vader_lower_ir$LoweredCall_t*) l3)->f_callee);
					((vader_struct_vader_lower_ir$LoweredCall_t*) l3)->f_callee = l2;
					VADER_WRITE_BARRIER((vader_struct_vader_lower_ir$LoweredCall_t*) l3);
				}
			}
		} else {
			vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee, l1);
			l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args;
			l4 = vader_array_length(((vader_array_t*) l2));
			l5 = INT64_C(0);
			while ((l5 < l4)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
				vader_lower_optimise$rewrite_expr(t0, l1);
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
			}
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2820u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_receiver, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l5);
			vader_lower_optimise$rewrite_expr(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2791u || ((vader_obj_header_t*) l0)->type_index == 2818u))) {
		vader_lower_optimise$rewrite_expr(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_target, l0), l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2798u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_target, l1);
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_index, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2817u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2775u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left, l1);
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_cond, l1);
		vader_lower_optimise$rewrite_block(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block;
		if (!(l2 == NULL)) {
			vader_lower_optimise$rewrite_block(l2, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		vader_lower_optimise$rewrite_block(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_fields;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l5);
			vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t0)->f_value, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l5);
			vader_lower_optimise$rewrite_expr(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target, l1);
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2773u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_target, l1);
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_lo, l1);
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_hi, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2780u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredCast_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2815u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l5);
			vader_lower_optimise$rewrite_expr(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2782u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredCellNew_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2781u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredCellGet_t*) l0)->f_target, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2804u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_env, l1);
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2799u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2792u))) {
			if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2777u))) {
				if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2806u))) {
					if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2784u))) {
						if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2810u))) {
							if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2787u))) {
								if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2794u))) {
									if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2816u))) {
										if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2819u))) {
											vader_unreachable("non-exhaustive match (T3013 should have caught this)");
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
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_optimise$rewrite_stmt(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t l3;
	int64_t l6, l7;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		l2 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_closures;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_symbol)->f_id;
		l2 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
		if (!(l2 == NULL)) {
			l4 = ((vader_struct_vader_lower_optimise$AnalyzeCtx_t*) l1)->f_escaped;
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_symbol)->f_id;
			t0 = std_collections$Set$std_core$Contains$contains__i32(l4, l3);
			if (!(t0)) {
				l4 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value;
				if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2804u)) {
					l5 = l0;
					l4 = ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l4)->f_env;
					VADER_SATB_REF((vader_struct_vader_lower_ir$LoweredLet_t*) l5, ((vader_struct_vader_lower_ir$LoweredLet_t*) l5)->f_value);
					((vader_struct_vader_lower_ir$LoweredLet_t*) l5)->f_value = l4;
					VADER_WRITE_BARRIER((vader_struct_vader_lower_ir$LoweredLet_t*) l5);
					l4 = l0;
					l2 = ((vader_struct_vader_lower_optimise$ClosureAlias_t*) l2)->f_env_type;
					VADER_SATB_REF((vader_struct_vader_lower_ir$LoweredLet_t*) l4, ((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_type);
					((vader_struct_vader_lower_ir$LoweredLet_t*) l4)->f_type = l2;
					VADER_WRITE_BARRIER((vader_struct_vader_lower_ir$LoweredLet_t*) l4);
				}
			}
		}
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2774u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_target, l1);
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2783u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_target, l1);
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2795u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2809u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l0)->f_value;
		if (!(l2 == NULL)) {
			vader_lower_optimise$rewrite_expr(l2, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2822u)) {
		vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredYield_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		vader_lower_optimise$rewrite_block(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_cond;
		if (!(l2 == NULL)) {
			vader_lower_optimise$rewrite_expr(l2, l1);
		}
		vader_lower_optimise$rewrite_block(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_step;
		l6 = vader_array_length(((vader_array_t*) l2));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
			vader_lower_optimise$rewrite_stmt(t1, l1);
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2778u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2786u))) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2789u)) {
				vader_lower_optimise$rewrite_expr(((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l0)->f_thunk, l1);
			} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2788u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_optimise$runs_every_turn(void* l0) {
	vader_box_t l1 = vader_box_null();
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l1, &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_$Cell_bool_cd2fd49b_t* _a0_obj = (vader_struct_$Cell_bool_cd2fd49b_t*) vader_gc_alloc(sizeof(vader_struct_$Cell_bool_cd2fd49b_t));
	vader_obj_header_init(_a0_obj, 1200u);
	_a0_obj->f_value = false;
	t0 = (void*) _a0_obj;
	l1 = vader_ref_box(t0);
	l2 = ((vader_struct_vader_lower_optimise$CountedLoop_t*) l0)->f_body;
	vader_struct___lambda_env_vader_lower_optimise_3_t* _a1_obj = (vader_struct___lambda_env_vader_lower_optimise_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_optimise_3_t));
	vader_obj_header_init(_a1_obj, 1523u);
	_a1_obj->f_cap_0 = l1;
	t0 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 1134u);
	_a2_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_optimise_2;
	_a2_closure->env = t0;
	l3 = (void*) _a2_closure;
	vader_lower_ir$for_each_stmt_node_in_block(l2, l3);
	{ bool __vret = !(((vader_struct_$Cell_bool_cd2fd49b_t*) l1.payload.obj)->f_value); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_optimise$stmt_may_disturb(void* l0, void* l1) {
	bool l2, l4;
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2802u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_value;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
		{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2774u || ((vader_obj_header_t*) l1)->type_index == 2783u))) {
		l3 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredAssign_t, f_target, l1);
		t0 = vader_lower_optimise$expr_may_disturb(l0, l3);
		if (t0) {
			l2 = true;
		} else {
			l3 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredAssign_t, f_value, l1);
			l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2795u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l1)->f_value;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2790u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l1)->f_expr;
		l2 = vader_lower_optimise$expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2809u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l1)->f_value;
		l2 = vader_lower_optimise$opt_expr_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2801u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l1)->f_body;
		l2 = vader_lower_optimise$block_may_disturb(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2803u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_cond;
		t0 = vader_lower_optimise$opt_expr_may_disturb(l0, l3);
		if (t0) {
			l4 = true;
		} else {
			l3 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l1)->f_body;
			l4 = vader_lower_optimise$block_may_disturb(l0, l3);
		}
		if (l4) {
			l2 = true;
		} else {
			l3 = vader_lower_ir$loop_step_block(l1);
			l2 = vader_lower_optimise$block_may_disturb(l0, l3);
		}
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2778u || ((vader_obj_header_t*) l1)->type_index == 2786u))) {
		l2 = false;
	} else {
		if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2788u || ((vader_obj_header_t*) l1)->type_index == 2789u || ((vader_obj_header_t*) l1)->type_index == 2822u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = true;
	}
	{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_lower_optimise$trip_count(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	bool l4;
	int64_t l5, l6, l7;
	uint8_t l10;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l8, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoopTurns_t*) l0)->f_start;
	l3 = ((vader_struct_vader_lower_ir$LoopTurns_t*) l0)->f_bound;
	l4 = ((vader_struct_vader_lower_ir$LoopTurns_t*) l0)->f_inclusive;
	if (l4) {
		l5 = INT64_C(1);
	} else {
		l5 = INT64_C(0);
	}
	t0 = vader_lower_optimise$is_int_lit(l2, INT64_C(0));
	if (t0) {
		t0 = vader_lower_optimise$never_negative(l3);
		if (t0) {
			if (!(l4)) {
				{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2799u)) {
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2799u)) {
			l6 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l3)->f_value;
			l7 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l2)->f_value;
			l5 = ((l6 - l7) + l5);
			if ((l5 > INT64_C(0))) {
				t1 = vader_lower_optimise$count_lit(l5, l1);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t1 = vader_lower_optimise$count_lit(INT64_C(0), l1);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l8 = vader_lower_optimise$count_between(l3, l2, l1);
	t1 = (void*) &vader_data_57;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	if (l4) {
		l10 = (uint8_t) 15;
	} else {
		l10 = (uint8_t) 14;
	}
	vader_struct_vader_lower_ir$LoweredBinary_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredBinary_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredBinary_t));
	vader_obj_header_init(_a1_obj, 2775u);
	_a1_obj->f_span = l1;
	_a1_obj->f_type = l9;
	_a1_obj->f_op = l10;
	_a1_obj->f_left = l2;
	_a1_obj->f_right = l3;
	l2 = (void*) _a1_obj;
	t1 = (void*) &vader_data_60;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	t1 = vader_lower_ir$adjust_hi_inclusive(l8, l4, l1);
	l8 = vader_lower_ir$wrap_as_block(t1, l1);
	t1 = vader_lower_optimise$count_lit(INT64_C(0), l1);
	l9 = vader_lower_ir$wrap_as_block(t1, l1);
	vader_struct_vader_lower_ir$LoweredIf_t* _a3_obj = (vader_struct_vader_lower_ir$LoweredIf_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIf_t));
	vader_obj_header_init(_a3_obj, 2797u);
	_a3_obj->f_span = l1;
	_a3_obj->f_type = l3;
	_a3_obj->f_cond = l2;
	_a3_obj->f_then_block = l8;
	_a3_obj->f_else_block = l9;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}
