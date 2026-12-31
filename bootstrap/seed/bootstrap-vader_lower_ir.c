#include "bootstrap.split.h"

static bool __lambda_vader_lower_ir_5(void* l0);
static bool vader_lower_ir$block_mentions(void* l0, int32_t l1, void* l2);
static bool vader_lower_ir$block_runs_code(void* l0);
static bool vader_lower_ir$expr_mentions(void* l0, int32_t l1, void* l2);
static bool vader_lower_ir$exprs_run_code(void* l0);
static bool vader_lower_ir$fields_mention(void* l0, int32_t l1, void* l2);
static void vader_lower_ir$for_each_lowered_block(void* l0, void* l1);
static void vader_lower_ir$for_each_lowered_expr(void* l0, void* l1);
static void vader_lower_ir$for_each_lowered_node(void* l0, void* l1, void* l2);
static void vader_lower_ir$for_each_lowered_stmt(void* l0, void* l1);
static void vader_lower_ir$for_each_lowered_stmt_node(void* l0, void* l1);
static bool vader_lower_ir$len_mentions(void* l0, int32_t l1, void* l2);
static void vader_lower_ir$node_block(void* l0, void* l1, void* l2);
static void vader_lower_ir$node_expr(void* l0, void* l1, void* l2);
static void vader_lower_ir$node_stmt(void* l0, void* l1, void* l2);
static bool vader_lower_ir$opt_block_mentions(void* l0, int32_t l1, void* l2);
static bool vader_lower_ir$opt_expr_mentions(void* l0, int32_t l1, void* l2);
static bool vader_lower_ir$opt_expr_runs_code(void* l0);
static void vader_lower_ir$ref_block(void* l0, void* l1, void* l2, void* l3);
static void vader_lower_ir$ref_expr(void* l0, void* l1, void* l2, void* l3);
static void vader_lower_ir$ref_stmt(void* l0, void* l1, void* l2, void* l3);
static void* vader_lower_ir$row_traits_of(void* l0, void* l1, void* l2);
static bool vader_lower_ir$stmt_runs_code(void* l0);
static void vader_lower_ir$verify_no_coroutine_markers(void* l0, vader_string_t l1, void* l2);

