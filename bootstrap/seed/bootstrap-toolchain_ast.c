#include "bootstrap.split.h"

static bool __lambda_toolchain_ast_0(void* l0, void* l1);
static bool __lambda_toolchain_ast_4(void* l0, void* l1);
static bool toolchain_ast$BinaryOp$Equals$equals(uint8_t l0, uint8_t l1);
static bool toolchain_ast$CompilerDecorator$Equals$equals(uint8_t l0, uint8_t l1);
static bool toolchain_ast$CompilerIntrinsic$Equals$equals(uint8_t l0, uint8_t l1);
static void toolchain_ast$append_bitor_variants(void* l0, void* l1);
static int64_t toolchain_ast$c_field_rank(vader_string_t l0);
static void toolchain_ast$collect_tuple_patterns(void* l0, void* l1);
static void* toolchain_ast$fields_under(void* l0, void* l1, void* l2, void* l3);
static void* toolchain_ast$find_c(void* l0);
static bool toolchain_ast$inspect_alias(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_arms(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_assign(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_call(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_clauses(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_const(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_decorators(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_defer(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_enum(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_exprs(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_fn(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_fns(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_form(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_if(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_impl(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_items(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_lambda(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_maybe(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_params(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_parts(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_pattern_fields(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_patterns(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_seq_items(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_stmts(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_struct(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_targets(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_trait(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_type_params(void* l0, void* l1, void* l2);
static bool toolchain_ast$is_arith_op(uint8_t l0);
static void* toolchain_ast$own_const_type(void* l0);
static void* toolchain_ast$spread_base(void* l0, void* l1);
static void* toolchain_ast$struct_item_value(void* l0);
static uint8_t toolchain_ast$take_first(void* l0, void* l1, void* l2);

vader_box_t vader_fn_tramp_toolchain_ast$ignore_node(void* env, vader_box_t a0) {
	(void) env;
	toolchain_ast$ignore_node(a0.payload.obj);
	return vader_box_obj(1133u, NULL);
}

vader_fn_t vader_fn_static_toolchain_ast$ignore_node = VADER_STATIC_FN(1081u, &vader_fn_tramp_toolchain_ast$ignore_node);

vader_box_t vader_fn_lift___lambda_toolchain_ast_2(void* env, vader_box_t a0) {
	return vader_box_i32(1137u, (int32_t)(uint32_t) __lambda_toolchain_ast_2(env, a0.payload.obj));
}

static bool __lambda_toolchain_ast_0(void* l0, void* l1) {
	uint8_t l2;
	bool t0;
	l2 = ((vader_struct___lambda_env_toolchain_ast_1_t*) l0)->f_cap_0;
	t0 = toolchain_ast$is_compiler(l1, l2);
	return t0;
}

uint8_t __lambda_toolchain_ast_2(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_toolchain_ast_3_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_toolchain_ast_3_t*) l0)->f_cap_1;
	t0 = toolchain_ast$take_first(l1, l2, l3);
	{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_toolchain_ast_4(void* l0, void* l1) {
	vader_string_t l2, l3;
	bool t0;
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
	l3 = ((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct___lambda_env_toolchain_ast_5_t*) l0)->f_cap_0)->f_name;
	if (l2 == l3) {
		t0 = std_core$is_empty__toolchain_ast_TypeParam(((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_type_params);
		return t0;
	}
	return false;
}

void* toolchain_ast$$genstate_decorator_sites$Iterator$next(void* l0) {
	int64_t l1, l2, l3, l6, l9, l10, l11, l12, l15, l18, l20, l21, l22, l25, l28;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l30 = NULL;
	vader_string_t l29 = 0;
	int32_t t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u, .natoms = 1u };
	void* gc_roots[17] = {
		&l0, &l4, &l5, &l7, &l8, &l13, &l14, &l16, &l17, &l19, &l23, &l24, &l26, &l27, &l30, &t2,
		&l29,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(-1);
			continue;
		}
		t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(1);
			} else {
				t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							l1 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s4;
							l2 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s3;
							if ((l1 < l2)) {
								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(8);
							} else {
								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(4);
							}
						} else {
							t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								t1 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s4;
								l3 = (t1 + INT64_C(1));
								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s4 = l3;
								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(5);
							} else {
								t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(6);
									l4 = ((vader_struct_toolchain_ast$StructField_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s5)->f_decorators;
									vader_struct_toolchain_ast$DecoratorSite_t* _a0_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
									vader_obj_header_init(_a0_obj, 1771u);
									_a0_obj->f_place = 828u;
									_a0_obj->f_decorators = l4;
									t2 = (void*) _a0_obj;
									{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l5 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s2;
									l6 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s4;
									vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
									VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
									l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
									VADER_SATB_REF((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0, ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s5);
									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s5 = l7;
									VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										l8 = ((vader_struct_toolchain_ast$StructDecl_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->f_fields;
										VADER_SATB_REF((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0, ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s2);
										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s2 = l8;
										VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
										l9 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s2));
										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s3 = l9;
										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s4 = INT64_C(0);
										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(5);
									} else {
										t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(1);
										} else {
											t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
											if (t0 == INT32_C(11)) {
												((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(10);
											} else {
												t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
												if (t0 == INT32_C(12)) {
													((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(11);
												} else {
													t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
													if (t0 == INT32_C(13)) {
														((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(12);
													} else {
														t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
														if (t0 == INT32_C(14)) {
															l10 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s8;
															l11 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s7;
															if ((l10 < l11)) {
																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(17);
															} else {
																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(13);
															}
														} else {
															t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
															if (t0 == INT32_C(15)) {
																t1 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s8;
																l12 = (t1 + INT64_C(1));
																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s8 = l12;
																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(14);
															} else {
																t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																if (t0 == INT32_C(16)) {
																	((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(15);
																	l13 = ((vader_struct_toolchain_ast$EnumVariant_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s9)->f_decorators;
																	vader_struct_toolchain_ast$DecoratorSite_t* _a2_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
																	vader_obj_header_init(_a2_obj, 1771u);
																	_a2_obj->f_place = 1294u;
																	_a2_obj->f_decorators = l13;
																	t2 = (void*) _a2_obj;
																	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
																}
																t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																if (t0 == INT32_C(17)) {
																	l14 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s6;
																	l15 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s8;
																	vader_array_t* _a3_slotarr = ((vader_array_t*) l14);
																	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
																	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l15)
																	l16 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l15);
																	VADER_SATB_REF((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0, ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s9);
																	((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s9 = l16;
																	VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
																	((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(16);
																} else {
																	t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																	if (t0 == INT32_C(18)) {
																		l17 = ((vader_struct_toolchain_ast$EnumDecl_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->f_variants;
																		VADER_SATB_REF((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0, ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s6);
																		((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s6 = l17;
																		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
																		l18 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s6));
																		((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s7 = l18;
																		((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s8 = INT64_C(0);
																		((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(14);
																	} else {
																		t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																		if (t0 == INT32_C(19)) {
																			((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(10);
																		} else {
																			t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																			if (t0 == INT32_C(20)) {
																				((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(19);
																			} else {
																				t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																				if (t0 == INT32_C(21)) {
																					((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(20);
																				} else {
																					t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																					if (t0 == INT32_C(22)) {
																						((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(21);
																						l19 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->f_result_decorators;
																						vader_struct_toolchain_ast$DecoratorSite_t* _a4_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
																						vader_obj_header_init(_a4_obj, 1771u);
																						_a4_obj->f_place = 1070u;
																						_a4_obj->f_decorators = l19;
																						t2 = (void*) _a4_obj;
																						{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
																					}
																					t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																					if (t0 == INT32_C(23)) {
																						((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(22);
																					} else {
																						t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																						if (t0 == INT32_C(24)) {
																							l20 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s12;
																							l21 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s11;
																							if ((l20 < l21)) {
																								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(27);
																							} else {
																								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(23);
																							}
																						} else {
																							t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																							if (t0 == INT32_C(25)) {
																								t1 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s12;
																								l22 = (t1 + INT64_C(1));
																								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s12 = l22;
																								((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(24);
																							} else {
																								t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																								if (t0 == INT32_C(26)) {
																									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(25);
																									l23 = ((vader_struct_toolchain_ast$FnParam_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s13)->f_decorators;
																									vader_struct_toolchain_ast$DecoratorSite_t* _a5_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
																									vader_obj_header_init(_a5_obj, 1771u);
																									_a5_obj->f_place = 1007u;
																									_a5_obj->f_decorators = l23;
																									t2 = (void*) _a5_obj;
																									{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
																								}
																								t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																								if (t0 == INT32_C(27)) {
																									l24 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s10;
																									l25 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s12;
																									vader_array_t* _a6_slotarr = ((vader_array_t*) l24);
																									VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
																									VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l25)
																									l26 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l25);
																									VADER_SATB_REF((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0, ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s13);
																									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s13 = l26;
																									VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
																									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(26);
																								} else {
																									t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																									if (t0 == INT32_C(28)) {
																										l27 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->f_params;
																										VADER_SATB_REF((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0, ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s10);
																										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s10 = l27;
																										VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
																										l28 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s10));
																										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s11 = l28;
																										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s12 = INT64_C(0);
																										((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(24);
																									} else {
																										t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																										if (t0 == INT32_C(29)) {
																											((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(19);
																										} else {
																											t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																											if (t0 == INT32_C(30)) {
																												((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(29);
																											} else {
																												t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																												if (t0 == INT32_C(31)) {
																													if ((((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0 != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->type_index == 1792u)) {
																														((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(28);
																													} else {
																														((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(30);
																													}
																												} else {
																													t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																													if (t0 == INT32_C(32)) {
																														if ((((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0 != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->type_index == 1783u)) {
																															((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(18);
																														} else {
																															((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(31);
																														}
																													} else {
																														t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																														if (t0 == INT32_C(33)) {
																															if ((((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0 != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->type_index == 1836u)) {
																																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(9);
																															} else {
																																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(32);
																															}
																														} else {
																															t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																															if (!(t0 == INT32_C(34))) {
																																t2 = (void*) &vader_data_85;
																																vader_array_t* _a7_slotarr = ((vader_array_t*) t2);
																																VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
																																t2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
																																{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
																															}
																															((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(33);
																															l29 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s1;
																															l30 = toolchain_ast$decl_decorators(((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0);
																															vader_struct_toolchain_ast$DecoratorSite_t* _a8_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
																															vader_obj_header_init(_a8_obj, 1771u);
																															_a8_obj->f_place = l29;
																															_a8_obj->f_decorators = l30;
																															t2 = (void*) _a8_obj;
																															{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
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
		continue;
	}
	vader_gc_top = gc_frame.prev;
}

static bool toolchain_ast$BinaryOp$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool toolchain_ast$BinaryOp$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1100u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = toolchain_ast$BinaryOp$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static bool toolchain_ast$CompilerDecorator$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool toolchain_ast$CompilerDecorator$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1101u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = toolchain_ast$CompilerDecorator$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static bool toolchain_ast$CompilerIntrinsic$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool toolchain_ast$CompilerIntrinsic$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1102u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = toolchain_ast$CompilerIntrinsic$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static void toolchain_ast$append_bitor_variants(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1759u)) {
		if (((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(8)) {
			toolchain_ast$append_bitor_variants(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left, l1);
			toolchain_ast$append_bitor_variants(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right, l1);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l2 = l0;
		vader_array_push_ref((vader_array_t*) l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l0;
	vader_array_push_ref((vader_array_t*) l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

uint8_t toolchain_ast$arg_kind(uint8_t l0, int64_t l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_ast$intrinsic_args(l0);
	l3 = vader_array_length(((vader_array_t*) l2));
	if (!((l1 < l3))) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 1; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1137u);
	{ uint8_t __vret = ((uint8_t) t0.payload.i); vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$argument_named(void* l0, vader_string_t l1, int64_t l2) {
	int64_t l3, l5, l6;
	void* l4;
	void* l7;
	l3 = INT64_C(0);
	l4 = ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_args;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		if (vader_box_eq(((vader_struct_toolchain_ast$CallArg_t*) l7)->f_name, vader_box_string(1132u, l1))) {
			return ((vader_struct_toolchain_ast$CallArg_t*) l7)->f_value;
		}
		if (((vader_struct_toolchain_ast$CallArg_t*) l7)->f_name.tag == 0u) {
			if (l3 == l2) {
				return ((vader_struct_toolchain_ast$CallArg_t*) l7)->f_value;
			}
			l3 = vader_chk_add(i64, l3, INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

vader_string_t toolchain_ast$array_suffix_text(uint8_t l0, int64_t l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	int64_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l3, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		l2 = 1332u;
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(1)) {
		l2 = 1329u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = (void*) vader_buffer_new((size_t) INT64_C(22));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 1328u);
		l4 = std_core$write_int(l3, l4, l1);
		l4 = std_core$write_string_at(l3, l4, 1346u);
		l2 = std_core$finish_buffer(l3, l4);
	}
	{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_ast$array_type_suffix(void* l0) {
	uint8_t l1;
	int64_t l2;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_kind;
	l2 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_length;
	t0 = toolchain_ast$array_suffix_text(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$assign_places(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(896u, 0u, VADER_ARRAY_KIND_REF, 3107u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_targets;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1823u || ((vader_obj_header_t*) l5)->type_index == 1828u))) {
			l6 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$PlaceTarget_t, f_place, l5);
			vader_array_push_ref((vader_array_t*) l1, l6);
		} else if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1853u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_ast$binary_op_symbol(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 468u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 516u;
	} else if (l0 == INT32_C(2)) {
		l1 = 463u;
	} else if (l0 == INT32_C(3)) {
		l1 = 578u;
	} else if (l0 == INT32_C(4)) {
		l1 = 386u;
	} else if (l0 == INT32_C(5)) {
		l1 = 664u;
	} else if (l0 == INT32_C(6)) {
		l1 = 692u;
	} else if (l0 == INT32_C(7)) {
		l1 = 388u;
	} else if (l0 == INT32_C(8)) {
		l1 = 4168u;
	} else if (l0 == INT32_C(9)) {
		l1 = 1353u;
	} else if (l0 == INT32_C(10)) {
		l1 = 389u;
	} else if (l0 == INT32_C(11)) {
		l1 = 4169u;
	} else if (l0 == INT32_C(12)) {
		l1 = 682u;
	} else if (l0 == INT32_C(13)) {
		l1 = 339u;
	} else if (l0 == INT32_C(14)) {
		l1 = 663u;
	} else if (l0 == INT32_C(15)) {
		l1 = 665u;
	} else if (l0 == INT32_C(16)) {
		l1 = 685u;
	} else if (l0 == INT32_C(17)) {
		l1 = 691u;
	} else if (l0 == INT32_C(18)) {
		l1 = 3065u;
	} else if (l0 == INT32_C(19)) {
		l1 = 2996u;
	} else if (l0 == INT32_C(20)) {
		l1 = 341u;
	} else if (l0 == INT32_C(21)) {
		l1 = 683u;
	} else if (l0 == INT32_C(22)) {
		l1 = 340u;
	} else if (l0 == INT32_C(23)) {
		l1 = 469u;
	} else if (l0 == INT32_C(24)) {
		l1 = 517u;
	} else {
		if (!(l0 == INT32_C(25))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 464u;
	}
	return l1;
}

void* toolchain_ast$body_source(void* l0) {
	void* l1;
	l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_inherits;
	if (l1 == NULL) {
		return l0;
	}
	return l1;
}

uint8_t toolchain_ast$c_access(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	uint8_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$find_c(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	l2 = toolchain_ast$argument_named(l1, 2171u, INT64_C(0));
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	l1 = l2;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1781u))) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	l3 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l1)->f_variant;
	if (l3 == 1067u) {
		l4 = (uint8_t) 1;
		{ uint8_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l3 == 1326u) {
		l4 = (uint8_t) 2;
	} else if (l3 == 972u) {
		l4 = (uint8_t) 3;
	} else if (l3 == 835u) {
		l4 = (uint8_t) 4;
	} else if (l3 == 943u) {
		l4 = (uint8_t) 5;
	} else {
		l4 = (uint8_t) 0;
	}
	{ uint8_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$c_field(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_ast$find_c(l0);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = toolchain_ast$c_field_rank(l1);
	t0 = toolchain_ast$argument_named(l2, l1, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t toolchain_ast$c_field_rank(vader_string_t l0) {
	int64_t l1;
	if (l0 == 2171u) {
		l1 = INT64_C(0);
		return l1;
	}
	if (l0 == 3118u) {
		l1 = INT64_C(1);
	} else if (l0 == 2852u) {
		l1 = INT64_C(2);
	} else if (l0 == 3752u) {
		l1 = INT64_C(3);
	} else if (l0 == 3047u) {
		l1 = INT64_C(4);
	} else {
		l1 = INT64_C(-1);
	}
	return l1;
}

vader_box_t toolchain_ast$c_invalid(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$c_field(l0, 3047u);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1807u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = toolchain_ast$int_literal_value(l1);
	{ vader_box_t __vret = vader_box_i64(1136u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t toolchain_ast$c_length_of(void* l0) {
	void* l1;
	bool t0;
	int64_t t1;
	vader_string_t t2;
	l1 = ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value;
	if (l1 == NULL) {
		return vader_box_obj(0u, NULL);
	}
	t0 = toolchain_ast$is_length_param(l0);
	if (t0) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1808u)) {
			t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_args));
			if (t1 == INT64_C(1)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_args);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
				l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
				if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1797u)) {
					t2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
					return vader_box_string(1132u, t2);
				}
				return vader_box_obj(0u, NULL);
			}
			return vader_box_obj(0u, NULL);
		}
		return vader_box_obj(0u, NULL);
	}
	return vader_box_obj(0u, NULL);
}

void* toolchain_ast$c_struct_library(void* l0) {
	void* t0;
	t0 = toolchain_ast$argument_named(l0, 2854u, INT64_C(0));
	return t0;
}

vader_string_t toolchain_ast$c_struct_spelling(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l3, &l0, &l2, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_ast$find_compiler_decorator(l0, (uint8_t) 8);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l2 = toolchain_ast$argument_named(l2, 3247u, INT64_C(1));
	if (l2 == NULL) {
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = toolchain_ast$string_literal_text(l2);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = l3.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_ast$c_type_of(void* l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &l2, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$c_field(l0, 3752u);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l2 = toolchain_ast$string_literal_text(l1);
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = l2.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t toolchain_ast$c_variadic_start(void* l0) {
	void* l1;
	int64_t t0;
	l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_ellipsis;
	if (l1 == NULL) {
		return INT64_C(-1);
	}
	t0 = ((vader_struct_toolchain_ast$Ellipsis_t*) l1)->f_at;
	return t0;
}

void* toolchain_ast$collect_bitor_variants(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(896u, 0u, VADER_ARRAY_KIND_REF, 3107u);
	l1 = (void*) _a0_arr;
	toolchain_ast$append_bitor_variants(l0, l1);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void toolchain_ast$collect_tuple_patterns(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1845u)) {
		l2 = l0;
		vader_array_push_ref((vader_array_t*) l1, l2);
		l2 = ((vader_struct_toolchain_ast$TupleBinding_t*) l0)->f_elements;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			toolchain_ast$collect_tuple_patterns(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

vader_box_t toolchain_ast$compiler_decorator_named(vader_string_t l0) {
	vader_box_t l1;
	if (l0 == 2181u) {
		l1 = vader_box_i32(1101u, INT32_C(0));
		return l1;
	}
	if (l0 == 2185u) {
		l1 = vader_box_i32(1101u, INT32_C(1));
	} else if (l0 == 2294u) {
		l1 = vader_box_i32(1101u, INT32_C(2));
	} else if (l0 == 2312u) {
		l1 = vader_box_i32(1101u, INT32_C(3));
	} else if (l0 == 2407u) {
		l1 = vader_box_i32(1101u, INT32_C(4));
	} else if (l0 == 2412u) {
		l1 = vader_box_i32(1101u, INT32_C(5));
	} else if (l0 == 2425u) {
		l1 = vader_box_i32(1101u, INT32_C(6));
	} else if (l0 == 2426u) {
		l1 = vader_box_i32(1101u, INT32_C(7));
	} else if (l0 == 2428u) {
		l1 = vader_box_i32(1101u, INT32_C(8));
	} else if (l0 == 2522u) {
		l1 = vader_box_i32(1101u, INT32_C(9));
	} else if (l0 == 2603u) {
		l1 = vader_box_i32(1101u, INT32_C(10));
	} else if (l0 == 2666u) {
		l1 = vader_box_i32(1101u, INT32_C(11));
	} else if (l0 == 2752u) {
		l1 = vader_box_i32(1101u, INT32_C(12));
	} else if (l0 == 3032u) {
		l1 = vader_box_i32(1101u, INT32_C(13));
	} else if (l0 == 3036u) {
		l1 = vader_box_i32(1101u, INT32_C(14));
	} else if (l0 == 3182u) {
		l1 = vader_box_i32(1101u, INT32_C(15));
	} else if (l0 == 3298u) {
		l1 = vader_box_i32(1101u, INT32_C(16));
	} else if (l0 == 3383u) {
		l1 = vader_box_i32(1101u, INT32_C(17));
	} else if (l0 == 3466u) {
		l1 = vader_box_i32(1101u, INT32_C(18));
	} else if (l0 == 3505u) {
		l1 = vader_box_i32(1101u, INT32_C(19));
	} else if (l0 == 3628u) {
		l1 = vader_box_i32(1101u, INT32_C(20));
	} else if (l0 == 3639u) {
		l1 = vader_box_i32(1101u, INT32_C(21));
	} else if (l0 == 3838u) {
		l1 = vader_box_i32(1101u, INT32_C(22));
	} else {
		l1 = vader_box_obj(0u, NULL);
	}
	return l1;
}

vader_box_t toolchain_ast$compiler_decorator_of(void* l0) {
	vader_string_t t0;
	vader_box_t t1;
	if (!(((vader_struct_toolchain_ast$Decorator_t*) l0)->f_qualifier == NULL)) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_name;
	t1 = toolchain_ast$compiler_decorator_named(t0);
	return t1;
}

vader_box_t toolchain_ast$compound_assign_op(void* l0) {
	void* l1;
	void* l2;
	void* l3;
	bool t0;
	l1 = ((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_value;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1759u)) {
		l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_left);
		l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_target);
		t0 = toolchain_span$Span$std_core$Equals$equals(l2, l3);
		if (t0) {
			t0 = toolchain_ast$is_arith_op(((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_op);
			if (t0) {
				return vader_box_i32(1100u, (int32_t)(uint32_t) ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_op);
			}
		}
		return vader_box_obj(0u, NULL);
	}
	return vader_box_obj(0u, NULL);
}

void* toolchain_ast$decl_decorators(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1802u)) {
		l1 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_decorators;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1783u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1801u)) {
		l1 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1846u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_decorators;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1757u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_decorators;
	}
	return l1;
}

bool toolchain_ast$decl_is_public(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_visibility == INT32_C(0);
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1783u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1846u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_visibility == INT32_C(0);
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1757u || ((vader_obj_header_t*) l0)->type_index == 1801u || ((vader_obj_header_t*) l0)->type_index == 1802u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

void* toolchain_ast$decl_name_span(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1783u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1846u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_name_span;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1757u || ((vader_obj_header_t*) l0)->type_index == 1801u || ((vader_obj_header_t*) l0)->type_index == 1802u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

void* toolchain_ast$decl_span(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_span;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1783u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1801u)) {
		l1 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1846u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1757u)) {
		l1 = ((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_span;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1802u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_span;
	}
	return l1;
}

vader_box_t toolchain_ast$decorator_sites(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l2, &l3, &l4, &l5, &l6, &l7, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_box_obj(0u, NULL).payload.obj;
	l3 = vader_box_obj(0u, NULL).payload.obj;
	l4 = vader_box_obj(0u, NULL).payload.obj;
	l5 = vader_box_obj(0u, NULL).payload.obj;
	l6 = vader_box_obj(0u, NULL).payload.obj;
	l7 = vader_box_obj(0u, NULL).payload.obj;
	vader_struct_toolchain_ast$$genstate_decorator_sites_t* _a0_obj = (vader_struct_toolchain_ast$$genstate_decorator_sites_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$$genstate_decorator_sites_t));
	vader_obj_header_init(_a0_obj, 1755u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = INT64_C(0);
	_a0_obj->f_s4 = INT64_C(0);
	_a0_obj->f_s5 = l3;
	_a0_obj->f_s6 = l4;
	_a0_obj->f_s7 = INT64_C(0);
	_a0_obj->f_s8 = INT64_C(0);
	_a0_obj->f_s9 = l5;
	_a0_obj->f_s10 = l6;
	_a0_obj->f_s11 = INT64_C(0);
	_a0_obj->f_s12 = INT64_C(0);
	_a0_obj->f_s13 = l7;
	_a0_obj->f_state = INT32_C(34);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$decorators_at(void* l0, vader_box_t l1) {
	void* l2 = NULL;
	int64_t l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l1, &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1.tag == 0u)) {
		l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params;
		l3 = ((int64_t) l1.payload.i);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		{ void* __vret = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_decorators; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_ast$decorators_on_result(l0);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$decorators_on_result(void* l0) {
	int64_t l1, l2;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_result_decorators));
	if (!(t0 == INT64_C(0))) {
		l1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators));
		l1 = (INT64_C(0) + l1);
		l2 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_result_decorators));
		vader_array_t* _a0_arr = vader_array_reserve(465u, (int64_t) (l1 + l2), VADER_ARRAY_KIND_REF, 1769u);
		l3 = (void*) _a0_arr;
		l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
		vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l4);
		l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_result_decorators;
		vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l4);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$extern_arguments(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$argument_named(l0, 2854u, INT64_C(0));
	l2 = toolchain_ast$argument_named(l0, 3616u, INT64_C(1));
	vader_struct_toolchain_ast$ExternArguments_t* _a0_obj = (vader_struct_toolchain_ast$ExternArguments_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ExternArguments_t));
	vader_obj_header_init(_a0_obj, 1787u);
	_a0_obj->f_from = l1;
	_a0_obj->f_symbol = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_ast$extern_symbol_of(void* l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l2, &l0, &l1, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$find_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators, (uint8_t) 12);
	if (l1 == NULL) {
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_ast$extern_arguments(l1);
	l1 = ((vader_struct_toolchain_ast$ExternArguments_t*) t1)->f_symbol;
	if (l1 == NULL) {
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = toolchain_ast$string_literal_text(l1);
	if (l2.tag == 0u) {
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l2.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$fallback_body_expr(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1829u)) {
		l1 = ((vader_struct_toolchain_ast$ReturnStmt_t*) l0)->f_value;
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1762u || ((vader_obj_header_t*) l0)->type_index == 1768u))) {
		l1 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1756u || ((vader_obj_header_t*) l0)->type_index == 1759u || ((vader_obj_header_t*) l0)->type_index == 1760u || ((vader_obj_header_t*) l0)->type_index == 1761u || ((vader_obj_header_t*) l0)->type_index == 1764u || ((vader_obj_header_t*) l0)->type_index == 1765u || ((vader_obj_header_t*) l0)->type_index == 1766u || ((vader_obj_header_t*) l0)->type_index == 1781u || ((vader_obj_header_t*) l0)->type_index == 1789u || ((vader_obj_header_t*) l0)->type_index == 1790u || ((vader_obj_header_t*) l0)->type_index == 1791u || ((vader_obj_header_t*) l0)->type_index == 1794u || ((vader_obj_header_t*) l0)->type_index == 1796u || ((vader_obj_header_t*) l0)->type_index == 1797u || ((vader_obj_header_t*) l0)->type_index == 1800u || ((vader_obj_header_t*) l0)->type_index == 1805u || ((vader_obj_header_t*) l0)->type_index == 1807u || ((vader_obj_header_t*) l0)->type_index == 1808u || ((vader_obj_header_t*) l0)->type_index == 1811u || ((vader_obj_header_t*) l0)->type_index == 1815u || ((vader_obj_header_t*) l0)->type_index == 1819u || ((vader_obj_header_t*) l0)->type_index == 1825u || ((vader_obj_header_t*) l0)->type_index == 1830u || ((vader_obj_header_t*) l0)->type_index == 1833u || ((vader_obj_header_t*) l0)->type_index == 1838u || ((vader_obj_header_t*) l0)->type_index == 1848u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = l0;
	}
	return l1;
}

static void* toolchain_ast$fields_under(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	vader_string_t l5 = 0;
	int64_t l7, l8, l14;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 1u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l6, &l9, &l10, &l11, &l12, &l13, &l15, &l16, &l5,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(485u, 0u, VADER_ARRAY_KIND_REF, 1837u);
	l4 = (void*) _a0_arr;
	l5 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name;
	t0 = std_core$$array$Contains$contains__string(l3, l5);
	if (t0) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = toolchain_ast$struct_members(l0);
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1837u)) {
			l10 = l9;
			vader_array_push_ref((vader_array_t*) l4, l10);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l12 = toolchain_ast$spread_base(l9, l1);
		if (l12 == NULL) {
			l13 = l9;
			vader_array_push_ref((vader_array_t*) l2, l13);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l11 = l12;
		l14 = vader_array_length(((vader_array_t*) l3));
		vader_array_t* _a2_arr = vader_array_reserve(425u, (int64_t) (INT64_C(1) + l14), VADER_ARRAY_KIND_BOXED, 1132u);
		l15 = (void*) _a2_arr;
		vader_array_push_all((vader_array_t*) l15, (vader_array_t*) l3);
		l5 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name;
		vader_array_push_scalar((vader_array_t*) l15, vader_box_string(1132u, l5));
		l16 = toolchain_ast$fields_under(l11, l1, l2, l15);
		vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l16);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_ast$find_c(void* l0) {
	void* t0;
	t0 = toolchain_ast$find_compiler_decorator(l0, (uint8_t) 4);
	return t0;
}

void* toolchain_ast$find_compiler_decorator(void* l0, uint8_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_toolchain_ast_1_t* _a0_obj = (vader_struct___lambda_env_toolchain_ast_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_ast_1_t));
	vader_obj_header_init(_a0_obj, 1183u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = __lambda_toolchain_ast_0(l3, l6);
		if (t0) {
			{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* toolchain_ast$find_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(896u, 0u, VADER_ARRAY_KIND_REF, 3107u);
	l2 = (void*) _a0_arr;
	vader_struct___lambda_env_toolchain_ast_3_t* _a1_obj = (vader_struct___lambda_env_toolchain_ast_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_ast_3_t));
	vader_obj_header_init(_a1_obj, 1184u);
	_a1_obj->f_cap_0 = l1;
	_a1_obj->f_cap_1 = l2;
	t0 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 1082u);
	_a2_closure->code = (void*) &vader_fn_lift___lambda_toolchain_ast_2;
	_a2_closure->env = t0;
	l3 = (void*) _a2_closure;
	l4 = (void*) &vader_fn_static_toolchain_ast$ignore_node;
	toolchain_ast$inspect(l0, l3, l4);
	t0 = std_core$first__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool toolchain_ast$has_compiler_decorator(void* l0, uint8_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$find_compiler_decorator(l0, l1);
	{ bool __vret = !(t0 == NULL); vader_gc_top = gc_frame.prev; return __vret; }
}

bool toolchain_ast$has_spread(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	l1 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_elements;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 1831u)) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

void* toolchain_ast$held_fields(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a0_arr;
	t0 = toolchain_ast$fields_under(l0, l1, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void toolchain_ast$ignore_node(void* l0) {
	return;
}

void* toolchain_ast$impl_trait_args(void* l0) {
	void* t0;
	t0 = toolchain_ast$instance_args(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_implemented);
	return t0;
}

void* toolchain_ast$impl_trait_head(void* l0) {
	void* t0;
	t0 = toolchain_ast$instance_head(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_implemented);
	return t0;
}

vader_string_t toolchain_ast$impl_trait_name(void* l0) {
	void* l1;
	vader_string_t t0;
	l1 = toolchain_ast$impl_trait_head(l0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1790u)) {
		t0 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_field;
		return t0;
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1797u)) {
		t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		return t0;
	}
	return 0u;
}

void* toolchain_ast$impl_trait_name_span(void* l0) {
	void* l1;
	l1 = toolchain_ast$impl_trait_head(l0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1790u)) {
		return ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_field_span;
	}
	return VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
}

vader_string_t toolchain_ast$impl_trait_written_name(void* l0) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$impl_trait_head(l0);
	t1 = toolchain_ast$written_name(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t toolchain_ast$impl_type_name(void* l0) {
	void* l1;
	vader_string_t t0;
	l1 = toolchain_ast$instance_head(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1797u))) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	return vader_box_string(1132u, t0);
}

bool toolchain_ast$inspect(void* l0, void* l1, void* l2) {
	uint8_t l3;
	bool l4;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
	l3 = ((uint8_t) t0.payload.i);
	if (l3 == INT32_C(2)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if (l3 == INT32_C(0)) {
		if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1761u || ((vader_obj_header_t*) l0)->type_index == 1766u || ((vader_obj_header_t*) l0)->type_index == 1791u || ((vader_obj_header_t*) l0)->type_index == 1807u || ((vader_obj_header_t*) l0)->type_index == 1819u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1833u)) {
			l4 = toolchain_ast$inspect_parts(((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts, l1, l2);
		} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1781u || ((vader_obj_header_t*) l0)->type_index == 1797u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1764u)) {
			l4 = toolchain_ast$inspect_call(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1790u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1805u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IndexExpr_t*) l0)->f_target, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IndexExpr_t*) l0)->f_index, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1848u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_operand, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1759u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1789u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_left, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_clauses(((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_clauses, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1800u)) {
			l4 = toolchain_ast$inspect_if(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1815u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_scrutinee, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_arms(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_arms, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1760u)) {
			t1 = toolchain_ast$inspect_stmts(((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1811u)) {
			l4 = toolchain_ast$inspect_lambda(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1838u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_type_name, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_items(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_items, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1830u)) {
			l4 = toolchain_ast$inspect_seq_items(((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_elements, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1825u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangeExpr_t*) l0)->f_lower, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangeExpr_t*) l0)->f_upper, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1765u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CastExpr_t*) l0)->f_value, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CastExpr_t*) l0)->f_target, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1796u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1808u)) {
			l4 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1794u)) {
			t1 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_params, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_return_type, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1756u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_element, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1812u)) {
			t1 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_ty, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_value, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1758u)) {
			l4 = toolchain_ast$inspect_assign(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1775u)) {
			t1 = toolchain_ast$inspect_targets(((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_targets, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_value, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1786u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ExprStmt_t*) l0)->f_expr, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1829u)) {
			l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$ReturnStmt_t*) l0)->f_value, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1854u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$YieldStmt_t*) l0)->f_value, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1795u)) {
			t1 = toolchain_ast$inspect_form(((vader_struct_toolchain_ast$ForStmt_t*) l0)->f_form, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ForStmt_t*) l0)->f_body, l1, l2);
			}
		} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1762u || ((vader_obj_header_t*) l0)->type_index == 1768u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1773u)) {
			l4 = toolchain_ast$inspect_defer(((vader_struct_toolchain_ast$DeferStmt_t*) l0)->f_body, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1810u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IsPattern_t*) l0)->f_ty, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$IsPattern_t*) l0)->f_inner, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1841u)) {
			l4 = toolchain_ast$inspect_pattern_fields(((vader_struct_toolchain_ast$StructPattern_t*) l0)->f_fields, l1, l2);
		} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1785u || ((vader_obj_header_t*) l0)->type_index == 1852u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1813u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$LiteralPattern_t*) l0)->f_value, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1826u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangePattern_t*) l0)->f_lower, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangePattern_t*) l0)->f_upper, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1820u)) {
			l4 = toolchain_ast$inspect_patterns(((vader_struct_toolchain_ast$OrPattern_t*) l0)->f_patterns, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1802u)) {
			l4 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_decorators, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
			l4 = toolchain_ast$inspect_fn(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
			l4 = toolchain_ast$inspect_struct(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1783u)) {
			l4 = toolchain_ast$inspect_enum(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
			l4 = toolchain_ast$inspect_trait(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1801u)) {
			l4 = toolchain_ast$inspect_impl(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1846u)) {
			l4 = toolchain_ast$inspect_alias(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
			l4 = toolchain_ast$inspect_const(l0, l1, l2);
		} else {
			if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1757u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			t1 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_decorators, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_condition, l1, l2);
			}
		}
		if (l4) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_1_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0));
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	vader_fn_t* _a2_fnobj = (vader_fn_t*) l2;
	((vader_fn_erased_sig_1_t) _a2_fnobj->code)(_a2_fnobj->env, vader_ref_box(l0));
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_alias(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_decorators, l1, l2);
	if (t0) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_type_params(((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_type_params, l1, l2);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_aliased, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_arms(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_pattern, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_guard, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_body, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_assign(void* l0, void* l1, void* l2) {
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$compound_assign_op(l0);
	if (!(t0.tag == 0u)) {
		t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_value, l1, l2);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_target, l1, l2);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_value, l1, l2);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_call(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_callee, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_type_args, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_args;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CallArg_t*) t1)->f_value, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_clauses(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$FallbackClause_t*) l6)->f_test, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$FallbackClause_t*) l6)->f_body, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_const(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_decorators, l1, l2);
	if (t0) {
		l3 = true;
	} else {
		t1 = toolchain_ast$own_const_type(l0);
		l3 = toolchain_ast$inspect_maybe(t1, l1, l2);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_decorators(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5, l8, l9;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$Decorator_t*) l6)->f_qualifier, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l7 = ((vader_struct_toolchain_ast$Decorator_t*) l6)->f_args;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
			t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CallArg_t*) t1)->f_value, l1, l2);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_defer(void* l0, void* l1, void* l2) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1774u)) {
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$DeferStmtBody_t*) l0)->f_stmt, l1, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1772u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$DeferBlockBody_t*) l0)->f_block, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_enum(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_decorators, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_header, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_variants;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$EnumVariant_t*) l6)->f_decorators, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l7 = ((vader_struct_toolchain_ast$EnumVariant_t*) l6)->f_data;
		if (l7 == NULL) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t0 = toolchain_ast$inspect_items(l7, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_exprs(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = toolchain_ast$inspect(t0, l1, l2);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_fn(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators, l1, l2);
	if (t0) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_type_params(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_type_params, l1, l2);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_params(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params, l1, l2);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_result_decorators, l1, l2);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_return_type, l1, l2);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_body, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_fns(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = toolchain_ast$inspect(t0, l1, l2);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_form(void* l0, void* l1, void* l2) {
	bool l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1804u)) {
		l3 = toolchain_ast$inspect(((vader_struct_toolchain_ast$InFor_t*) l0)->f_iter, l1, l2);
		{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1849u)) {
		l3 = toolchain_ast$inspect(((vader_struct_toolchain_ast$WhileFor_t*) l0)->f_cond, l1, l2);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1806u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = false;
	}
	{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_if(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	bool l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_cond, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_then_block, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = ((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_else_branch;
	l4 = l3;
	if (l3 == NULL) {
		l5 = false;
		{ bool __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1799u)) {
		l5 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IfElseIf_t*) l4)->f_branch, l1, l2);
	} else {
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1798u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l5 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IfElseBlock_t*) l4)->f_block, l1, l2);
	}
	{ bool __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_impl(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_decorators, l1, l2);
	if (t0) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_type_params(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_type_params, l1, l2);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type, l1, l2);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_implemented, l1, l2);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect_fns(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_items(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = toolchain_ast$struct_item_value(t0);
		t2 = toolchain_ast$inspect(t1, l1, l2);
		if (t2) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_lambda(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_params(((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_params, l1, l2);
	if (t0) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_return_type, l1, l2);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_body, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_maybe(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = toolchain_ast$inspect(l3, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_params(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$FnParam_t*) l6)->f_decorators, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$FnParam_t*) l6)->f_ty, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$FnParam_t*) l6)->f_default_value, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_parts(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1834u)) {
			t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$StringLitInterpolation_t*) l6)->f_expr, l1, l2);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_pattern_fields(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l6 = ((vader_struct_toolchain_ast$StructPatternField_t*) t0)->f_value;
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1822u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$PatternLiteral_t*) l6)->f_value, l1, l2);
			if (t1) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_patterns(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = toolchain_ast$inspect(t0, l1, l2);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_seq_items(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = toolchain_ast$seq_item_expr(t0);
		t2 = toolchain_ast$inspect(t1, l1, l2);
		if (t2) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_stmts(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t1 = toolchain_ast$inspect(t0, l1, l2);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_struct(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorators, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect_type_params(((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_type_params, l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_fields;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$StructField_t*) l6)->f_decorators, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$StructField_t*) l6)->f_ty, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$StructField_t*) l6)->f_default, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_spreads;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$StructSpread_t*) t1)->f_base, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorator_args;
	if (l6 == NULL) {
		vader_array_t* _a2_arr = vader_array_new(462u, 0u, VADER_ARRAY_KIND_REF, 1763u);
		l3 = (void*) _a2_arr;
	} else {
		l3 = l6;
	}
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CallArg_t*) t1)->f_value, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_targets(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if ((l6 != NULL && (((vader_obj_header_t*) l6)->type_index == 1823u || ((vader_obj_header_t*) l6)->type_index == 1828u))) {
			t0 = toolchain_ast$inspect(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$PlaceTarget_t, f_place, l6), l1, l2);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		} else if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1853u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_trait(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_decorators, l1, l2);
	if (t0) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_type_params(((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_type_params, l1, l2);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_requires, l1, l2);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$inspect_fns(((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_members, l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_type_params(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$TypeParam_t*) l6)->f_bound, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$TypeParam_t*) l6)->f_default, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void* toolchain_ast$instance_args(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1796u))) {
		vader_array_t* _a0_arr = vader_array_new(896u, 0u, VADER_ARRAY_KIND_REF, 3107u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$instance_head(void* l0) {
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1796u))) {
		return l0;
	}
	return ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee;
}

vader_string_t toolchain_ast$int_literal_text(void* l0) {
	void* l1 = NULL;
	int64_t l2;
	uint64_t l3;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l0)->f_negative;
	if (!(t0)) {
		l1 = (void*) vader_buffer_new((size_t) INT64_C(20));
		l2 = INT64_C(0);
		l3 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l0)->f_value;
		l2 = std_core$write_unsigned(l1, l2, l3);
		t1 = std_core$finish_buffer(l1, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 516u);
	l3 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l0)->f_value;
	l2 = std_core$write_unsigned(l1, l2, l3);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t toolchain_ast$int_literal_value(void* l0) {
	int64_t l1;
	bool t0;
	uint64_t t1;
	t0 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l0)->f_negative;
	if (!(t0)) {
		t1 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l0)->f_value;
		return ((int64_t) (uint64_t) t1);
	}
	t1 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l0)->f_value;
	l1 = ((int64_t) (uint64_t) t1);
	return (INT64_C(0) - l1);
}

void* toolchain_ast$intrinsic_args(uint8_t l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		vader_array_t* _a0_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) INT32_C(2);
		l1 = (void*) _a0_arr;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(1)) {
		vader_array_t* _a1_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a1_arr;
	} else if (l0 == INT32_C(2)) {
		vader_array_t* _a2_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a2_arr;
	} else if (l0 == INT32_C(3)) {
		vader_array_t* _a3_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a3_arr;
	} else if (l0 == INT32_C(4)) {
		vader_array_t* _a4_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a4_arr;
	} else if (l0 == INT32_C(5)) {
		vader_array_t* _a5_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a5_arr;
	} else if (l0 == INT32_C(6)) {
		vader_array_t* _a6_arr = vader_array_new(428u, 2u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 1u] = (uint8_t) INT32_C(1);
		((uint8_t*) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a6_arr;
	} else if (l0 == INT32_C(7)) {
		vader_array_t* _a7_arr = vader_array_new(428u, 2u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = (uint8_t) INT32_C(0);
		((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a7_arr;
	} else if (l0 == INT32_C(8)) {
		vader_array_t* _a8_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a8_arr;
	} else if (l0 == INT32_C(9)) {
		vader_array_t* _a9_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a9_arr;
	} else if (l0 == INT32_C(10)) {
		vader_array_t* _a10_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = (uint8_t) INT32_C(3);
		l1 = (void*) _a10_arr;
	} else if (l0 == INT32_C(11)) {
		vader_array_t* _a11_arr = vader_array_new(428u, 2u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = (uint8_t) INT32_C(5);
		((uint8_t*) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a11_arr;
	} else if (l0 == INT32_C(12)) {
		vader_array_t* _a12_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a12_arr;
	} else if (l0 == INT32_C(13)) {
		vader_array_t* _a13_arr = vader_array_new(428u, 2u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = (uint8_t) INT32_C(1);
		((uint8_t*) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = (uint8_t) INT32_C(1);
		l1 = (void*) _a13_arr;
	} else if (l0 == INT32_C(14)) {
		vader_array_t* _a14_arr = vader_array_new(428u, 2u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = (uint8_t) INT32_C(0);
		((uint8_t*) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = (uint8_t) INT32_C(3);
		l1 = (void*) _a14_arr;
	} else if (l0 == INT32_C(15)) {
		vader_array_t* _a15_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1137u);
		l1 = (void*) _a15_arr;
	} else {
		if (!(l0 == INT32_C(16))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a16_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1137u);
		((uint8_t*) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = (uint8_t) INT32_C(4);
		l1 = (void*) _a16_arr;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$intrinsic_info(uint8_t l0) {
	void* l1;
	int64_t l2;
	void* t0;
	l1 = (void*) &vader_data_45;
	l2 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	return t0;
}

vader_string_t toolchain_ast$intrinsic_name(uint8_t l0) {
	void* l1;
	int64_t l2;
	void* t0;
	vader_string_t t1;
	l1 = (void*) &vader_data_45;
	l2 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t1 = ((vader_struct_toolchain_ast$IntrinsicInfo_t*) t0)->f_name;
	return t1;
}

vader_box_t toolchain_ast$intrinsic_named(vader_string_t l0) {
	uint8_t l1, l2;
	vader_string_t t0;
	int32_t t1;
	l1 = (uint8_t) 0;
	while ((l1 <= INT32_C(16))) {
		l2 = l1;
		t0 = toolchain_ast$intrinsic_name(l2);
		if (t0 == l0) {
			return vader_box_i32(1102u, (int32_t)(uint32_t) l2);
		}
		t1 = ((l1 + INT32_C(1)) & INT32_C(255));
		l1 = (uint8_t) (int32_t) t1;
	}
	return vader_box_obj(0u, NULL);
}

static bool toolchain_ast$is_arith_op(uint8_t l0) {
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
		l2 = l0 == INT32_C(10);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(11);
	}
	if (l2) {
		l1 = false;
	} else {
		if (l0 == INT32_C(12)) {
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
			l2 = true;
		} else {
			l2 = l0 == INT32_C(18);
		}
		if (l2) {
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
	return l1;
}

bool toolchain_ast$is_compiler(void* l0, uint8_t l1) {
	vader_box_t t0;
	t0 = toolchain_ast$compiler_decorator_of(l0);
	return vader_box_eq(t0, vader_box_i32(1101u, (int32_t)(uint32_t) l1));
}

bool toolchain_ast$is_compiler_made(void* l0) {
	bool t0;
	t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_comptime_synthetic;
	if (t0) {
		return true;
	}
	t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_materialized;
	return t0;
}

bool toolchain_ast$is_comptime_const(void* l0) {
	return !(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_comptime_body == NULL);
}

bool toolchain_ast$is_comptime_made(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_comptime_synthetic;
	} else {
		l1 = false;
	}
	if (l1) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_comptime_synthetic;
	} else {
		l1 = false;
	}
	return l1;
}

bool toolchain_ast$is_decorator(void* l0) {
	return !(((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorator_args == NULL);
}

bool toolchain_ast$is_default_only(uint8_t l0) {
	void* l1;
	int64_t l2;
	void* t0;
	vader_string_t t1;
	l1 = (void*) &vader_data_45;
	l2 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t1 = ((vader_struct_toolchain_ast$IntrinsicInfo_t*) t0)->f_default_form;
	return t1 != 0u;
}

bool toolchain_ast$is_evaluated(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(1)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(2);
	}
	if (l1) {
		return true;
	}
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(3);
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
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

bool toolchain_ast$is_length_param(void* l0) {
	if ((((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value)->type_index == 1808u)) {
		return ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value)->f_intrinsic == INT32_C(16);
	}
	return false;
}

bool toolchain_ast$left_out_of_call(void* l0) {
	uint8_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$c_access(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_decorators);
	if (t0 == INT32_C(3)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t1 = toolchain_ast$is_length_param(l0);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool toolchain_ast$lends_address(void* l0) {
	uint8_t l1;
	bool l2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$c_access(l0);
	if (l1 == INT32_C(1)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(2);
	}
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if (l1 == INT32_C(0)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(3);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(4);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(5);
	}
	if (!(l2)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

vader_string_t toolchain_ast$member_place(void* l0) {
	vader_string_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l1 = 1245u;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1801u)) {
		l1 = 888u;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1757u || ((vader_obj_header_t*) l0)->type_index == 1767u || ((vader_obj_header_t*) l0)->type_index == 1783u || ((vader_obj_header_t*) l0)->type_index == 1792u || ((vader_obj_header_t*) l0)->type_index == 1802u || ((vader_obj_header_t*) l0)->type_index == 1836u || ((vader_obj_header_t*) l0)->type_index == 1846u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 0u;
	}
	return l1;
}

void* toolchain_ast$members_of(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_members;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1801u)) {
		l1 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1757u || ((vader_obj_header_t*) l0)->type_index == 1767u || ((vader_obj_header_t*) l0)->type_index == 1783u || ((vader_obj_header_t*) l0)->type_index == 1792u || ((vader_obj_header_t*) l0)->type_index == 1802u || ((vader_obj_header_t*) l0)->type_index == 1836u || ((vader_obj_header_t*) l0)->type_index == 1846u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a0_arr = vader_array_new(472u, 0u, VADER_ARRAY_KIND_REF, 1792u);
		l1 = (void*) _a0_arr;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$module_decorators(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_module;
	if (l1 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(465u, 0u, VADER_ARRAY_KIND_REF, 1769u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_toolchain_ast$ModuleDecl_t*) l1)->f_decorators; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_ast$own_const_type(void* l0) {
	if (!(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_comptime_body == NULL)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_ty;
}

vader_string_t toolchain_ast$place_of(void* l0) {
	vader_string_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		l1 = 836u;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l1 = 1093u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1783u)) {
		l1 = 814u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l1 = 1243u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1801u)) {
		l1 = 889u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
		l1 = 801u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1846u)) {
		l1 = 731u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1802u)) {
		l1 = 890u;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1757u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 0u;
	}
	return l1;
}

int64_t toolchain_ast$required_argument_count(uint8_t l0) {
	int64_t l1, l3, l4;
	void* l2 = NULL;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = INT64_C(0);
	l2 = toolchain_ast$intrinsic_args(l0);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1137u);
		if (((int32_t) t0.payload.i) != INT32_C(5)) {
			l1 = vader_chk_add(i64, l1, INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
	}
	{ int64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$seq_item_expr(void* l0) {
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1831u))) {
		return l0;
	}
	return ((vader_struct_toolchain_ast$SeqSpread_t*) l0)->f_expr;
}

static void* toolchain_ast$spread_base(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$StructSpread_t*) l0)->f_base;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1797u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = l1;
	vader_struct___lambda_env_toolchain_ast_5_t* _a0_obj = (vader_struct___lambda_env_toolchain_ast_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_ast_5_t));
	vader_obj_header_init(_a0_obj, 1185u);
	_a0_obj->f_cap_0 = l2;
	l2 = (void*) _a0_obj;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = __lambda_toolchain_ast_4(l2, l6);
		if (t0) {
			{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

vader_string_t toolchain_ast$string_field(void* l0, vader_string_t l1, int64_t l2) {
	void* l3;
	vader_box_t l4;
	vader_string_t t0;
	l3 = toolchain_ast$argument_named(l0, l1, l2);
	if (l3 == NULL) {
		return 0u;
	}
	l4 = toolchain_ast$string_literal_text(l3);
	if (l4.tag == 0u) {
		return 0u;
	}
	t0 = l4.payload.s;
	return t0;
}

vader_box_t toolchain_ast$string_literal_text(void* l0) {
	void* l1;
	int64_t t0;
	bool t1;
	vader_string_t t2;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1833u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts));
		if ((t0 > INT64_C(1))) {
			return vader_box_obj(0u, NULL);
		}
		t1 = std_core$is_empty__toolchain_ast_StringLitInterpolation___toolchain_ast_StringLitText(((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts);
		if (t1) {
			return vader_box_string(1132u, 0u);
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1835u))) {
			return vader_box_obj(0u, NULL);
		}
		t2 = ((vader_struct_toolchain_ast$StringLitText_t*) l1)->f_value;
		return vader_box_string(1132u, t2);
	}
	return vader_box_obj(0u, NULL);
}

static void* toolchain_ast$struct_item_value(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1839u)) {
		return ((vader_struct_toolchain_ast$StructLitField_t*) l0)->f_value;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1840u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return ((vader_struct_toolchain_ast$StructLitSpread_t*) l0)->f_expr;
}

void* toolchain_ast$struct_members(void* l0) {
	void* l1 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t l2, l3, l4, l6, l8;
	bool l5;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l7, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(904u, 0u, VADER_ARRAY_KIND_REF, 3222u);
	l1 = (void*) _a0_arr;
	l2 = INT64_C(0);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_fields));
	l5 = (l3 <= l4);
	while (l5) {
		for (;;) {
			l6 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_spreads));
			if ((l2 < l6)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_spreads);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
				t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
				t1 = ((vader_struct_toolchain_ast$StructSpread_t*) t0)->f_at;
				if (!(t1 == l3)) {
					break;
				}
				vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_spreads);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
				l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
				vader_array_push_ref((vader_array_t*) l1, l7);
				l2 = vader_chk_add(i64, l2, INT64_C(1));
				continue;
			}
			break;
		}
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_fields));
		if ((l3 < l8)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l3)
			l9 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l3);
			vader_array_push_ref((vader_array_t*) l1, l9);
		}
		l5 = (l3 < l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t toolchain_ast$take_first(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &t0, &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1756u || ((vader_obj_header_t*) l0)->type_index == 1759u || ((vader_obj_header_t*) l0)->type_index == 1760u || ((vader_obj_header_t*) l0)->type_index == 1761u || ((vader_obj_header_t*) l0)->type_index == 1764u || ((vader_obj_header_t*) l0)->type_index == 1765u || ((vader_obj_header_t*) l0)->type_index == 1766u || ((vader_obj_header_t*) l0)->type_index == 1781u || ((vader_obj_header_t*) l0)->type_index == 1789u || ((vader_obj_header_t*) l0)->type_index == 1790u || ((vader_obj_header_t*) l0)->type_index == 1791u || ((vader_obj_header_t*) l0)->type_index == 1794u || ((vader_obj_header_t*) l0)->type_index == 1796u || ((vader_obj_header_t*) l0)->type_index == 1797u || ((vader_obj_header_t*) l0)->type_index == 1800u || ((vader_obj_header_t*) l0)->type_index == 1805u || ((vader_obj_header_t*) l0)->type_index == 1807u || ((vader_obj_header_t*) l0)->type_index == 1808u || ((vader_obj_header_t*) l0)->type_index == 1811u || ((vader_obj_header_t*) l0)->type_index == 1815u || ((vader_obj_header_t*) l0)->type_index == 1819u || ((vader_obj_header_t*) l0)->type_index == 1825u || ((vader_obj_header_t*) l0)->type_index == 1830u || ((vader_obj_header_t*) l0)->type_index == 1833u || ((vader_obj_header_t*) l0)->type_index == 1838u || ((vader_obj_header_t*) l0)->type_index == 1848u))) {
		vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
		t1 = t0.payload.b;
		if (t1) {
			l3 = l0;
			vader_array_push_ref((vader_array_t*) l2, l3);
			{ vader_gc_top = gc_frame.prev; return (uint8_t) 2; }
		}
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
}

void* toolchain_ast$trait_alias_target(void* l0) {
	void* l1;
	bool l2;
	bool t0;
	t0 = std_core$is_empty__toolchain_ast_FnDecl(((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_members);
	if (!(t0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_requires;
	if (l1 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1797u)) {
		l2 = true;
	} else {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1790u);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1796u);
	}
	if (!(l2)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

void* toolchain_ast$tuple_patterns(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(490u, 0u, VADER_ARRAY_KIND_REF, 1845u);
	l1 = (void*) _a0_arr;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1812u)) {
		toolchain_ast$collect_tuple_patterns(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_binding, l1);
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1795u)) {
		l2 = ((vader_struct_toolchain_ast$ForStmt_t*) l0)->f_form;
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1804u)) {
			if ((((vader_struct_toolchain_ast$InFor_t*) l2)->f_loop_var != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$InFor_t*) l2)->f_loop_var)->type_index == 1777u)) {
				toolchain_ast$collect_tuple_patterns(((vader_struct_toolchain_ast$DestructureVar_t*) ((vader_struct_toolchain_ast$InFor_t*) l2)->f_loop_var)->f_pattern, l1);
			}
		}
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1811u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			l5 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_pattern;
			if (l5 == NULL) {
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			toolchain_ast$collect_tuple_patterns(l5, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_ast$unary_op_symbol(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 516u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 338u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 4177u;
	}
	return l1;
}

bool toolchain_ast$writes_through(void* l0) {
	uint8_t l1;
	bool l2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$c_access(l0);
	if (l1 == INT32_C(2)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(3);
	}
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if (l1 == INT32_C(0)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(1);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(4);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(5);
	}
	if (!(l2)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

vader_string_t toolchain_ast$written_name(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1790u)) {
		t0 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_is_numeric;
		if (!(t0)) {
			if ((((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target)->type_index == 1797u)) {
				l1 = ((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target)->f_name;
				l2 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
				t1 = concat_3(l1, 529u, l2);
				{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1797u))) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t1 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_name;
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$written_value(void* l0) {
	void* l1;
	l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_comptime_body;
	if (l1 == NULL) {
		return ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value;
	}
	return l1;
}
