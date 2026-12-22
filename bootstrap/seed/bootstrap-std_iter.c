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
											VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s4);
											((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s4 = l2;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
											if (t0 == INT32_C(11)) {
												if ((((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3)->type_index == 1653u)) {
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(5);
												} else {
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(10);
												}
											} else {
												t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
												if (t0 == INT32_C(12)) {
													t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s2);
													l3 = t1.payload.obj;
													VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3);
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s3 = l3;
													VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0);
													((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state = INT32_C(11);
												} else {
													t0 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_state;
													if (!(t0 == INT32_C(13))) {
														t3 = (void*) &vader_data_83;
														vader_array_t* _a1_slotarr = ((vader_array_t*) t3);
														VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
														t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
														{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
													}
													l4 = ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s0;
													VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_0_t*) l0)->f_s2);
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

vader_box_t std_iter$__gen_state_std_iter_1$Iterator$next(void* l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l4 = vader_box_null();
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[8] = { &l2, &l3, &l4, &t1, &l0, &l1, &t3, &t2 };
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
									t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4);
									t2 = t1.payload.s;
									{ vader_box_t __vret = vader_box_string(1116u, t2); vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l2 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3;
									VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4);
									((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4 = l2;
									VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
									((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										if (((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3.tag == 1653u) {
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(5);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(8);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											l3 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s2);
											VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3);
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3 = l3;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
											if (!(t0 == INT32_C(11))) {
												t3 = (void*) &vader_data_83;
												vader_array_t* _a1_slotarr = ((vader_array_t*) t3);
												VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
												t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
												{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
											}
											l4 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s0;
											VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s2);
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

void* std_iter$__gen_state_std_iter_2$Iterator$next(void* l0) {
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
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(-1);
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(10);
			} else {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(1);
						} else {
							t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(3);
							} else {
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(6);
									l1 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s1;
									vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
									t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s4));
									t2 = t1.payload.obj;
									{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l2 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3;
									VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s4);
									((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s4 = l2;
									VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0);
									((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										if ((((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3)->type_index == 1653u)) {
											((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(5);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(8);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s2);
											l3 = t1.payload.obj;
											VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3);
											((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3 = l3;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
											if (!(t0 == INT32_C(11))) {
												t2 = (void*) &vader_data_83;
												vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
												VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
												t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
												{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
											}
											l4 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s0;
											VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s2);
											((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s2 = l4;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(2);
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

vader_box_t std_iter$__gen_state_std_iter_3$Iterator$next(void* l0) {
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
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(-1);
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(10);
			} else {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(1);
						} else {
							t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(3);
							} else {
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(6);
									l1 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s1;
									vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
									t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s4));
									t0 = ((int32_t) t1.payload.i);
									{ vader_box_t __vret = vader_box_i32(1100u, t0); vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l2 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3;
									VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s4);
									((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s4 = l2;
									VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0);
									((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										if ((((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3)->type_index == 1653u)) {
											((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(5);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(8);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s2);
											l3 = t1.payload.obj;
											VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3);
											((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3 = l3;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
											if (!(t0 == INT32_C(11))) {
												t2 = (void*) &vader_data_83;
												vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
												VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
												t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
												{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
											}
											l4 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s0;
											VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s2);
											((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s2 = l4;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(2);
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

vader_box_t std_iter$__gen_state_std_iter_4$Iterator$next(void* l0) {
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
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(-1);
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(10);
			} else {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(1);
						} else {
							t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(3);
							} else {
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(6);
									l1 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s1;
									vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
									t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s4));
									t0 = ((int32_t) t1.payload.i);
									{ vader_box_t __vret = vader_box_i32(1119u, t0); vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l2 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3;
									VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s4);
									((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s4 = l2;
									VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0);
									((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										if ((((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3)->type_index == 1653u)) {
											((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(5);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(8);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s2);
											l3 = t1.payload.obj;
											VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3);
											((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3 = l3;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
											if (!(t0 == INT32_C(11))) {
												t2 = (void*) &vader_data_83;
												vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
												VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
												t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
												{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
											}
											l4 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s0;
											VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s2);
											((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s2 = l4;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(2);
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

vader_box_t std_iter$__gen_state_std_iter_5$Iterator$next(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l4, &t1, &l0, &l1, &l2, &l3, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(-1);
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(10);
			} else {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(1);
						} else {
							t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(3);
							} else {
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(6);
									l1 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s1;
									vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
									t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s4));
									t2 = ((int64_t) t1.payload.i);
									{ vader_box_t __vret = vader_box_i64(1120u, t2); vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l2 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3;
									VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s4);
									((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s4 = l2;
									VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0);
									((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										if ((((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3)->type_index == 1653u)) {
											((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(5);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(8);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s2);
											l3 = t1.payload.obj;
											VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3);
											((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3 = l3;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
											if (!(t0 == INT32_C(11))) {
												t3 = (void*) &vader_data_83;
												vader_array_t* _a1_slotarr = ((vader_array_t*) t3);
												VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
												t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
												{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
											}
											l4 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s0;
											VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s2);
											((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s2 = l4;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(2);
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

vader_box_t std_iter$__gen_state_std_iter_6$Iterator$next(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l4, &t1, &l0, &l1, &l2, &l3, &t3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
		if (t0 == INT32_C(0)) {
			((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(-1);
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
		if (t0 == INT32_C(1)) {
			((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(0);
		} else {
			t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
			if (t0 == INT32_C(2)) {
				((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(10);
			} else {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
				if (t0 == INT32_C(3)) {
					((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(2);
				} else {
					t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
					if (t0 == INT32_C(4)) {
						((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(3);
					} else {
						t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
						if (t0 == INT32_C(5)) {
							((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(1);
						} else {
							t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
							if (t0 == INT32_C(6)) {
								((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(3);
							} else {
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
								if (t0 == INT32_C(7)) {
									((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(6);
									l1 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s1;
									vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
									t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s4));
									t2 = t1.payload.s;
									{ vader_box_t __vret = vader_box_string(1116u, t2); vader_gc_top = gc_frame.prev; return __vret; }
								}
								t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
								if (t0 == INT32_C(8)) {
									l2 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3;
									VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s4);
									((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s4 = l2;
									VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0);
									((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(7);
								} else {
									t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
									if (t0 == INT32_C(9)) {
										if ((((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3)->type_index == 1653u)) {
											((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(5);
										} else {
											((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(8);
										}
									} else {
										t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
										if (t0 == INT32_C(10)) {
											t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s2);
											l3 = t1.payload.obj;
											VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3);
											((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3 = l3;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(9);
										} else {
											t0 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
											if (!(t0 == INT32_C(11))) {
												t3 = (void*) &vader_data_83;
												vader_array_t* _a1_slotarr = ((vader_array_t*) t3);
												VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
												t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
												{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
											}
											l4 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s0;
											VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s2);
											((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s2 = l4;
											VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0);
											((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(2);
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
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_REF, 1141u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1653u)) {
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
	vader_array_t* _a0_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I64, 1120u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1653u)) {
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
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1116u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1653u)) {
			l4 = l3.payload.s;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1116u, l4));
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
	vader_array_t* _a0_arr = vader_array_new(485u, 0u, VADER_ARRAY_KIND_REF, 1808u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_array_t* _a0_arr = vader_array_new(621u, 0u, VADER_ARRAY_KIND_REF, 2053u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_array_t* _a0_arr = vader_array_new(700u, 0u, VADER_ARRAY_KIND_REF, 2289u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_array_t* _a0_arr = vader_array_new(729u, 0u, VADER_ARRAY_KIND_REF, 2342u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_array_t* _a0_arr = vader_array_new(802u, 0u, VADER_ARRAY_KIND_REF, 2518u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_array_t* _a0_arr = vader_array_new(837u, 0u, VADER_ARRAY_KIND_REF, 2681u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_array_t* _a0_arr = vader_array_new(861u, 0u, VADER_ARRAY_KIND_REF, 2737u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1653u))) {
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
	vader_obj_header_init(_a0_obj, 1683u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(13);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$map__AnyObject__i32(vader_box_t l0, void* l1) {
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
	vader_struct_std_iter$__gen_state_std_iter_4_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_4_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_4_t));
	vader_obj_header_init(_a0_obj, 1687u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$map__AnyObject__i64(vader_box_t l0, void* l1) {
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
	vader_struct_std_iter$__gen_state_std_iter_5_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_5_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_5_t));
	vader_obj_header_init(_a0_obj, 1688u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$map__AnyObject__string(vader_box_t l0, void* l1) {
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
	vader_struct_std_iter$__gen_state_std_iter_6_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_6_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_6_t));
	vader_obj_header_init(_a0_obj, 1689u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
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
	vader_struct_std_iter$__gen_state_std_iter_2_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_2_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_2_t));
	vader_obj_header_init(_a0_obj, 1685u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$map__AnyObject__vader_midir_BlockId(vader_box_t l0, void* l1) {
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
	vader_struct_std_iter$__gen_state_std_iter_3_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_3_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_3_t));
	vader_obj_header_init(_a0_obj, 1686u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$map__Any__string(vader_box_t l0, void* l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l4 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 2u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l4, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_box_obj(0u, NULL);
	l3 = vader_box_obj(0u, NULL);
	l4 = vader_box_obj(0u, NULL);
	vader_struct_std_iter$__gen_state_std_iter_1_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_1_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_1_t));
	vader_obj_header_init(_a0_obj, 1684u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$to_set__i32(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1114u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1426u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1636u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	std_collections$add_all__i32(l1, l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$to_set__i64(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I64, 1120u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1114u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i64__bool_t* _a3_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
	vader_obj_header_init(_a3_obj, 1481u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i64_t* _a4_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
	vader_obj_header_init(_a4_obj, 1637u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	std_collections$add_all__i64(l1, l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$to_set__string(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1116u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1114u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1527u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1638u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	std_collections$add_all__string(l1, l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$to_set__toolchain_span_Span(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1131u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1114u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__AnyObject__bool_t* _a3_obj = (vader_struct_std_collections$Map__AnyObject__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__AnyObject__bool_t));
	vader_obj_header_init(_a3_obj, 1419u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__AnyObject_t* _a4_obj = (vader_struct_std_collections$Set__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1635u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	std_collections$add_all__toolchain_span_Span(l1, l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$to_set__vader_midir$BlockId(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1114u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_midir_BlockId__bool_t* _a3_obj = (vader_struct_std_collections$Map__vader_midir_BlockId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_BlockId__bool_t));
	vader_obj_header_init(_a3_obj, 1616u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__vader_midir_BlockId_t* _a4_obj = (vader_struct_std_collections$Set__vader_midir_BlockId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_BlockId_t));
	vader_obj_header_init(_a4_obj, 1641u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	std_collections$add_all__vader_midir$BlockId(l1, l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}
