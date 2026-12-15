#include "bootstrap.split.h"

void* std_iter$__gen_state_std_iter_0$Iterator$next(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l4, &t1, &l0, &l1, &l2, &l3, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(-1);
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(12);
			} else {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(1);
						} else {
							t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(3);
							} else {
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(6);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
									if (t0 == INT32_C(8)) {
										((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(7);
										{ void* __vret = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s4; vader_gc_top = gc_frame.prev; return __vret; }
									}
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										l1 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s1;
										vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
										t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s4));
										t2 = t1.payload.b;
										if (t2) {
											((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(8);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(6);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											l2 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3;
											((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s4 = l2;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
											if (t0 == INT32_C(11)) {
												if ((((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3)->type_index == 1635u)) {
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(5);
												} else {
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(10);
												}
											} else {
												t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
												if (t0 == INT32_C(12)) {
													t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s2);
													l3 = t1.payload.obj;
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3 = l3;
													VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0);
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(11);
												} else {
													t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
													if (!(t0 == INT32_C(13))) {
														t3 = (void*) &vader_data_84;
														vader_array_t* _a1_slotarr = ((vader_array_t*) t3);
														VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
														t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
														{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
													}
													l4 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s0;
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s2 = l4;
													VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0);
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(2);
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
		VADER_POLL()
		continue;
	}
	vader_gc_top = gc_frame.prev;
}

void* std_iter$__gen_state_std_iter_1$Iterator$next(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l4, &t1, &l0, &l1, &l2, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(-1);
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(10);
			} else {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(1);
						} else {
							t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(3);
							} else {
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(6);
									l1 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s1;
									vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
									t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4));
									t2 = t1.payload.obj;
									{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l2 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3;
									((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4 = l2;
									VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
									((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										if ((((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3)->type_index == 1635u)) {
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(5);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(8);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s2);
											l3 = t1.payload.obj;
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3 = l3;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
											if (!(t0 == INT32_C(11))) {
												t2 = (void*) &vader_data_84;
												vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
												VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
												t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
												{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
											}
											l4 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s0;
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s2 = l4;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(2);
										}
									}
								}
							}
						}
					}
				}
			}
		}
		VADER_POLL()
		continue;
	}
	vader_gc_top = gc_frame.prev;
}

void* std_iter$collect___string__vader_midir_ranges_RangeTally_(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, 13u, 1125u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__i32(vader_box_t l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	int32_t l4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 1u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, 7u, 1105u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1635u)) {
			l4 = ((int32_t) l3.payload.i);
			vader_array_push_i32((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__i64(vader_box_t l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	int64_t l4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 1u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(419u, 0u, 8u, 1106u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1635u)) {
			l4 = ((int64_t) l3.payload.i);
			vader_array_push_i64((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__string(vader_box_t l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	vader_string_t l4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, 0u, 1102u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1635u)) {
			l4 = l3.payload.s;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1102u, l4));
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__toolchain_diagnostics_Diagnostic(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(485u, 0u, 13u, 1779u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__vader_core_symbol_Symbol(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(621u, 0u, 13u, 2024u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__vader_front_effects_LambdaCalls(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(700u, 0u, 13u, 2260u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__vader_front_resolver_GeneratedSource(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(729u, 0u, 13u, 2313u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__vader_lower_PendingFnInstance(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(800u, 0u, 13u, 2487u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__vader_midir_ranges_RangeSite(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(835u, 0u, 13u, 2650u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$collect__vader_vm_GuestThread(vader_box_t l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l2, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(859u, 0u, 13u, 2705u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1635u))) {
			l4 = l3;
			vader_array_push_ref((vader_array_t*) l1, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$filter__AnyObject(vader_box_t l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l0, &l2, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_box_obj(0u, NULL);
	l3 = vader_box_obj(0u, NULL).payload.obj;
	l4 = vader_box_obj(0u, NULL).payload.obj;
	vader_struct_std_iter$__gen_state_std_iter_0_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_0_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_0_t));
	vader_obj_header_init(_a0_obj, 1659u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(13);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$map__AnyObject__string__(vader_box_t l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l0, &l2, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_box_obj(0u, NULL);
	l3 = vader_box_obj(0u, NULL).payload.obj;
	l4 = vader_box_obj(0u, NULL).payload.obj;
	vader_struct_std_iter$__gen_state_std_iter_1_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_1_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_1_t));
	vader_obj_header_init(_a0_obj, 1660u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}
