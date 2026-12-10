#include "bootstrap.split.h"

static bool __lambda_toolchain_ast_0(void* l0, void* l1);
static bool toolchain_ast$BinaryOp$Equals$equals(uint8_t l0, uint8_t l1);
static bool toolchain_ast$CompilerDecorator$Equals$equals(uint8_t l0, uint8_t l1);
static bool toolchain_ast$CompilerIntrinsic$Equals$equals(uint8_t l0, uint8_t l1);
static void toolchain_ast$append_bitor_variants(void* l0, void* l1);
static int64_t toolchain_ast$c_field_rank(vader_string_t l0);
static vader_string_t toolchain_ast$c_header_of(void* l0);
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
static bool toolchain_ast$inspect_stmts(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_struct(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_targets(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_trait(void* l0, void* l1, void* l2);
static bool toolchain_ast$inspect_type_params(void* l0, void* l1, void* l2);
static bool toolchain_ast$is_arith_op(uint8_t l0);
static void* toolchain_ast$own_const_type(void* l0);
static void* toolchain_ast$struct_item_value(void* l0);
static uint8_t toolchain_ast$take_first(void* l0, void* l1, void* l2);
static vader_box_t toolchain_ast$written_length_of(void* l0);

vader_box_t vader_fn_tramp_toolchain_ast$ignore_node(void* env, vader_box_t a0) {
	(void) env;
	toolchain_ast$ignore_node(a0.payload.obj);
	return vader_box_obj(702u, NULL);
}

vader_fn_t vader_fn_static_toolchain_ast$ignore_node = {
	VADER_STATIC_HEADER(649u), (void*) &vader_fn_tramp_toolchain_ast$ignore_node, NULL,
};

vader_box_t vader_fn_lift___lambda_toolchain_ast_2(void* env, vader_box_t a0) {
	return vader_box_i32(706u, (int32_t)(uint32_t) __lambda_toolchain_ast_2(env, a0.payload.obj));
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
	void** gc_raw_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_toolchain_ast_3_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_toolchain_ast_3_t*) l0)->f_cap_1;
	t0 = toolchain_ast$take_first(l1, l2, l3);
	{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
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
	void** gc_raw_roots[16] = {
		&l0, &l4, &l5, &l7, &l8, &l13, &l14, &l16, &l17, &l19, &l23, &l24, &l26, &l27, &l30, &t2,
	};
	vader_string_t* gc_atom_roots[1] = { &l29 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 16u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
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
									vader_obj_header_init(_a0_obj, 1273u);
									_a0_obj->f_place = 782u;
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
									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s5 = l7;
									VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										l8 = ((vader_struct_toolchain_ast$StructDecl_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->f_fields;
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
																	vader_obj_header_init(_a2_obj, 1273u);
																	_a2_obj->f_place = 1231u;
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
																	((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s9 = l16;
																	VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
																	((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(16);
																} else {
																	t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																	if (t0 == INT32_C(18)) {
																		l17 = ((vader_struct_toolchain_ast$EnumDecl_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->f_variants;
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
																						vader_obj_header_init(_a4_obj, 1273u);
																						_a4_obj->f_place = 1022u;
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
																									vader_obj_header_init(_a5_obj, 1273u);
																									_a5_obj->f_place = 961u;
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
																									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s13 = l26;
																									VADER_WRITE_BARRIER((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0);
																									((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(26);
																								} else {
																									t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																									if (t0 == INT32_C(28)) {
																										l27 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->f_params;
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
																													if ((((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0 != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->type_index == 1294u)) {
																														((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(28);
																													} else {
																														((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(30);
																													}
																												} else {
																													t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																													if (t0 == INT32_C(32)) {
																														if ((((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0 != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->type_index == 1285u)) {
																															((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(18);
																														} else {
																															((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(31);
																														}
																													} else {
																														t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																														if (t0 == INT32_C(33)) {
																															if ((((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0 != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0)->type_index == 1337u)) {
																																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(9);
																															} else {
																																((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(32);
																															}
																														} else {
																															t0 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state;
																															if (!(t0 == INT32_C(34))) {
																																t2 = (void*) &vader_data_84;
																																vader_array_t* _a7_slotarr = ((vader_array_t*) t2);
																																VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
																																t2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
																																{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
																															}
																															((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_state = INT32_C(33);
																															l29 = ((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s1;
																															l30 = toolchain_ast$decl_decorators(((vader_struct_toolchain_ast$$genstate_decorator_sites_t*) l0)->f_s0);
																															vader_struct_toolchain_ast$DecoratorSite_t* _a8_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
																															vader_obj_header_init(_a8_obj, 1273u);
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
	if (l1.tag == 669u) {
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
	if (l1.tag == 670u) {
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
	if (l1.tag == 671u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = toolchain_ast$CompilerIntrinsic$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static void toolchain_ast$append_bitor_variants(void* l0, void* l1) {
	void* l2 = NULL;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1261u)) {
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
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 1u, gc_roots, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l2 = toolchain_ast$intrinsic_args(l0);
	l3 = vader_array_length(((vader_array_t*) l2));
	if (!((l1 < l3))) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 1; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 706u);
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
		if (vader_box_eq(((vader_struct_toolchain_ast$CallArg_t*) l7)->f_name, vader_box_string(701u, l1))) {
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

void* toolchain_ast$assign_places(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(494u, 0u, 13u, 2577u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_targets;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1325u || ((vader_obj_header_t*) l5)->type_index == 1330u))) {
			l6 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$PlaceTarget_t, f_place, l5);
			vader_array_push_ref((vader_array_t*) l1, l6);
		} else if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1354u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_ast$binary_op_symbol(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 438u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 483u;
	} else if (l0 == INT32_C(2)) {
		l1 = 433u;
	} else if (l0 == INT32_C(3)) {
		l1 = 542u;
	} else if (l0 == INT32_C(4)) {
		l1 = 357u;
	} else if (l0 == INT32_C(5)) {
		l1 = 621u;
	} else if (l0 == INT32_C(6)) {
		l1 = 647u;
	} else if (l0 == INT32_C(7)) {
		l1 = 359u;
	} else if (l0 == INT32_C(8)) {
		l1 = 3993u;
	} else if (l0 == INT32_C(9)) {
		l1 = 1288u;
	} else if (l0 == INT32_C(10)) {
		l1 = 360u;
	} else if (l0 == INT32_C(11)) {
		l1 = 3994u;
	} else if (l0 == INT32_C(12)) {
		l1 = 639u;
	} else if (l0 == INT32_C(13)) {
		l1 = 311u;
	} else if (l0 == INT32_C(14)) {
		l1 = 620u;
	} else if (l0 == INT32_C(15)) {
		l1 = 622u;
	} else if (l0 == INT32_C(16)) {
		l1 = 642u;
	} else if (l0 == INT32_C(17)) {
		l1 = 646u;
	} else if (l0 == INT32_C(18)) {
		l1 = 2926u;
	} else if (l0 == INT32_C(19)) {
		l1 = 2857u;
	} else if (l0 == INT32_C(20)) {
		l1 = 313u;
	} else if (l0 == INT32_C(21)) {
		l1 = 640u;
	} else if (l0 == INT32_C(22)) {
		l1 = 312u;
	} else if (l0 == INT32_C(23)) {
		l1 = 439u;
	} else if (l0 == INT32_C(24)) {
		l1 = 484u;
	} else {
		if (!(l0 == INT32_C(25))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 434u;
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
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_string_t* gc_atom_roots[1] = { &l3 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$find_c(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	l2 = toolchain_ast$argument_named(l1, 2061u, INT64_C(0));
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	l1 = l2;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1283u))) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	l3 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l1)->f_variant;
	if (l3 == 1019u) {
		l4 = (uint8_t) 1;
		{ uint8_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l3 == 1262u) {
		l4 = (uint8_t) 2;
	} else if (l3 == 926u) {
		l4 = (uint8_t) 3;
	} else if (l3 == 790u) {
		l4 = (uint8_t) 4;
	} else if (l3 == 898u) {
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
	void** gc_raw_roots[3] = { &l0, &l2, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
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
	if (l0 == 2061u) {
		l1 = INT64_C(0);
		return l1;
	}
	if (l0 == 2976u) {
		l1 = INT64_C(1);
	} else if (l0 == 2709u) {
		l1 = INT64_C(2);
	} else if (l0 == 3591u) {
		l1 = INT64_C(3);
	} else if (l0 == 2908u) {
		l1 = INT64_C(4);
	} else if (l0 == 2977u) {
		l1 = INT64_C(5);
	} else {
		l1 = INT64_C(-1);
	}
	return l1;
}

static vader_string_t toolchain_ast$c_header_of(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$find_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators, (uint8_t) 5);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = toolchain_ast$string_field(l1, 2776u, INT64_C(0));
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t toolchain_ast$c_invalid(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$c_field(l0, 2908u);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1309u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = toolchain_ast$int_literal_value(l1);
	{ vader_box_t __vret = vader_box_i64(705u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t toolchain_ast$c_length_of(void* l0) {
	void* l1 = NULL;
	vader_box_t t0 = vader_box_null();
	bool t1;
	int64_t t2;
	vader_string_t t3 = 0;
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &t3 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 2u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value;
	if (l1 == NULL) {
		t0 = toolchain_ast$written_length_of(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_decorators);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_ast$is_length_param(l0);
	if (t1) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1310u)) {
			t2 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_args));
			if (t2 == INT64_C(1)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_args);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
				l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
				if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1299u)) {
					t3 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
					{ vader_box_t __vret = vader_box_string(701u, t3); vader_gc_top = gc_frame.prev; return __vret; }
				}
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
			}
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

void* toolchain_ast$c_struct_library(void* l0) {
	void* t0;
	t0 = toolchain_ast$argument_named(l0, 2711u, INT64_C(0));
	return t0;
}

vader_string_t toolchain_ast$c_struct_spelling(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null();
	vader_string_t t0 = 0;
	vader_box_t* gc_roots[1] = { &l3 };
	void** gc_raw_roots[2] = { &l0, &l2 };
	vader_string_t* gc_atom_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 2u, gc_roots, gc_raw_roots, 0u, NULL, 2u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = toolchain_ast$find_compiler_decorator(l0, (uint8_t) 7);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l2 = toolchain_ast$argument_named(l2, 3104u, INT64_C(1));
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
	vader_box_t* gc_roots[1] = { &l2 };
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 2u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$c_field(l0, 3591u);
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
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(494u, 0u, 13u, 2577u);
	l1 = (void*) _a0_arr;
	toolchain_ast$append_bitor_variants(l0, l1);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t toolchain_ast$compiler_decorator_named(vader_string_t l0) {
	vader_box_t l1;
	if (l0 == 2071u) {
		l1 = vader_box_i32(670u, INT32_C(0));
		return l1;
	}
	if (l0 == 2075u) {
		l1 = vader_box_i32(670u, INT32_C(1));
	} else if (l0 == 2177u) {
		l1 = vader_box_i32(670u, INT32_C(2));
	} else if (l0 == 2280u) {
		l1 = vader_box_i32(670u, INT32_C(3));
	} else if (l0 == 2285u) {
		l1 = vader_box_i32(670u, INT32_C(4));
	} else if (l0 == 2297u) {
		l1 = vader_box_i32(670u, INT32_C(5));
	} else if (l0 == 2299u) {
		l1 = vader_box_i32(670u, INT32_C(6));
	} else if (l0 == 2301u) {
		l1 = vader_box_i32(670u, INT32_C(7));
	} else if (l0 == 2383u) {
		l1 = vader_box_i32(670u, INT32_C(8));
	} else if (l0 == 2462u) {
		l1 = vader_box_i32(670u, INT32_C(9));
	} else if (l0 == 2474u) {
		l1 = vader_box_i32(670u, INT32_C(10));
	} else if (l0 == 2525u) {
		l1 = vader_box_i32(670u, INT32_C(11));
	} else if (l0 == 2610u) {
		l1 = vader_box_i32(670u, INT32_C(12));
	} else if (l0 == 2893u) {
		l1 = vader_box_i32(670u, INT32_C(13));
	} else if (l0 == 2897u) {
		l1 = vader_box_i32(670u, INT32_C(14));
	} else if (l0 == 3037u) {
		l1 = vader_box_i32(670u, INT32_C(15));
	} else if (l0 == 3154u) {
		l1 = vader_box_i32(670u, INT32_C(16));
	} else if (l0 == 3235u) {
		l1 = vader_box_i32(670u, INT32_C(17));
	} else if (l0 == 3319u) {
		l1 = vader_box_i32(670u, INT32_C(18));
	} else if (l0 == 3357u) {
		l1 = vader_box_i32(670u, INT32_C(19));
	} else if (l0 == 3477u) {
		l1 = vader_box_i32(670u, INT32_C(20));
	} else if (l0 == 3488u) {
		l1 = vader_box_i32(670u, INT32_C(21));
	} else if (l0 == 3680u) {
		l1 = vader_box_i32(670u, INT32_C(22));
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
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1261u)) {
		l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_left);
		l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_target);
		t0 = toolchain_span$Span$std_core$Equals$equals(l2, l3);
		if (t0) {
			t0 = toolchain_ast$is_arith_op(((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_op);
			if (t0) {
				return vader_box_i32(669u, (int32_t)(uint32_t) ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_op);
			}
		}
		return vader_box_obj(0u, NULL);
	}
	return vader_box_obj(0u, NULL);
}

void* toolchain_ast$decl_decorators(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1304u)) {
		l1 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_decorators;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1294u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1337u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1285u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1303u)) {
		l1 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1347u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_decorators;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1269u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_decorators;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1259u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_decorators;
	}
	return l1;
}

bool toolchain_ast$decl_is_public(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1294u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_visibility == INT32_C(0);
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1337u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1285u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1347u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_visibility == INT32_C(0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1269u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_visibility == INT32_C(0);
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1259u || ((vader_obj_header_t*) l0)->type_index == 1303u || ((vader_obj_header_t*) l0)->type_index == 1304u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

void* toolchain_ast$decl_name_span(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1294u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1337u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1285u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1347u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_name_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1269u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_name_span;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1259u || ((vader_obj_header_t*) l0)->type_index == 1303u || ((vader_obj_header_t*) l0)->type_index == 1304u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

void* toolchain_ast$decl_span(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1294u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_span;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1337u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1285u)) {
		l1 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1303u)) {
		l1 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1347u)) {
		l1 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1269u)) {
		l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1259u)) {
		l1 = ((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_span;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1304u))) {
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
	void** gc_raw_roots[8] = { &l0, &l2, &l3, &l4, &l5, &l6, &l7, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 8u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = vader_box_obj(0u, NULL).payload.obj;
	l3 = vader_box_obj(0u, NULL).payload.obj;
	l4 = vader_box_obj(0u, NULL).payload.obj;
	l5 = vader_box_obj(0u, NULL).payload.obj;
	l6 = vader_box_obj(0u, NULL).payload.obj;
	l7 = vader_box_obj(0u, NULL).payload.obj;
	vader_struct_toolchain_ast$$genstate_decorator_sites_t* _a0_obj = (vader_struct_toolchain_ast$$genstate_decorator_sites_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$$genstate_decorator_sites_t));
	vader_obj_header_init(_a0_obj, 1257u);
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
	vader_box_t* gc_roots[1] = { &l1 };
	void** gc_raw_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 3u, gc_roots, gc_raw_roots, 0u, NULL };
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
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void** gc_raw_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_result_decorators));
	if (!(t0 == INT64_C(0))) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
		l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_result_decorators;
		t1 = std_core$$array$Add$add__toolchain_ast_Decorator(l1, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$extern_arguments(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	void** gc_raw_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$argument_named(l0, 2711u, INT64_C(0));
	l2 = toolchain_ast$argument_named(l0, 3466u, INT64_C(1));
	vader_struct_toolchain_ast$ExternArguments_t* _a0_obj = (vader_struct_toolchain_ast$ExternArguments_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ExternArguments_t));
	vader_obj_header_init(_a0_obj, 1289u);
	_a0_obj->f_from = l1;
	_a0_obj->f_symbol = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$extern_headers(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l0, &l1, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = toolchain_ast$c_header_of(l0);
	if (l2 != 0u) {
		vader_array_t* _a0_arr = vader_array_new(32u, 1u, 0u, 701u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(701u, l2);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l1 == NULL)) {
		{ void* __vret = ((vader_struct_std_core$CLibrary_t*) l1)->f_headers; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(32u, 0u, 0u, 701u);
	t0 = (void*) _a1_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_ast$extern_symbol_of(void* l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	vader_box_t* gc_roots[1] = { &l2 };
	void** gc_raw_roots[3] = { &l0, &l1, &t1 };
	vader_string_t* gc_atom_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 3u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1331u)) {
		l1 = ((vader_struct_toolchain_ast$ReturnStmt_t*) l0)->f_value;
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1264u || ((vader_obj_header_t*) l0)->type_index == 1270u))) {
		l1 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1258u || ((vader_obj_header_t*) l0)->type_index == 1261u || ((vader_obj_header_t*) l0)->type_index == 1262u || ((vader_obj_header_t*) l0)->type_index == 1263u || ((vader_obj_header_t*) l0)->type_index == 1266u || ((vader_obj_header_t*) l0)->type_index == 1267u || ((vader_obj_header_t*) l0)->type_index == 1268u || ((vader_obj_header_t*) l0)->type_index == 1283u || ((vader_obj_header_t*) l0)->type_index == 1291u || ((vader_obj_header_t*) l0)->type_index == 1292u || ((vader_obj_header_t*) l0)->type_index == 1293u || ((vader_obj_header_t*) l0)->type_index == 1296u || ((vader_obj_header_t*) l0)->type_index == 1298u || ((vader_obj_header_t*) l0)->type_index == 1299u || ((vader_obj_header_t*) l0)->type_index == 1302u || ((vader_obj_header_t*) l0)->type_index == 1307u || ((vader_obj_header_t*) l0)->type_index == 1309u || ((vader_obj_header_t*) l0)->type_index == 1310u || ((vader_obj_header_t*) l0)->type_index == 1313u || ((vader_obj_header_t*) l0)->type_index == 1317u || ((vader_obj_header_t*) l0)->type_index == 1321u || ((vader_obj_header_t*) l0)->type_index == 1327u || ((vader_obj_header_t*) l0)->type_index == 1332u || ((vader_obj_header_t*) l0)->type_index == 1334u || ((vader_obj_header_t*) l0)->type_index == 1339u || ((vader_obj_header_t*) l0)->type_index == 1349u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = l0;
	}
	return l1;
}

static void* toolchain_ast$find_c(void* l0) {
	void* t0;
	t0 = toolchain_ast$find_compiler_decorator(l0, (uint8_t) 3);
	return t0;
}

void* toolchain_ast$find_compiler_decorator(void* l0, uint8_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	void** gc_raw_roots[4] = { &l0, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_toolchain_ast_1_t* _a0_obj = (vader_struct___lambda_env_toolchain_ast_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_ast_1_t));
	vader_obj_header_init(_a0_obj, 749u);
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
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(494u, 0u, 13u, 2577u);
	l2 = (void*) _a0_arr;
	vader_struct___lambda_env_toolchain_ast_3_t* _a1_obj = (vader_struct___lambda_env_toolchain_ast_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_ast_3_t));
	vader_obj_header_init(_a1_obj, 750u);
	_a1_obj->f_cap_0 = l1;
	_a1_obj->f_cap_1 = l2;
	t0 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 650u);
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
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$find_compiler_decorator(l0, l1);
	{ bool __vret = !(t0 == NULL); vader_gc_top = gc_frame.prev; return __vret; }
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
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1292u)) {
		t0 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_field;
		return t0;
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1299u)) {
		t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		return t0;
	}
	return 0u;
}

void* toolchain_ast$impl_trait_name_span(void* l0) {
	void* l1;
	l1 = toolchain_ast$impl_trait_head(l0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1292u)) {
		return ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_field_span;
	}
	return VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
}

vader_string_t toolchain_ast$impl_trait_written_name(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[3] = { &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 3u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$impl_trait_head(l0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1292u)) {
		if ((((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_target != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_target)->type_index == 1299u)) {
			l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_target)->f_name;
			l3 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_field;
			t0 = concat_3(l2, 496u, l3);
			{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = toolchain_ast$impl_trait_name(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_ast$impl_trait_name(l0);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t toolchain_ast$impl_type_name(void* l0) {
	void* l1;
	vader_string_t t0;
	l1 = toolchain_ast$instance_head(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1299u))) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	return vader_box_string(701u, t0);
}

bool toolchain_ast$inspect(void* l0, void* l1, void* l2) {
	uint8_t l3;
	bool l4;
	vader_box_t t0 = vader_box_null();
	bool t1;
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 3u, gc_roots, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
	l3 = ((uint8_t) t0.payload.i);
	if (l3 == INT32_C(2)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if (l3 == INT32_C(0)) {
		if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1263u || ((vader_obj_header_t*) l0)->type_index == 1268u || ((vader_obj_header_t*) l0)->type_index == 1293u || ((vader_obj_header_t*) l0)->type_index == 1309u || ((vader_obj_header_t*) l0)->type_index == 1321u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1334u)) {
			l4 = toolchain_ast$inspect_parts(((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts, l1, l2);
		} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1283u || ((vader_obj_header_t*) l0)->type_index == 1299u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1266u)) {
			l4 = toolchain_ast$inspect_call(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1292u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1307u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IndexExpr_t*) l0)->f_target, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IndexExpr_t*) l0)->f_index, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1349u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_operand, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1261u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1291u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_left, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_clauses(((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_clauses, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1302u)) {
			l4 = toolchain_ast$inspect_if(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1317u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_scrutinee, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_arms(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_arms, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1262u)) {
			t1 = toolchain_ast$inspect_stmts(((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1313u)) {
			l4 = toolchain_ast$inspect_lambda(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1339u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_type_name, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_items(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_items, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1332u)) {
			l4 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_elements, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1327u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangeExpr_t*) l0)->f_lower, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangeExpr_t*) l0)->f_upper, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1267u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CastExpr_t*) l0)->f_value, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$CastExpr_t*) l0)->f_target, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1298u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1310u)) {
			l4 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1296u)) {
			t1 = toolchain_ast$inspect_exprs(((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_params, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_return_type, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1258u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_element, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1314u)) {
			t1 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_ty, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_value, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1260u)) {
			l4 = toolchain_ast$inspect_assign(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1277u)) {
			t1 = toolchain_ast$inspect_targets(((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_targets, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_value, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1288u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ExprStmt_t*) l0)->f_expr, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1331u)) {
			l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$ReturnStmt_t*) l0)->f_value, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1355u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$YieldStmt_t*) l0)->f_value, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1297u)) {
			t1 = toolchain_ast$inspect_form(((vader_struct_toolchain_ast$ForStmt_t*) l0)->f_form, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$ForStmt_t*) l0)->f_body, l1, l2);
			}
		} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1264u || ((vader_obj_header_t*) l0)->type_index == 1270u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1275u)) {
			l4 = toolchain_ast$inspect_defer(((vader_struct_toolchain_ast$DeferStmt_t*) l0)->f_body, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1312u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IsPattern_t*) l0)->f_ty, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect_maybe(((vader_struct_toolchain_ast$IsPattern_t*) l0)->f_inner, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1342u)) {
			l4 = toolchain_ast$inspect_pattern_fields(((vader_struct_toolchain_ast$StructPattern_t*) l0)->f_fields, l1, l2);
		} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1287u || ((vader_obj_header_t*) l0)->type_index == 1353u))) {
			l4 = false;
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1315u)) {
			l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$LiteralPattern_t*) l0)->f_value, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1328u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangePattern_t*) l0)->f_lower, l1, l2);
			if (t1) {
				l4 = true;
			} else {
				l4 = toolchain_ast$inspect(((vader_struct_toolchain_ast$RangePattern_t*) l0)->f_upper, l1, l2);
			}
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1322u)) {
			l4 = toolchain_ast$inspect_patterns(((vader_struct_toolchain_ast$OrPattern_t*) l0)->f_patterns, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1304u)) {
			l4 = toolchain_ast$inspect_decorators(((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_decorators, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1294u)) {
			l4 = toolchain_ast$inspect_fn(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1337u)) {
			l4 = toolchain_ast$inspect_struct(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1285u)) {
			l4 = toolchain_ast$inspect_enum(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
			l4 = toolchain_ast$inspect_trait(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1303u)) {
			l4 = toolchain_ast$inspect_impl(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1347u)) {
			l4 = toolchain_ast$inspect_alias(l0, l1, l2);
		} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1269u)) {
			l4 = toolchain_ast$inspect_const(l0, l1, l2);
		} else {
			if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1259u))) {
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
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_assign(void* l0, void* l1, void* l2) {
	vader_box_t t0 = vader_box_null();
	bool t1;
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 3u, gc_roots, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_clauses(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_const(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	void* t1 = NULL;
	void** gc_raw_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l7, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 7u, NULL, gc_raw_roots, 0u, NULL };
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
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_defer(void* l0, void* l1, void* l2) {
	bool t0;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1276u)) {
		t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$DeferStmtBody_t*) l0)->f_stmt, l1, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1274u))) {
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
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL };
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
			continue;
		}
		t0 = toolchain_ast$inspect_items(l7, l1, l2);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_exprs(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_fn(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_form(void* l0, void* l1, void* l2) {
	bool l3;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1306u)) {
		l3 = toolchain_ast$inspect(((vader_struct_toolchain_ast$InFor_t*) l0)->f_iter, l1, l2);
		{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1350u)) {
		l3 = toolchain_ast$inspect(((vader_struct_toolchain_ast$WhileFor_t*) l0)->f_cond, l1, l2);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1308u))) {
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
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1301u)) {
		l5 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IfElseIf_t*) l4)->f_branch, l1, l2);
	} else {
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1300u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l5 = toolchain_ast$inspect(((vader_struct_toolchain_ast$IfElseBlock_t*) l4)->f_block, l1, l2);
	}
	{ bool __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_ast$inspect_impl(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_lambda(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_parts(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1335u)) {
			t0 = toolchain_ast$inspect(((vader_struct_toolchain_ast$StringLitInterpolation_t*) l6)->f_expr, l1, l2);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_pattern_fields(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL };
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
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1324u)) {
			t1 = toolchain_ast$inspect(((vader_struct_toolchain_ast$PatternLiteral_t*) l6)->f_value, l1, l2);
			if (t1) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_patterns(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_stmts(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_struct(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	void* t1 = NULL;
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	l6 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorator_args;
	if (l6 == NULL) {
		vader_array_t* _a2_arr = vader_array_new(73u, 0u, 13u, 1265u);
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_targets(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if ((l6 != NULL && (((vader_obj_header_t*) l6)->type_index == 1325u || ((vader_obj_header_t*) l6)->type_index == 1330u))) {
			t0 = toolchain_ast$inspect(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$PlaceTarget_t, f_place, l6), l1, l2);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		} else if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1354u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_ast$inspect_trait(void* l0, void* l1, void* l2) {
	bool l3;
	bool t0;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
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
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void* toolchain_ast$instance_args(void* l0) {
	void* t0 = NULL;
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1298u))) {
		vader_array_t* _a0_arr = vader_array_new(494u, 0u, 13u, 2577u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$instance_head(void* l0) {
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1298u))) {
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
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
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
	l2 = std_core$write_string_at(l1, l2, 483u);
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
	void** gc_raw_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		vader_array_t* _a0_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) INT32_C(2);
		l1 = (void*) _a0_arr;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(1)) {
		vader_array_t* _a1_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a1_arr;
	} else if (l0 == INT32_C(2)) {
		vader_array_t* _a2_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a2_arr;
	} else if (l0 == INT32_C(3)) {
		vader_array_t* _a3_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a3_arr;
	} else if (l0 == INT32_C(4)) {
		vader_array_t* _a4_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a4_arr;
	} else if (l0 == INT32_C(5)) {
		vader_array_t* _a5_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a5_arr;
	} else if (l0 == INT32_C(6)) {
		vader_array_t* _a6_arr = vader_array_new(35u, 2u, 1u, 706u);
		((uint8_t*) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 1u] = (uint8_t) INT32_C(1);
		((uint8_t*) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a6_arr;
	} else if (l0 == INT32_C(7)) {
		vader_array_t* _a7_arr = vader_array_new(35u, 2u, 1u, 706u);
		((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = (uint8_t) INT32_C(0);
		((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a7_arr;
	} else if (l0 == INT32_C(8)) {
		vader_array_t* _a8_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a8_arr;
	} else if (l0 == INT32_C(9)) {
		vader_array_t* _a9_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a9_arr;
	} else if (l0 == INT32_C(10)) {
		vader_array_t* _a10_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = (uint8_t) INT32_C(3);
		l1 = (void*) _a10_arr;
	} else if (l0 == INT32_C(11)) {
		vader_array_t* _a11_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a11_arr;
	} else if (l0 == INT32_C(12)) {
		vader_array_t* _a12_arr = vader_array_new(35u, 1u, 1u, 706u);
		((uint8_t*) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = (uint8_t) INT32_C(0);
		l1 = (void*) _a12_arr;
	} else if (l0 == INT32_C(13)) {
		vader_array_t* _a13_arr = vader_array_new(35u, 2u, 1u, 706u);
		((uint8_t*) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = (uint8_t) INT32_C(1);
		((uint8_t*) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = (uint8_t) INT32_C(1);
		l1 = (void*) _a13_arr;
	} else if (l0 == INT32_C(14)) {
		vader_array_t* _a14_arr = vader_array_new(35u, 2u, 1u, 706u);
		((uint8_t*) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = (uint8_t) INT32_C(0);
		((uint8_t*) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = (uint8_t) INT32_C(3);
		l1 = (void*) _a14_arr;
	} else if (l0 == INT32_C(15)) {
		vader_array_t* _a15_arr = vader_array_new(35u, 0u, 1u, 706u);
		l1 = (void*) _a15_arr;
	} else {
		if (!(l0 == INT32_C(16))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a16_arr = vader_array_new(35u, 1u, 1u, 706u);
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
			return vader_box_i32(671u, (int32_t)(uint32_t) l2);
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
	return vader_box_eq(t0, vader_box_i32(670u, (int32_t)(uint32_t) l1));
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1294u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_comptime_synthetic;
	} else {
		l1 = false;
	}
	if (l1) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1269u)) {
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
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

bool toolchain_ast$is_length_param(void* l0) {
	bool l1;
	void* t0 = NULL;
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if ((((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value)->type_index == 1310u)) {
		l1 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value)->f_intrinsic == INT32_C(16);
	} else {
		l1 = false;
	}
	if (l1) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = toolchain_ast$c_field(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_decorators, 2977u);
	{ bool __vret = !(t0 == NULL); vader_gc_top = gc_frame.prev; return __vret; }
}

bool toolchain_ast$left_out_of_call(void* l0) {
	uint8_t t0;
	bool t1;
	void** gc_raw_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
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
	void** gc_raw_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
		l1 = 1194u;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1303u)) {
		l1 = 843u;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1259u || ((vader_obj_header_t*) l0)->type_index == 1269u || ((vader_obj_header_t*) l0)->type_index == 1285u || ((vader_obj_header_t*) l0)->type_index == 1294u || ((vader_obj_header_t*) l0)->type_index == 1304u || ((vader_obj_header_t*) l0)->type_index == 1337u || ((vader_obj_header_t*) l0)->type_index == 1347u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 0u;
	}
	return l1;
}

void* toolchain_ast$members_of(void* l0) {
	void* l1 = NULL;
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
		l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_members;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1303u)) {
		l1 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1259u || ((vader_obj_header_t*) l0)->type_index == 1269u || ((vader_obj_header_t*) l0)->type_index == 1285u || ((vader_obj_header_t*) l0)->type_index == 1294u || ((vader_obj_header_t*) l0)->type_index == 1304u || ((vader_obj_header_t*) l0)->type_index == 1337u || ((vader_obj_header_t*) l0)->type_index == 1347u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a0_arr = vader_array_new(83u, 0u, 13u, 1294u);
		l1 = (void*) _a0_arr;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$module_decorators(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_module;
	if (l1 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(76u, 0u, 13u, 1271u);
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1294u)) {
		l1 = 791u;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1337u)) {
		l1 = 1045u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1285u)) {
		l1 = 768u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1345u)) {
		l1 = 1192u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1303u)) {
		l1 = 844u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1269u)) {
		l1 = 755u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1347u)) {
		l1 = 684u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1304u)) {
		l1 = 845u;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1259u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 0u;
	}
	return l1;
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1334u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts));
		if ((t0 > INT64_C(1))) {
			return vader_box_obj(0u, NULL);
		}
		t1 = std_core$is_empty__toolchain_ast_StringLitInterpolation___toolchain_ast_StringLitText(((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts);
		if (t1) {
			return vader_box_string(701u, 0u);
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1336u))) {
			return vader_box_obj(0u, NULL);
		}
		t2 = ((vader_struct_toolchain_ast$StringLitText_t*) l1)->f_value;
		return vader_box_string(701u, t2);
	}
	return vader_box_obj(0u, NULL);
}

static void* toolchain_ast$struct_item_value(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1340u)) {
		return ((vader_struct_toolchain_ast$StructLitField_t*) l0)->f_value;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1341u))) {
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
	void** gc_raw_roots[5] = { &l0, &l1, &l7, &l9, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 5u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(502u, 0u, 13u, 2688u);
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
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t toolchain_ast$take_first(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	vader_box_t t0 = vader_box_null();
	bool t1;
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 4u, gc_roots, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1258u || ((vader_obj_header_t*) l0)->type_index == 1261u || ((vader_obj_header_t*) l0)->type_index == 1262u || ((vader_obj_header_t*) l0)->type_index == 1263u || ((vader_obj_header_t*) l0)->type_index == 1266u || ((vader_obj_header_t*) l0)->type_index == 1267u || ((vader_obj_header_t*) l0)->type_index == 1268u || ((vader_obj_header_t*) l0)->type_index == 1283u || ((vader_obj_header_t*) l0)->type_index == 1291u || ((vader_obj_header_t*) l0)->type_index == 1292u || ((vader_obj_header_t*) l0)->type_index == 1293u || ((vader_obj_header_t*) l0)->type_index == 1296u || ((vader_obj_header_t*) l0)->type_index == 1298u || ((vader_obj_header_t*) l0)->type_index == 1299u || ((vader_obj_header_t*) l0)->type_index == 1302u || ((vader_obj_header_t*) l0)->type_index == 1307u || ((vader_obj_header_t*) l0)->type_index == 1309u || ((vader_obj_header_t*) l0)->type_index == 1310u || ((vader_obj_header_t*) l0)->type_index == 1313u || ((vader_obj_header_t*) l0)->type_index == 1317u || ((vader_obj_header_t*) l0)->type_index == 1321u || ((vader_obj_header_t*) l0)->type_index == 1327u || ((vader_obj_header_t*) l0)->type_index == 1332u || ((vader_obj_header_t*) l0)->type_index == 1334u || ((vader_obj_header_t*) l0)->type_index == 1339u || ((vader_obj_header_t*) l0)->type_index == 1349u))) {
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
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1299u)) {
		l2 = true;
	} else {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1292u);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1298u);
	}
	if (!(l2)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

vader_string_t toolchain_ast$unary_op_symbol(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 483u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 310u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 4001u;
	}
	return l1;
}

bool toolchain_ast$writes_through(void* l0) {
	uint8_t l1;
	bool l2;
	void** gc_raw_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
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

static vader_box_t toolchain_ast$written_length_of(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = toolchain_ast$c_field(l0, 2977u);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1299u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	{ vader_box_t __vret = vader_box_string(701u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_ast$written_value(void* l0) {
	void* l1;
	l1 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_comptime_body;
	if (l1 == NULL) {
		return ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value;
	}
	return l1;
}