vader_box_t vader_fn_tramp___lambda_vader_lower_ir_2(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_lower_ir_2(a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_lower_ir_2 = VADER_STATIC_FN(1133u, &vader_fn_tramp___lambda_vader_lower_ir_2);

vader_box_t vader_fn_tramp___lambda_vader_lower_ir_6(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_lower_ir_6(a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_lower_ir_6 = VADER_STATIC_FN(1133u, &vader_fn_tramp___lambda_vader_lower_ir_6);

vader_box_t vader_fn_tramp___lambda_vader_lower_ir_7(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_lower_ir_7(a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_lower_ir_7 = VADER_STATIC_FN(1133u, &vader_fn_tramp___lambda_vader_lower_ir_7);

vader_box_t vader_fn_lift___lambda_vader_lower_ir_0(void* env, vader_box_t a0) {
	__lambda_vader_lower_ir_0(env, a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_lower_ir_3(void* env, vader_box_t a0) {
	__lambda_vader_lower_ir_3(env, a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

void __lambda_vader_lower_ir_0(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2822u)) {
		l2 = ((vader_struct___lambda_env_vader_lower_ir_1_t*) l0)->f_cap_0;
		l3 = ((vader_struct_vader_lower_ir$LoweredYield_t*) l1)->f_span;
		l4 = ((vader_struct___lambda_env_vader_lower_ir_1_t*) l0)->f_cap_1;
		l5 = ((vader_struct___lambda_env_vader_lower_ir_1_t*) l0)->f_cap_2;
		l4 = concat_5(2314u, l4, 1953u, l5, 1915u);
		l3 = toolchain_diagnostics$internal_error((uint8_t) 0, l3, l4);
		vader_array_push_ref((vader_array_t*) l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void __lambda_vader_lower_ir_2(void* l0) {
	return;
}

void __lambda_vader_lower_ir_3(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2802u)) {
		l2 = ((vader_struct___lambda_env_vader_lower_ir_4_t*) l0)->f_cap_0;
		l3 = l1;
		t0 = vader_lower_ir$binds_bare_capture(l2, l3);
		if (t0) {
			l2 = ((vader_struct___lambda_env_vader_lower_ir_4_t*) l0)->f_cap_1;
			l3 = l1;
			l4 = ((vader_struct___lambda_env_vader_lower_ir_4_t*) l0)->f_cap_2;
			l3 = vader_lower_ir$bare_capture_error(l3, l4);
			vader_array_push_ref((vader_array_t*) l2, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool __lambda_vader_lower_ir_5(void* l0) {
	bool t0;
	t0 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredStructLitField_t*) l0)->f_value);
	return t0;
}

void __lambda_vader_lower_ir_6(void* l0) {
	return;
}

void __lambda_vader_lower_ir_7(void* l0) {
	return;
}

void* vader_lower_ir$adjust_hi_inclusive(void* l0, bool l1, void* l2) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_lower_ir$mk_i64_plus_one(l0, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$bare_capture_error(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_span;
	l3 = ((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_name;
	l3 = concat_5(1471u, l3, 1621u, l1, 1614u);
	t0 = toolchain_diagnostics$internal_error((uint8_t) 9, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_lower_ir$binary_op_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2308u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3833u;
	} else if (l0 == INT32_C(2)) {
		l1 = 3425u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2762u;
	} else if (l0 == INT32_C(4)) {
		l1 = 3413u;
	} else if (l0 == INT32_C(5)) {
		l1 = 3705u;
	} else if (l0 == INT32_C(6)) {
		l1 = 3708u;
	} else if (l0 == INT32_C(7)) {
		l1 = 2468u;
	} else if (l0 == INT32_C(8)) {
		l1 = 2469u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2472u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2364u;
	} else if (l0 == INT32_C(11)) {
		l1 = 3545u;
	} else if (l0 == INT32_C(12)) {
		l1 = 2834u;
	} else if (l0 == INT32_C(13)) {
		l1 = 3449u;
	} else if (l0 == INT32_C(14)) {
		l1 = 3354u;
	} else if (l0 == INT32_C(15)) {
		l1 = 3355u;
	} else if (l0 == INT32_C(16)) {
		l1 = 3071u;
	} else if (l0 == INT32_C(17)) {
		l1 = 3072u;
	} else if (l0 == INT32_C(18)) {
		l1 = 2310u;
	} else if (l0 == INT32_C(19)) {
		l1 = 3834u;
	} else {
		if (!(l0 == INT32_C(20))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 3426u;
	}
	return l1;
}

vader_string_t vader_lower_ir$binary_op_symbol(uint8_t l0) {
	vader_string_t l1;
	bool l2;
	if (l0 == INT32_C(0)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(18);
	}
	if (l2) {
		l1 = 494u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(19);
	}
	if (l2) {
		l1 = 547u;
	} else {
		if (l0 == INT32_C(2)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(20);
		}
		if (l2) {
			l1 = 489u;
		} else if (l0 == INT32_C(3)) {
			l1 = 609u;
		} else if (l0 == INT32_C(4)) {
			l1 = 405u;
		} else if (l0 == INT32_C(5)) {
			l1 = 697u;
		} else if (l0 == INT32_C(6)) {
			l1 = 724u;
		} else if (l0 == INT32_C(7)) {
			l1 = 407u;
		} else if (l0 == INT32_C(8)) {
			l1 = 4406u;
		} else if (l0 == INT32_C(9)) {
			l1 = 1396u;
		} else if (l0 == INT32_C(10)) {
			l1 = 408u;
		} else if (l0 == INT32_C(11)) {
			l1 = 4407u;
		} else if (l0 == INT32_C(12)) {
			l1 = 714u;
		} else if (l0 == INT32_C(13)) {
			l1 = 357u;
		} else if (l0 == INT32_C(14)) {
			l1 = 695u;
		} else if (l0 == INT32_C(15)) {
			l1 = 698u;
		} else if (l0 == INT32_C(16)) {
			l1 = 717u;
		} else {
			if (!(l0 == INT32_C(17))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l1 = 723u;
		}
	}
	return l1;
}

bool vader_lower_ir$binds_bare_capture(void* l0, void* l1) {
	int32_t l2;
	bool t0;
	l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_symbol)->f_id;
	t0 = std_collections$Set$std_core$Contains$contains__i32(l0, l2);
	if (t0) {
		return !((((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_value != NULL && ((vader_obj_header_t*) ((vader_struct_vader_lower_ir$LoweredLet_t*) l1)->f_value)->type_index == 2782u));
	}
	return false;
}

static bool vader_lower_ir$block_mentions(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = vader_lower_ir$stmt_mentions_symbol(t0, l1, l2);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_lower_ir$opt_expr_mentions(((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing, l1, l2);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_ir$block_runs_code(void* l0) {
	void* l1 = NULL;
	bool l2;
	int64_t l3, l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l2 = false;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	{
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			t1 = vader_lower_ir$stmt_runs_code(t0);
			if (t1) {
				l2 = true;
				goto end_10;
			}
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		l2 = false;
	} end_10: ;
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t1 = vader_lower_ir$opt_expr_runs_code(((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_lower_ir$data_item_bits(void* l0, vader_string_t l1) {
	int64_t t0;
	uint32_t t1;
	bool t2;
	double t3;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2799u)) {
		t0 = ((vader_struct_vader_lower_ir$LoweredIntLit_t*) l0)->f_value;
		return vader_box_i64(1181u, t0);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2784u)) {
		t1 = ((vader_struct_vader_lower_ir$LoweredCharLit_t*) l0)->f_value;
		return vader_box_i64(1181u, ((int64_t) (uint32_t) t1));
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2777u)) {
		t2 = ((vader_struct_vader_lower_ir$LoweredBoolLit_t*) l0)->f_value;
		if (!(t2)) {
			return vader_box_i64(1181u, INT64_C(0));
		}
		return vader_box_i64(1181u, INT64_C(1));
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2792u))) {
		return vader_box_obj(0u, NULL);
	}
	if (!(l1 == 2909u)) {
		t3 = ((vader_struct_vader_lower_ir$LoweredFloatLit_t*) l0)->f_value;
		return vader_box_i64(1181u, ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t3 }).__vu)));
	}
	t3 = ((vader_struct_vader_lower_ir$LoweredFloatLit_t*) l0)->f_value;
	return vader_box_i64(1181u, ((int64_t) ((int64_t) (uint32_t) (int32_t)(((union { float __vf; uint32_t __vb; }){ .__vf = ((float) (double) t3) }).__vb))));
}

static bool vader_lower_ir$expr_mentions(void* l0, int32_t l1, void* l2) {
	bool l3, l4;
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_id;
		l3 = t0 == l1;
		{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		l3 = vader_lower_ir$len_mentions(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1, l2);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2781u || ((vader_obj_header_t*) l0)->type_index == 2791u || ((vader_obj_header_t*) l0)->type_index == 2818u))) {
		l3 = vader_lower_ir$expr_mentions(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredCellGet_t, f_target, l0), l1, l2);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2780u || ((vader_obj_header_t*) l0)->type_index == 2782u || ((vader_obj_header_t*) l0)->type_index == 2815u))) {
		l3 = vader_lower_ir$expr_mentions(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredCast_t, f_value, l0), l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2817u)) {
		l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2804u)) {
		l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_env, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		l3 = vader_lower_ir$block_mentions(l0, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2798u)) {
		t1 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_target, l1, l2);
		if (t1) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_index, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2775u)) {
		t1 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left, l1, l2);
		if (t1) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		t1 = ((vader_struct_vader_lower_ir$MentionKinds_t*) l2)->f_push_target;
		if (t1) {
			l4 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target, l1, l2);
		} else {
			l4 = false;
		}
		if (l4) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_value, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2773u)) {
		t1 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_target, l1, l2);
		if (t1) {
			l4 = true;
		} else {
			l4 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_lo, l1, l2);
		}
		if (l4) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_hi, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2779u)) {
		t1 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee, l1, l2);
		if (t1) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$exprs_mention_symbol(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2820u)) {
		t1 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_receiver, l1, l2);
		if (t1) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$exprs_mention_symbol(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_args, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u)) {
		l3 = vader_lower_ir$exprs_mention_symbol(((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		l3 = vader_lower_ir$exprs_mention_symbol(((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		l3 = vader_lower_ir$fields_mention(((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_fields, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		t1 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_cond, l1, l2);
		if (t1) {
			l4 = true;
		} else {
			l4 = vader_lower_ir$block_mentions(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block, l1, l2);
		}
		if (l4) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$opt_block_mentions(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block, l1, l2);
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2777u || ((vader_obj_header_t*) l0)->type_index == 2784u || ((vader_obj_header_t*) l0)->type_index == 2787u || ((vader_obj_header_t*) l0)->type_index == 2792u || ((vader_obj_header_t*) l0)->type_index == 2794u || ((vader_obj_header_t*) l0)->type_index == 2799u || ((vader_obj_header_t*) l0)->type_index == 2806u || ((vader_obj_header_t*) l0)->type_index == 2810u || ((vader_obj_header_t*) l0)->type_index == 2816u || ((vader_obj_header_t*) l0)->type_index == 2819u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = false;
	}
	{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_lower_ir$expr_runs_code(void* l0) {
	bool l1, l2;
	void* l3 = NULL;
	int64_t l4, l5;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2779u || ((vader_obj_header_t*) l0)->type_index == 2820u))) {
		l1 = true;
		{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2770u || ((vader_obj_header_t*) l0)->type_index == 2781u || ((vader_obj_header_t*) l0)->type_index == 2791u || ((vader_obj_header_t*) l0)->type_index == 2818u))) {
		l1 = vader_lower_ir$expr_runs_code(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_target, l0));
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2780u || ((vader_obj_header_t*) l0)->type_index == 2782u || ((vader_obj_header_t*) l0)->type_index == 2815u))) {
		l1 = vader_lower_ir$expr_runs_code(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredCast_t, f_value, l0));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2817u)) {
		l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2804u)) {
		l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_env);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		l1 = vader_lower_ir$block_runs_code(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2798u)) {
		t0 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_target);
		if (t0) {
			l1 = true;
		} else {
			l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_index);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2775u)) {
		t0 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left);
		if (t0) {
			l1 = true;
		} else {
			l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		t0 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target);
		if (t0) {
			l1 = true;
		} else {
			l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_value);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2773u)) {
		t0 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_target);
		if (t0) {
			l2 = true;
		} else {
			l2 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_lo);
		}
		if (l2) {
			l1 = true;
		} else {
			l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_hi);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u)) {
		l1 = vader_lower_ir$exprs_run_code(((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		l1 = vader_lower_ir$exprs_run_code(((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_fields;
		l2 = false;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		{
			while ((l5 < l4)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
				t0 = __lambda_vader_lower_ir_5(t1);
				if (t0) {
					l2 = true;
					goto end_149;
				}
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
			}
			l2 = false;
		} end_149: ;
		l1 = l2;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		t0 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_cond);
		if (t0) {
			l2 = true;
		} else {
			l2 = vader_lower_ir$block_runs_code(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block);
		}
		if (l2) {
			l1 = true;
		} else {
			if (!(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block == NULL)) {
				l2 = vader_lower_ir$block_runs_code(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block);
			} else {
				l2 = false;
			}
			l1 = l2;
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2777u || ((vader_obj_header_t*) l0)->type_index == 2784u || ((vader_obj_header_t*) l0)->type_index == 2787u || ((vader_obj_header_t*) l0)->type_index == 2792u || ((vader_obj_header_t*) l0)->type_index == 2794u || ((vader_obj_header_t*) l0)->type_index == 2796u || ((vader_obj_header_t*) l0)->type_index == 2799u || ((vader_obj_header_t*) l0)->type_index == 2806u || ((vader_obj_header_t*) l0)->type_index == 2810u || ((vader_obj_header_t*) l0)->type_index == 2816u || ((vader_obj_header_t*) l0)->type_index == 2819u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_lower_ir$exprs_mention_symbol(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = vader_lower_ir$expr_mentions(t0, l1, l2);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_ir$exprs_run_code(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_lower_ir$expr_runs_code(t0);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_ir$fields_mention(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t0)->f_value, l1, l2);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void* vader_lower_ir$fn_symbol_of(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_symbol;
	if (l1 == NULL) {
		l2 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
		t0 = vader_lower_ir$synthetic_symbol(INT32_C(0), (uint8_t) 0, l2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_lower_ir$for_each_lowered_block(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_type, l1);
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_lower_ir$for_each_lowered_stmt(t0, l1);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_ir$for_each_lowered_expr(l2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_ir$for_each_lowered_expr(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_types$for_each_type(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l0), l1);
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2779u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_lower_ir$for_each_lowered_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2820u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_receiver, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			vader_lower_ir$for_each_lowered_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2791u || ((vader_obj_header_t*) l0)->type_index == 2818u))) {
		vader_lower_ir$for_each_lowered_expr(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_target, l0), l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2798u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_target, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_index, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2817u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2775u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_cond, l1);
		vader_lower_ir$for_each_lowered_block(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block;
		if (!(l2 == NULL)) {
			vader_lower_ir$for_each_lowered_block(l2, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		vader_lower_ir$for_each_lowered_block(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_fields;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
			vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t0)->f_value, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l4);
			vader_lower_ir$for_each_lowered_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2773u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_target, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_lo, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_hi, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2780u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredCast_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2815u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l0)->f_value, l1);
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l0)->f_check_type, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
			vader_lower_ir$for_each_lowered_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2782u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredCellNew_t*) l0)->f_value, l1);
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredCellNew_t*) l0)->f_value_type, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2781u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredCellGet_t*) l0)->f_target, l1);
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredCellGet_t*) l0)->f_value_type, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2804u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_env, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2787u)) {
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredDataConst_t*) l0)->f_type, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2794u)) {
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredGlobalGet_t*) l0)->f_type, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2816u)) {
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredTypeConst_t*) l0)->f_type, l1);
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredTypeConst_t*) l0)->f_value, l1);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_ir$for_each_lowered_node(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2793u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_body;
		if (!(l3 == NULL)) {
			vader_lower_ir$node_block(l3, l1, l2);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2785u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredConstDecl_t*) l0)->f_value, l1, l2);
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2811u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_ir$for_each_lowered_ref(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2793u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_body;
		if (!(l4 == NULL)) {
			vader_lower_ir$ref_block(l4, l1, l2, l3);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2785u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredConstDecl_t*) l0)->f_value, l1, l2, l3);
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2811u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_ir$for_each_lowered_ref_in_expr(void* l0, void* l1, void* l2, void* l3) {
	vader_lower_ir$ref_expr(l0, l1, l2, l3);
	return;
}

static void vader_lower_ir$for_each_lowered_stmt(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_type, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2774u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_target, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2809u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l0)->f_value;
		if (!(l2 == NULL)) {
			vader_lower_ir$for_each_lowered_expr(l2, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2822u)) {
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredYield_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		vader_lower_ir$for_each_lowered_block(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_cond;
		if (!(l2 == NULL)) {
			vader_lower_ir$for_each_lowered_expr(l2, l1);
		}
		vader_lower_ir$for_each_lowered_block(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_step;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_lower_ir$for_each_lowered_stmt(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2778u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2786u))) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2783u)) {
				vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_target, l1);
				vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_value, l1);
				vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_value_type, l1);
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2795u)) {
				vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l0)->f_value, l1);
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2789u)) {
				vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l0)->f_thunk, l1);
			} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2788u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_ir$for_each_lowered_stmt_node(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static___lambda_vader_lower_ir_2;
	vader_lower_ir$for_each_lowered_node(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_ir$for_each_lowered_type(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2793u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredParam_t*) t0)->f_type, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_return_type, l1);
		l2 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_body;
		if (!(l2 == NULL)) {
			vader_lower_ir$for_each_lowered_block(l2, l1);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2811u)) {
		l2 = ((vader_struct_vader_lower_ir$LoweredStructDecl_t*) l0)->f_fields;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredStructField_t*) t0)->f_type, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2785u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredConstDecl_t*) l0)->f_type, l1);
		vader_lower_ir$for_each_lowered_expr(((vader_struct_vader_lower_ir$LoweredConstDecl_t*) l0)->f_value, l1);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_ir$for_each_stmt_node_in_block(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static___lambda_vader_lower_ir_6;
	vader_lower_ir$node_block(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_ir$for_each_stmt_node_in_expr(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static___lambda_vader_lower_ir_7;
	vader_lower_ir$node_expr(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_ir$len_mentions(void* l0, int32_t l1, void* l2) {
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_lower_ir$MentionKinds_t*) l2)->f_array_len;
	if (t0) {
		t0 = vader_lower_ir$expr_mentions(l0, l1, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_id;
		if (t1 == l1) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		t0 = vader_lower_ir$expr_mentions(l0, l1, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_lower_ir$expr_mentions(l0, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$loop_step_block(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_step;
	l2 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_span;
	t0 = vader_lower_ir$mk_void_block(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$mk_array_repeat(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(952u, 2u, VADER_ARRAY_KIND_REF, 3938u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	l4 = (void*) _a0_arr;
	t0 = (void*) &vader_data_60;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a2_arr = vader_array_new(936u, 2u, VADER_ARRAY_KIND_REF, 3573u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l5;
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l2;
	l5 = (void*) _a2_arr;
	vader_struct_vader_lower_ir$LoweredIntrinsicCall_t* _a3_obj = (vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIntrinsicCall_t));
	vader_obj_header_init(_a3_obj, 2800u);
	_a3_obj->f_span = l3;
	_a3_obj->f_type = l2;
	_a3_obj->f_name = 2415u;
	_a3_obj->f_args = l4;
	_a3_obj->f_param_types = l5;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$mk_array_reserve(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(952u, 1u, VADER_ARRAY_KIND_REF, 3938u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	l3 = (void*) _a0_arr;
	t0 = (void*) &vader_data_60;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a2_arr = vader_array_new(936u, 1u, VADER_ARRAY_KIND_REF, 3573u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
	l4 = (void*) _a2_arr;
	vader_struct_vader_lower_ir$LoweredIntrinsicCall_t* _a3_obj = (vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIntrinsicCall_t));
	vader_obj_header_init(_a3_obj, 2800u);
	_a3_obj->f_span = l2;
	_a3_obj->f_type = l1;
	_a3_obj->f_name = 2418u;
	_a3_obj->f_args = l3;
	_a3_obj->f_param_types = l4;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$mk_i64_plus_one(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_60;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_60;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_lower_ir$LoweredIntLit_t* _a2_obj = (vader_struct_vader_lower_ir$LoweredIntLit_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIntLit_t));
	vader_obj_header_init(_a2_obj, 2799u);
	_a2_obj->f_span = l1;
	_a2_obj->f_type = l3;
	_a2_obj->f_value = INT64_C(1);
	l3 = (void*) _a2_obj;
	vader_struct_vader_lower_ir$LoweredBinary_t* _a3_obj = (vader_struct_vader_lower_ir$LoweredBinary_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredBinary_t));
	vader_obj_header_init(_a3_obj, 2775u);
	_a3_obj->f_span = l1;
	_a3_obj->f_type = l2;
	_a3_obj->f_op = (uint8_t) 0;
	_a3_obj->f_left = l0;
	_a3_obj->f_right = l3;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$mk_lowered_call(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_lower_ir$LoweredIdent_t* _a0_obj = (vader_struct_vader_lower_ir$LoweredIdent_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIdent_t));
	vader_obj_header_init(_a0_obj, 2796u);
	_a0_obj->f_span = l3;
	_a0_obj->f_type = l2;
	_a0_obj->f_symbol = l0;
	_a0_obj->f_fresh = false;
	l4 = (void*) _a0_obj;
	vader_struct_vader_lower_ir$LoweredCall_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredCall_t));
	vader_obj_header_init(_a1_obj, 2779u);
	_a1_obj->f_span = l3;
	_a1_obj->f_type = l2;
	_a1_obj->f_callee = l4;
	_a1_obj->f_args = l1;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$mk_pooled_struct_read(void* l0, int64_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_types$mk_array(l0);
	vader_struct_vader_lower_ir$LoweredDataConst_t* _a0_obj = (vader_struct_vader_lower_ir$LoweredDataConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredDataConst_t));
	vader_obj_header_init(_a0_obj, 2787u);
	_a0_obj->f_span = l2;
	_a0_obj->f_type = l3;
	_a0_obj->f_pool_index = l1;
	l3 = (void*) _a0_obj;
	t0 = (void*) &vader_data_60;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_lower_ir$LoweredIntLit_t* _a2_obj = (vader_struct_vader_lower_ir$LoweredIntLit_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIntLit_t));
	vader_obj_header_init(_a2_obj, 2799u);
	_a2_obj->f_span = l2;
	_a2_obj->f_type = l4;
	_a2_obj->f_value = INT64_C(0);
	l4 = (void*) _a2_obj;
	vader_struct_vader_lower_ir$LoweredIndex_t* _a3_obj = (vader_struct_vader_lower_ir$LoweredIndex_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredIndex_t));
	vader_obj_header_init(_a3_obj, 2798u);
	_a3_obj->f_span = l2;
	_a3_obj->f_type = l0;
	_a3_obj->f_target = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_bounds_safe = true;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$mk_void_block(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_55;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_lower_ir$LoweredBlock_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredBlock_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_span = l1;
	_a1_obj->f_type = l2;
	_a1_obj->f_stmts = l0;
	_a1_obj->f_trailing = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$new_lowered_project(void) {
	void* l0 = NULL;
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
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 21u };
	void* gc_roots[21] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16,
		&l17, &l18, &l19, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1686u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l0 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2821u);
	l1 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(951u, 0u, VADER_ARRAY_KIND_REF, 3935u);
	l2 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(841u, 0u, VADER_ARRAY_KIND_REF, 2767u);
	l3 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l4 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l5 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a9_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a10_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a10_obj, 1643u);
	_a10_obj->f_ekeys = l4;
	_a10_obj->f_evals = l5;
	_a10_obj->f_index = l6;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a10_obj;
	vader_array_t* _a11_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l5 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l6 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l7 = (void*) _a13_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a14_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a14_obj, 1643u);
	_a14_obj->f_ekeys = l5;
	_a14_obj->f_evals = l6;
	_a14_obj->f_index = l7;
	_a14_obj->f_mask = INT64_C(0);
	_a14_obj->f_grow_at = INT64_C(0);
	_a14_obj->f_size = INT64_C(0);
	_a14_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a14_obj;
	vader_array_t* _a15_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l6 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l7 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l8 = (void*) _a17_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a18_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a18_obj, 1643u);
	_a18_obj->f_ekeys = l6;
	_a18_obj->f_evals = l7;
	_a18_obj->f_index = l8;
	_a18_obj->f_mask = INT64_C(0);
	_a18_obj->f_grow_at = INT64_C(0);
	_a18_obj->f_size = INT64_C(0);
	_a18_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a18_obj;
	vader_array_t* _a19_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l7 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l8 = (void*) _a20_arr;
	vader_array_t* _a21_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l9 = (void*) _a21_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a22_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a22_obj, 1643u);
	_a22_obj->f_ekeys = l7;
	_a22_obj->f_evals = l8;
	_a22_obj->f_index = l9;
	_a22_obj->f_mask = INT64_C(0);
	_a22_obj->f_grow_at = INT64_C(0);
	_a22_obj->f_size = INT64_C(0);
	_a22_obj->f_tombs = INT64_C(0);
	l7 = (void*) _a22_obj;
	vader_array_t* _a23_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l8 = (void*) _a23_arr;
	vader_array_t* _a24_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l9 = (void*) _a24_arr;
	vader_array_t* _a25_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l10 = (void*) _a25_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a26_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a26_obj, 1686u);
	_a26_obj->f_ekeys = l8;
	_a26_obj->f_evals = l9;
	_a26_obj->f_index = l10;
	_a26_obj->f_mask = INT64_C(0);
	_a26_obj->f_grow_at = INT64_C(0);
	_a26_obj->f_size = INT64_C(0);
	_a26_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a26_obj;
	vader_array_t* _a27_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l9 = (void*) _a27_arr;
	vader_array_t* _a28_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l10 = (void*) _a28_arr;
	vader_array_t* _a29_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l11 = (void*) _a29_arr;
	vader_struct_std_collections$Map__string__i64_t* _a30_obj = (vader_struct_std_collections$Map__string__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i64_t));
	vader_obj_header_init(_a30_obj, 1694u);
	_a30_obj->f_ekeys = l9;
	_a30_obj->f_evals = l10;
	_a30_obj->f_index = l11;
	_a30_obj->f_mask = INT64_C(0);
	_a30_obj->f_grow_at = INT64_C(0);
	_a30_obj->f_size = INT64_C(0);
	_a30_obj->f_tombs = INT64_C(0);
	l9 = (void*) _a30_obj;
	vader_array_t* _a31_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l10 = (void*) _a31_arr;
	vader_array_t* _a32_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l11 = (void*) _a32_arr;
	vader_array_t* _a33_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l12 = (void*) _a33_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a34_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a34_obj, 1587u);
	_a34_obj->f_ekeys = l10;
	_a34_obj->f_evals = l11;
	_a34_obj->f_index = l12;
	_a34_obj->f_mask = INT64_C(0);
	_a34_obj->f_grow_at = INT64_C(0);
	_a34_obj->f_size = INT64_C(0);
	_a34_obj->f_tombs = INT64_C(0);
	l10 = (void*) _a34_obj;
	vader_array_t* _a35_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l11 = (void*) _a35_arr;
	vader_array_t* _a36_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l12 = (void*) _a36_arr;
	vader_array_t* _a37_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l13 = (void*) _a37_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a38_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a38_obj, 1587u);
	_a38_obj->f_ekeys = l11;
	_a38_obj->f_evals = l12;
	_a38_obj->f_index = l13;
	_a38_obj->f_mask = INT64_C(0);
	_a38_obj->f_grow_at = INT64_C(0);
	_a38_obj->f_size = INT64_C(0);
	_a38_obj->f_tombs = INT64_C(0);
	l11 = (void*) _a38_obj;
	vader_array_t* _a39_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l12 = (void*) _a39_arr;
	vader_array_t* _a40_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l13 = (void*) _a40_arr;
	vader_array_t* _a41_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l14 = (void*) _a41_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a42_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a42_obj, 1587u);
	_a42_obj->f_ekeys = l12;
	_a42_obj->f_evals = l13;
	_a42_obj->f_index = l14;
	_a42_obj->f_mask = INT64_C(0);
	_a42_obj->f_grow_at = INT64_C(0);
	_a42_obj->f_size = INT64_C(0);
	_a42_obj->f_tombs = INT64_C(0);
	l12 = (void*) _a42_obj;
	vader_array_t* _a43_arr = vader_array_new(840u, 0u, VADER_ARRAY_KIND_REF, 2766u);
	l13 = (void*) _a43_arr;
	vader_array_t* _a44_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l14 = (void*) _a44_arr;
	vader_array_t* _a45_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l15 = (void*) _a45_arr;
	vader_array_t* _a46_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l16 = (void*) _a46_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a47_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a47_obj, 1591u);
	_a47_obj->f_ekeys = l14;
	_a47_obj->f_evals = l15;
	_a47_obj->f_index = l16;
	_a47_obj->f_mask = INT64_C(0);
	_a47_obj->f_grow_at = INT64_C(0);
	_a47_obj->f_size = INT64_C(0);
	_a47_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a47_obj;
	vader_struct_std_collections$Set__i32_t* _a48_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a48_obj, 1806u);
	_a48_obj->f_inner = t0;
	l14 = (void*) _a48_obj;
	vader_array_t* _a49_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l15 = (void*) _a49_arr;
	vader_array_t* _a50_arr = vader_array_new(392u, 0u, VADER_ARRAY_KIND_REF, 426u);
	l16 = (void*) _a50_arr;
	vader_array_t* _a51_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l17 = (void*) _a51_arr;
	vader_struct_std_collections$Map__i32__string___t* _a52_obj = (vader_struct_std_collections$Map__i32__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__string___t));
	vader_obj_header_init(_a52_obj, 1603u);
	_a52_obj->f_ekeys = l15;
	_a52_obj->f_evals = l16;
	_a52_obj->f_index = l17;
	_a52_obj->f_mask = INT64_C(0);
	_a52_obj->f_grow_at = INT64_C(0);
	_a52_obj->f_size = INT64_C(0);
	_a52_obj->f_tombs = INT64_C(0);
	l15 = (void*) _a52_obj;
	vader_array_t* _a53_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l16 = (void*) _a53_arr;
	vader_array_t* _a54_arr = vader_array_new(392u, 0u, VADER_ARRAY_KIND_REF, 426u);
	l17 = (void*) _a54_arr;
	vader_array_t* _a55_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l18 = (void*) _a55_arr;
	vader_struct_std_collections$Map__string__string___t* _a56_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a56_obj, 1711u);
	_a56_obj->f_ekeys = l16;
	_a56_obj->f_evals = l17;
	_a56_obj->f_index = l18;
	_a56_obj->f_mask = INT64_C(0);
	_a56_obj->f_grow_at = INT64_C(0);
	_a56_obj->f_size = INT64_C(0);
	_a56_obj->f_tombs = INT64_C(0);
	l16 = (void*) _a56_obj;
	vader_array_t* _a57_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l17 = (void*) _a57_arr;
	vader_array_t* _a58_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l18 = (void*) _a58_arr;
	vader_array_t* _a59_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l19 = (void*) _a59_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a60_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a60_obj, 1686u);
	_a60_obj->f_ekeys = l17;
	_a60_obj->f_evals = l18;
	_a60_obj->f_index = l19;
	_a60_obj->f_mask = INT64_C(0);
	_a60_obj->f_grow_at = INT64_C(0);
	_a60_obj->f_size = INT64_C(0);
	_a60_obj->f_tombs = INT64_C(0);
	l17 = (void*) _a60_obj;
	vader_struct_vader_lower_ir$LoweredProject_t* _a61_obj = (vader_struct_vader_lower_ir$LoweredProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredProject_t));
	vader_obj_header_init(_a61_obj, 2808u);
	_a61_obj->f_modules = l0;
	_a61_obj->f_entry = 0u;
	_a61_obj->f_vtable_entries = l1;
	_a61_obj->f_data_pool = l2;
	_a61_obj->f_globals = l3;
	_a61_obj->f_libraries = l4;
	_a61_obj->f_interfaces = l5;
	_a61_obj->f_wit_functions = l6;
	_a61_obj->f_wit_types = l7;
	_a61_obj->f_published = l8;
	_a61_obj->f_published_declarations = l9;
	_a61_obj->f_const_fn_wrap = l10;
	_a61_obj->f_const_inline = l11;
	_a61_obj->f_const_fresh_copy = l12;
	_a61_obj->f_const_routes = l13;
	_a61_obj->f_identity_compared = l14;
	_a61_obj->f_trait_membership = l15;
	_a61_obj->f_instance_membership = l16;
	_a61_obj->f_trait_instances = l17;
	t0 = (void*) _a61_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_lower_ir$node_block(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
	l3 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		vader_lower_ir$node_stmt(t0, l1, l2);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing;
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_ir$node_expr(l3, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_ir$node_expr(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u))) {
		vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2779u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee, l1, l2);
		l3 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			vader_lower_ir$node_expr(t0, l1, l2);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2820u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_receiver, l1, l2);
		l3 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
			vader_lower_ir$node_expr(t0, l1, l2);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2791u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredFieldAccess_t*) l0)->f_target, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2818u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredUnionField_t*) l0)->f_target, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2798u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_target, l1, l2);
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_index, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2817u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2775u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left, l1, l2);
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_cond, l1, l2);
		vader_lower_ir$node_block(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block, l1, l2);
		l3 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block;
		if (!(l3 == NULL)) {
			vader_lower_ir$node_block(l3, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		vader_lower_ir$node_block(l0, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_fields;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
			vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t0)->f_value, l1, l2);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
			vader_lower_ir$node_expr(t0, l1, l2);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2780u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredCast_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2815u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
			vader_lower_ir$node_expr(t0, l1, l2);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target, l1, l2);
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2773u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_target, l1, l2);
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_lo, l1, l2);
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_hi, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2782u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredCellNew_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2781u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredCellGet_t*) l0)->f_target, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2804u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_env, l1, l2);
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2799u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2792u))) {
			if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2777u))) {
				if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2806u))) {
					if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2784u))) {
						if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2810u))) {
							if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u))) {
								if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2787u))) {
									if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2794u))) {
										if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2819u))) {
											if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2816u))) {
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
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_ir$node_stmt(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
	((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2774u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_target, l1, l2);
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2783u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_target, l1, l2);
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2795u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2809u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l0)->f_value;
		if (!(l3 == NULL)) {
			vader_lower_ir$node_expr(l3, l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2822u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredYield_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		vader_lower_ir$node_block(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		l3 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_cond;
		if (!(l3 == NULL)) {
			vader_lower_ir$node_expr(l3, l1, l2);
		}
		vader_lower_ir$node_block(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body, l1, l2);
		l3 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_step;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			vader_lower_ir$node_stmt(t0, l1, l2);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2789u)) {
		vader_lower_ir$node_expr(((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l0)->f_thunk, l1, l2);
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2778u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2786u))) {
			if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2788u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_ir$opt_block_mentions(void* l0, int32_t l1, void* l2) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == NULL)) {
		t0 = vader_lower_ir$block_mentions(l0, l1, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_ir$opt_expr_mentions(void* l0, int32_t l1, void* l2) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == NULL)) {
		t0 = vader_lower_ir$expr_mentions(l0, l1, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_ir$opt_expr_runs_code(void* l0) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == NULL)) {
		t0 = vader_lower_ir$expr_runs_code(l0);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void vader_lower_ir$ref_block(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	int64_t l5, l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_stmts;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		vader_lower_ir$ref_stmt(t0, l1, l2, l3);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l0)->f_trailing;
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_lower_ir$ref_expr(l4, l1, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_ir$ref_expr(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	int32_t l5;
	vader_string_t l6 = 0;
	vader_string_t l9 = 0;
	int64_t l7, l8;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &t0, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2779u)) {
		vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
		((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_type));
		l4 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee;
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2796u)) {
			l5 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l4)->f_symbol)->f_id;
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l4)->f_symbol)->f_name;
			vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
			((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_box_i32(1180u, l5), vader_box_string(1177u, l6));
		}
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_callee, l1, l2, l3);
		l4 = ((vader_struct_vader_lower_ir$LoweredCall_t*) l0)->f_args;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
			vader_lower_ir$ref_expr(t0, l1, l2, l3);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2820u)) {
		vader_fn_t* _a3_fnobj = (vader_fn_t*) l3;
		((vader_fn_erased_sig_1_t) _a3_fnobj->code)(_a3_fnobj->env, vader_ref_box(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_type));
		l6 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_trait_name;
		l9 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_method;
		vader_fn_t* _a4_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a4_fnobj->code)(_a4_fnobj->env, vader_box_string(1177u, l6), vader_box_string(1177u, l9));
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_receiver, l1, l2, l3);
		l4 = ((vader_struct_vader_lower_ir$LoweredVirtualCall_t*) l0)->f_args;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l8);
			vader_lower_ir$ref_expr(t0, l1, l2, l3);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2791u || ((vader_obj_header_t*) l0)->type_index == 2818u))) {
		vader_lower_ir$ref_expr(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredFieldAccess_t, f_target, l0), l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2798u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_target, l1, l2, l3);
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredIndex_t*) l0)->f_index, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2817u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredUnary_t*) l0)->f_operand, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2775u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_left, l1, l2, l3);
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredBinary_t*) l0)->f_right, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2797u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_cond, l1, l2, l3);
		vader_lower_ir$ref_block(((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_then_block, l1, l2, l3);
		l4 = ((vader_struct_vader_lower_ir$LoweredIf_t*) l0)->f_else_block;
		if (!(l4 == NULL)) {
			vader_lower_ir$ref_block(l4, l1, l2, l3);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2776u)) {
		vader_lower_ir$ref_block(l0, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		vader_fn_t* _a6_fnobj = (vader_fn_t*) l3;
		((vader_fn_erased_sig_1_t) _a6_fnobj->code)(_a6_fnobj->env, vader_ref_box(((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_type));
		l4 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l0)->f_fields;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
			t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l8);
			vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredStructLitField_t*) t0)->f_value, l1, l2, l3);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2771u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l0)->f_elements;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l8)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l8);
			vader_lower_ir$ref_expr(t0, l1, l2, l3);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2770u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredArrayLen_t*) l0)->f_target, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2772u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_target, l1, l2, l3);
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredArrayPush_t*) l0)->f_value, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2773u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_target, l1, l2, l3);
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_lo, l1, l2, l3);
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredArraySlice_t*) l0)->f_hi, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2780u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredCast_t*) l0)->f_value, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2815u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredTypeCheck_t*) l0)->f_value, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2800u)) {
		vader_fn_t* _a9_fnobj = (vader_fn_t*) l3;
		((vader_fn_erased_sig_1_t) _a9_fnobj->code)(_a9_fnobj->env, vader_ref_box(((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_type));
		l4 = ((vader_struct_vader_lower_ir$LoweredIntrinsicCall_t*) l0)->f_args;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l8)
			t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l8);
			vader_lower_ir$ref_expr(t0, l1, l2, l3);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2782u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredCellNew_t*) l0)->f_value, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2781u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredCellGet_t*) l0)->f_target, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2804u)) {
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_fn_symbol)->f_id;
		l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_fn_symbol)->f_name;
		vader_fn_t* _a11_fnobj = (vader_fn_t*) l1;
		((vader_fn_erased_sig_2_t) _a11_fnobj->code)(_a11_fnobj->env, vader_box_i32(1180u, l5), vader_box_string(1177u, l6));
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredMakeClosure_t*) l0)->f_env, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2796u)) {
		if (((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_kind == INT32_C(0)) {
			l5 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_id;
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredIdent_t*) l0)->f_symbol)->f_name;
			vader_fn_t* _a12_fnobj = (vader_fn_t*) l1;
			((vader_fn_erased_sig_2_t) _a12_fnobj->code)(_a12_fnobj->env, vader_box_i32(1180u, l5), vader_box_string(1177u, l6));
		}
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2787u))) {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2794u || ((vader_obj_header_t*) l0)->type_index == 2816u || ((vader_obj_header_t*) l0)->type_index == 2819u)))) {
			if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2777u || ((vader_obj_header_t*) l0)->type_index == 2792u || ((vader_obj_header_t*) l0)->type_index == 2799u || ((vader_obj_header_t*) l0)->type_index == 2806u)))) {
				if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2784u || ((vader_obj_header_t*) l0)->type_index == 2810u)))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_lower_ir$ref_stmt(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	int64_t l5, l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value, l1, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2774u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_target, l1, l2, l3);
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredAssign_t*) l0)->f_value, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2809u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredReturn_t*) l0)->f_value;
		if (!(l4 == NULL)) {
			vader_lower_ir$ref_expr(l4, l1, l2, l3);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2822u)) {
		vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredYield_t*) l0)->f_value, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		vader_lower_ir$ref_block(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body, l1, l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		l4 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_cond;
		if (!(l4 == NULL)) {
			vader_lower_ir$ref_expr(l4, l1, l2, l3);
		}
		vader_lower_ir$ref_block(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body, l1, l2, l3);
		l4 = ((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_step;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
			vader_lower_ir$ref_stmt(t0, l1, l2, l3);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2778u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2786u))) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2783u)) {
				vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_target, l1, l2, l3);
				vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredCellSet_t*) l0)->f_value, l1, l2, l3);
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2795u)) {
				vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l0)->f_value, l1, l2, l3);
			} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2789u)) {
				vader_lower_ir$ref_expr(((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l0)->f_thunk, l1, l2, l3);
			} else if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2788u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_lower_ir$row_traits_of(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l7, l8;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t t0 = 0;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 5u };
	void* gc_roots[16] = {
		&t2, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l14, &l15, &l9, &l10, &l12, &l13, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_mono$VtableSlot_t*) l0)->f_trait_key;
	vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_BOXED, 1177u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1177u, t0);
	l3 = (void*) _a0_arr;
	t1 = std_core$is_empty__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType(((vader_struct_vader_core_mono$VtableSlot_t*) l0)->f_trait_args);
	if (t1) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l2;
	l5 = ((vader_struct_std_collections$Map__string__vader_core_types_TraitInstance_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_core_types_TraitInstance_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_core_types_TraitInstance_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		l9 = t2.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l10 = l9;
		l11 = l4;
		l12 = ((vader_struct_vader_core_types$TraitInstance_t*) l11)->f_trait_key;
		l13 = ((vader_struct_vader_core_mono$VtableSlot_t*) l0)->f_trait_key;
		if (l12 == l13) {
			l14 = ((vader_struct_vader_core_mono$VtableSlot_t*) l0)->f_trait_args;
			l15 = ((vader_struct_vader_core_types$TraitInstance_t*) l11)->f_args;
			t1 = vader_core_types$gives_instance(l14, l15, l1);
			if (t1) {
				vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1177u, l10));
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_lower_ir$stmt_mentions_symbol(void* l0, int32_t l1, void* l2) {
	bool l3, l4;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value, l1, l2);
		{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2774u || ((vader_obj_header_t*) l0)->type_index == 2783u))) {
		t0 = vader_lower_ir$expr_mentions(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredAssign_t, f_target, l0), l1, l2);
		if (t0) {
			l3 = true;
		} else {
			l3 = vader_lower_ir$expr_mentions(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredAssign_t, f_value, l0), l1, l2);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2795u)) {
		l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2809u)) {
		l3 = vader_lower_ir$opt_expr_mentions(((vader_struct_vader_lower_ir$LoweredReturn_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2822u)) {
		l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredYield_t*) l0)->f_value, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2789u)) {
		l3 = vader_lower_ir$expr_mentions(((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l0)->f_thunk, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		l3 = vader_lower_ir$block_mentions(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		t0 = vader_lower_ir$opt_expr_mentions(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_cond, l1, l2);
		if (t0) {
			l4 = true;
		} else {
			l4 = vader_lower_ir$block_mentions(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body, l1, l2);
		}
		if (l4) {
			l3 = true;
		} else {
			t1 = vader_lower_ir$loop_step_block(l0);
			l3 = vader_lower_ir$block_mentions(t1, l1, l2);
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2778u || ((vader_obj_header_t*) l0)->type_index == 2786u || ((vader_obj_header_t*) l0)->type_index == 2788u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = false;
	}
	{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_ir$stmt_runs_code(void* l0) {
	bool l1, l2;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2788u)) {
		l1 = true;
		{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2774u || ((vader_obj_header_t*) l0)->type_index == 2783u))) {
		t0 = vader_lower_ir$expr_runs_code(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredAssign_t, f_target, l0));
		if (t0) {
			l1 = true;
		} else {
			l1 = vader_lower_ir$expr_runs_code(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredAssign_t, f_value, l0));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2802u)) {
		l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredLet_t*) l0)->f_value);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2795u)) {
		l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredGlobalSet_t*) l0)->f_value);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2822u)) {
		l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredYield_t*) l0)->f_value);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2790u)) {
		l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredExprStmt_t*) l0)->f_expr);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2809u)) {
		l1 = vader_lower_ir$opt_expr_runs_code(((vader_struct_vader_lower_ir$LoweredReturn_t*) l0)->f_value);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2789u)) {
		l1 = vader_lower_ir$expr_runs_code(((vader_struct_vader_lower_ir$LoweredDeferPush_t*) l0)->f_thunk);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2801u)) {
		l1 = vader_lower_ir$block_runs_code(((vader_struct_vader_lower_ir$LoweredLabelledBlock_t*) l0)->f_body);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2803u)) {
		t0 = vader_lower_ir$opt_expr_runs_code(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_cond);
		if (t0) {
			l2 = true;
		} else {
			l2 = vader_lower_ir$block_runs_code(((vader_struct_vader_lower_ir$LoweredLoop_t*) l0)->f_body);
		}
		if (l2) {
			l1 = true;
		} else {
			t1 = vader_lower_ir$loop_step_block(l0);
			l1 = vader_lower_ir$block_runs_code(t1);
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2778u || ((vader_obj_header_t*) l0)->type_index == 2786u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_lower_ir$synthetic_symbol(int32_t l0, uint8_t l1, vader_string_t l2) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_symbol$Symbol_t* _a0_obj = (vader_struct_vader_core_symbol$Symbol_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_symbol$Symbol_t));
	vader_obj_header_init(_a0_obj, 2243u);
	_a0_obj->f_id = l0;
	_a0_obj->f_kind = l1;
	_a0_obj->f_name = l2;
	_a0_obj->f_module = 0u;
	_a0_obj->f_module_name = 0u;
	_a0_obj->f_visibility = (uint8_t) 1;
	_a0_obj->f_defined_at = vader_box_obj(0u, NULL).payload.obj;
	_a0_obj->f_is_decorator = false;
	_a0_obj->f_type_param_count = INT64_C(0);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_lower_ir$verify_captured_cells(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	int64_t l6, l7, l8, l9;
	vader_string_t l11 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 2u };
	void* gc_roots[12] = { &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l12, &t3, &l11, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$len__i32(l1);
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l4 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		t2 = t1.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l3 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t3)->f_decls;
		l8 = vader_array_length(((vader_array_t*) l3));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l11 = VADER_UNION_FIELD(vader_string_t, vader_struct_vader_lower_ir$LoweredConstDecl_t, f_mangled, l10);
			vader_struct___lambda_env_vader_lower_ir_4_t* _a3_obj = (vader_struct___lambda_env_vader_lower_ir_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_ir_4_t));
			vader_obj_header_init(_a3_obj, 1521u);
			_a3_obj->f_cap_0 = l1;
			_a3_obj->f_cap_1 = l2;
			_a3_obj->f_cap_2 = l11;
			t3 = (void*) _a3_obj;
			vader_fn_t* _a4_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
			vader_obj_header_init(_a4_closure, 1134u);
			_a4_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_ir_3;
			_a4_closure->env = t3;
			l12 = (void*) _a4_closure;
			vader_lower_ir$for_each_lowered_stmt_node(l10, l12);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_ir$verify_functions_defined_once(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l24 = NULL;
	void* l27 = NULL;
	int64_t l7, l8, l9, l10;
	vader_string_t l14 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_string_t l21 = 0;
	vader_string_t l22 = 0;
	vader_string_t l23 = 0;
	vader_string_t l25 = 0;
	vader_string_t l26 = 0;
	int32_t l20;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 9u };
	void* gc_roots[26] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l12, &l13, &l15, &l18, &l19, &l24, &l27, &t0,
		&l14, &l16, &l17, &l21, &l22, &l23, &l25, &l26, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1691u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1808u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l4 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i32__string_t* _a8_obj = (vader_struct_std_collections$Map__i32__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__string_t));
	vader_obj_header_init(_a8_obj, 1602u);
	_a8_obj->f_ekeys = l3;
	_a8_obj->f_evals = l4;
	_a8_obj->f_index = l5;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a8_obj;
	l4 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l7)
		t1 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l7];
		t2 = t1.payload.s;
		vader_array_t* _a10_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l7);
		l4 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t0)->f_decls;
		l9 = vader_array_length(((vader_array_t*) l4));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l10);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2793u)) {
				l13 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_body;
				if (l13 == NULL) {
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l12 = l13;
				l14 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_mangled;
				t3 = std_collections$add__string(l2, l14);
				if (t3) {
					l19 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_origin)->f_symbol;
					if (l19 == NULL) {
						l10 = (l10 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l20 = ((vader_struct_vader_core_symbol$Symbol_t*) l19)->f_id;
					l21 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_mangled;
					l22 = std_collections$get_or_put__i32__string(l3, l20, l21);
					l23 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_mangled;
					if (l22 != l23) {
						l24 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l12)->f_span;
						l25 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_mangled;
						l26 = concat_5(1471u, l25, 1507u, l22, 1535u);
						l27 = toolchain_diagnostics$internal_error((uint8_t) 10, l24, l26);
						vader_array_push_ref((vader_array_t*) l1, l27);
					}
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l15 = ((vader_struct_vader_lower_ir$LoweredBlock_t*) l12)->f_span;
				l16 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l11)->f_mangled;
				l17 = concat_3(1471u, l16, 1570u);
				l18 = toolchain_diagnostics$internal_error((uint8_t) 10, l15, l17);
				vader_array_push_ref((vader_array_t*) l1, l18);
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_lower_ir$verify_lowered(void* l0, vader_string_t l1, void* l2) {
	vader_lower_ir$verify_no_coroutine_markers(l0, l1, l2);
	return;
}

static void vader_lower_ir$verify_no_coroutine_markers(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	int64_t l6, l7, l8, l9;
	vader_string_t l11 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &t0, &l0, &l2, &l3, &l4, &l5, &l10, &l12, &t2, &l1, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l4 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		t1 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l3 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t2)->f_decls;
		l8 = vader_array_length(((vader_array_t*) l3));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l11 = VADER_UNION_FIELD(vader_string_t, vader_struct_vader_lower_ir$LoweredConstDecl_t, f_mangled, l10);
			vader_struct___lambda_env_vader_lower_ir_1_t* _a3_obj = (vader_struct___lambda_env_vader_lower_ir_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_ir_1_t));
			vader_obj_header_init(_a3_obj, 1520u);
			_a3_obj->f_cap_0 = l2;
			_a3_obj->f_cap_1 = l1;
			_a3_obj->f_cap_2 = l11;
			t2 = (void*) _a3_obj;
			vader_fn_t* _a4_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
			vader_obj_header_init(_a4_closure, 1134u);
			_a4_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_ir_0;
			_a4_closure->env = t2;
			l12 = (void*) _a4_closure;
			vader_lower_ir$for_each_lowered_stmt_node(l10, l12);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_lower_ir$vtable_entry_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &l6, &l7, &t1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2793u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params));
		if (t0 == INT64_C(0)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l2 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_vtable_slot;
		if (l2 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l3 = ((vader_struct_vader_core_mono$VtableSlot_t*) l2)->f_trait_key;
		l4 = ((vader_struct_vader_core_mono$VtableSlot_t*) l2)->f_method;
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		l5 = ((vader_struct_vader_lower_ir$LoweredParam_t*) t1)->f_type;
		l6 = vader_lower_ir$fn_symbol_of(l0);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
		l7 = ((vader_struct_vader_lower_ir$LoweredParam_t*) t1)->f_type;
		l2 = vader_lower_ir$row_traits_of(l2, l7, l1);
		vader_struct_vader_lower_ir$LoweredVtableEntry_t* _a2_obj = (vader_struct_vader_lower_ir$LoweredVtableEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredVtableEntry_t));
		vader_obj_header_init(_a2_obj, 2821u);
		_a2_obj->f_trait_name = l3;
		_a2_obj->f_method_name = l4;
		_a2_obj->f_struct_type = l5;
		_a2_obj->f_fn_symbol = l6;
		_a2_obj->f_row_traits = l2;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_lower_ir$wrap_as_block(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l0);
	vader_array_t* _a0_arr = vader_array_new(954u, 0u, VADER_ARRAY_KIND_REF, 3958u);
	l3 = (void*) _a0_arr;
	vader_struct_vader_lower_ir$LoweredBlock_t* _a1_obj = (vader_struct_vader_lower_ir$LoweredBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredBlock_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_span = l1;
	_a1_obj->f_type = l2;
	_a1_obj->f_stmts = l3;
	_a1_obj->f_trailing = l0;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
