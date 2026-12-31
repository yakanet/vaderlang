#include "bootstrap.split.h"

vader_box_t vader_fn_tramp___lambda_std_iter_0(void* env) {
	(void) env;
	return vader_ref_box(__lambda_std_iter_0());
}

vader_fn_t vader_fn_static___lambda_std_iter_0 = VADER_STATIC_FN(988u, &vader_fn_tramp___lambda_std_iter_0);

void* __lambda_std_iter_0(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(652u, 0u, VADER_ARRAY_KIND_REF, 2266u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_iter$__gen_state_std_iter_1$Iterator$next(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l6, &t0, &l0, &l2, &l3, &l4, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(12);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(7)) {
				l1 = INT32_C(6);
			} else {
				if (l1 == INT32_C(8)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4;
					((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(7);
					{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(9)) {
					l3 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4));
					t1 = t0.payload.b;
					if (t1) {
						l1 = INT32_C(8);
					} else {
						l1 = INT32_C(6);
					}
				} else if (l1 == INT32_C(10)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
					l1 = INT32_C(9);
				} else if (l1 == INT32_C(11)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(10);
					}
				} else if (l1 == INT32_C(12)) {
					t0 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s2);
					l5 = t0.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
					l1 = INT32_C(11);
				} else {
					if (!(l1 == INT32_C(13))) {
						((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_state = INT32_C(-1);
						t2 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_1_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

vader_box_t std_iter$__gen_state_std_iter_2$Iterator$next(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null(), l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[8] = { &l4, &l5, &l6, &t0, &l0, &l2, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s4);
					l3 = t0.payload.s;
					((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(6);
					{ vader_box_t __vret = vader_box_string(1177u, l3); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if (((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3.tag == 1824u) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					l5 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s2);
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0);
					l1 = INT32_C(9);
				} else {
					if (!(l1 == INT32_C(11))) {
						((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_state = INT32_C(-1);
						t1 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_2_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

void* std_iter$__gen_state_std_iter_3$Iterator$next(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l6, &t0, &l0, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s4));
					l3 = t0.payload.obj;
					((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(6);
					{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					t0 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s2);
					l5 = t0.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0);
					l1 = INT32_C(9);
				} else {
					if (!(l1 == INT32_C(11))) {
						((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_state = INT32_C(-1);
						t1 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_3_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

vader_box_t std_iter$__gen_state_std_iter_4$Iterator$next(void* l0) {
	int32_t l1, l3;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l6, &t0, &l0, &l2, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s4));
					l3 = ((int32_t) t0.payload.i);
					((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(6);
					{ vader_box_t __vret = vader_box_i32(1160u, l3); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					t0 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s2);
					l5 = t0.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0);
					l1 = INT32_C(9);
				} else {
					if (!(l1 == INT32_C(11))) {
						((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_state = INT32_C(-1);
						t1 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_4_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

vader_box_t std_iter$__gen_state_std_iter_5$Iterator$next(void* l0) {
	int32_t l1, l3;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l6, &t0, &l0, &l2, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s4));
					l3 = ((int32_t) t0.payload.i);
					((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(6);
					{ vader_box_t __vret = vader_box_i32(1180u, l3); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					t0 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s2);
					l5 = t0.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0);
					l1 = INT32_C(9);
				} else {
					if (!(l1 == INT32_C(11))) {
						((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_state = INT32_C(-1);
						t1 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_5_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

void* std_iter$__gen_state_std_iter_6$Iterator$next(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l6, &t0, &l0, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s4));
					l3 = t0.payload.obj;
					((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(6);
					{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					t0 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s2);
					l5 = t0.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0);
					l1 = INT32_C(9);
				} else {
					if (!(l1 == INT32_C(11))) {
						((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_state = INT32_C(-1);
						t1 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_6_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

vader_box_t std_iter$__gen_state_std_iter_7$Iterator$next(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l3;
	vader_box_t l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l6, &t0, &l0, &l2, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s4));
					l3 = ((int64_t) t0.payload.i);
					((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_state = INT32_C(6);
					{ vader_box_t __vret = vader_box_i64(1181u, l3); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					t0 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s2);
					l5 = t0.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0);
					l1 = INT32_C(9);
				} else {
					if (!(l1 == INT32_C(11))) {
						((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_state = INT32_C(-1);
						t1 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_7_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

vader_box_t std_iter$__gen_state_std_iter_8$Iterator$next(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	vader_box_t l6 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l6, &t0, &l0, &l2, &l4, &l5, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l2 = ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s1;
					vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
					t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s4));
					l3 = t0.payload.s;
					((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_state = INT32_C(6);
					{ vader_box_t __vret = vader_box_string(1177u, l3); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s4 = l4;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					t0 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s2);
					l5 = t0.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s3 = l5;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0);
					l1 = INT32_C(9);
				} else {
					if (!(l1 == INT32_C(11))) {
						((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_state = INT32_C(-1);
						t1 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0)->f_s2 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_8_t*) l0);
					l1 = INT32_C(2);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

void* std_iter$__gen_state_std_iter_9$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l4;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_box_t l8 = vader_box_null();
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l8, &t1, &l0, &l3, &l5, &l6, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(10);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else if (l1 == INT32_C(4)) {
				l1 = INT32_C(3);
			} else if (l1 == INT32_C(5)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(6)) {
				t0 = ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s1;
				l2 = vader_chk_add(i64, t0, INT64_C(1));
				((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s1 = l2;
				l1 = INT32_C(3);
			} else {
				if (l1 == INT32_C(7)) {
					l3 = ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s4;
					l4 = ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s1;
					vader_struct___Tuple_AnyObject_i64_f9783a9d_t* _a0_obj = (vader_struct___Tuple_AnyObject_i64_f9783a9d_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_AnyObject_i64_f9783a9d_t));
					vader_obj_header_init(_a0_obj, 1212u);
					_a0_obj->f__0 = l3;
					_a0_obj->f__1 = l4;
					l5 = (void*) _a0_obj;
					((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_state = INT32_C(6);
					{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(8)) {
					l6 = ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s3;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s4);
					((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s4 = l6;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0);
					l1 = INT32_C(7);
				} else if (l1 == INT32_C(9)) {
					if ((((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s3 != NULL && ((vader_obj_header_t*) ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s3)->type_index == 1824u)) {
						l1 = INT32_C(5);
					} else {
						l1 = INT32_C(8);
					}
				} else if (l1 == INT32_C(10)) {
					t1 = std_core$Iterator$next$$dispatch(((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s2);
					l7 = t1.payload.obj;
					VADER_SATB_REF((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s3);
					((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s3 = l7;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0);
					l1 = INT32_C(9);
				} else if (l1 == INT32_C(11)) {
					l8 = ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s0;
					VADER_SATB_BOX((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0, ((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s2);
					((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s2 = l8;
					VADER_WRITE_BARRIER((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0);
					l1 = INT32_C(2);
				} else {
					if (!(l1 == INT32_C(12))) {
						((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_state = INT32_C(-1);
						t2 = (void*) &vader_data_89;
						vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
						{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
					}
					((vader_struct_std_iter$__gen_state_std_iter_9_t*) l0)->f_s1 = INT64_C(0);
					l1 = INT32_C(11);
				}
			}
			VADER_POLL()
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

bool std_iter$any_match__char(vader_box_t l0, void* l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	uint32_t t0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1824u)) {
			t0 = ((uint32_t) l3.payload.i);
			vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
			t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1176u, (int32_t) t0));
			t2 = t1.payload.b;
			if (!(t2)) {
				VADER_POLL()
				continue;
			}
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return false; }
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
	vader_array_t* _a0_arr = vader_array_new(436u, 0u, VADER_ARRAY_KIND_REF, 1205u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1824u)) {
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
	vader_array_t* _a0_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1824u)) {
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
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		l3 = std_core$Iterator$next$$dispatch(l2);
		if (!(l3.tag == 1824u)) {
			l4 = l3.payload.s;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1177u, l4));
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
	vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_array_t* _a0_arr = vader_array_new(635u, 0u, VADER_ARRAY_KIND_REF, 2243u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_array_t* _a0_arr = vader_array_new(721u, 0u, VADER_ARRAY_KIND_REF, 2484u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_array_t* _a0_arr = vader_array_new(755u, 0u, VADER_ARRAY_KIND_REF, 2544u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_array_t* _a0_arr = vader_array_new(835u, 0u, VADER_ARRAY_KIND_REF, 2748u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_array_t* _a0_arr = vader_array_new(870u, 0u, VADER_ARRAY_KIND_REF, 2911u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_array_t* _a0_arr = vader_array_new(896u, 0u, VADER_ARRAY_KIND_REF, 2972u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	for (;;) {
		t0 = std_core$Iterator$next$$dispatch(l2);
		l3 = t0.payload.obj;
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1824u))) {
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
	vader_struct_std_iter$__gen_state_std_iter_1_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_1_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_1_t));
	vader_obj_header_init(_a0_obj, 1855u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(13);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$indexed__AnyObject(vader_box_t l0) {
	vader_box_t l1 = vader_box_null();
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_box_obj(0u, NULL);
	l2 = vader_box_obj(0u, NULL).payload.obj;
	l3 = vader_box_obj(0u, NULL).payload.obj;
	vader_struct_std_iter$__gen_state_std_iter_9_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_9_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_9_t));
	vader_obj_header_init(_a0_obj, 1863u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = l1;
	_a0_obj->f_s3 = l2;
	_a0_obj->f_s4 = l3;
	_a0_obj->f_state = INT32_C(12);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_iter$map__AnyObject__AnyObject(vader_box_t l0, void* l1) {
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
	vader_obj_header_init(_a0_obj, 1860u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = l1;
	_a0_obj->f_s2 = l2;
	_a0_obj->f_s3 = l3;
	_a0_obj->f_s4 = l4;
	_a0_obj->f_state = INT32_C(11);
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
	vader_struct_std_iter$__gen_state_std_iter_5_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_5_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_5_t));
	vader_obj_header_init(_a0_obj, 1859u);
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
	vader_struct_std_iter$__gen_state_std_iter_7_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_7_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_7_t));
	vader_obj_header_init(_a0_obj, 1861u);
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
	vader_struct_std_iter$__gen_state_std_iter_8_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_8_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_8_t));
	vader_obj_header_init(_a0_obj, 1862u);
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
	vader_struct_std_iter$__gen_state_std_iter_3_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_3_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_3_t));
	vader_obj_header_init(_a0_obj, 1857u);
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
	vader_struct_std_iter$__gen_state_std_iter_4_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_4_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_4_t));
	vader_obj_header_init(_a0_obj, 1858u);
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
	vader_struct_std_iter$__gen_state_std_iter_2_t* _a0_obj = (vader_struct_std_iter$__gen_state_std_iter_2_t*) vader_gc_alloc(sizeof(vader_struct_std_iter$__gen_state_std_iter_2_t));
	vader_obj_header_init(_a0_obj, 1856u);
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
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1591u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1806u);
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
	vader_array_t* _a0_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i64__bool_t* _a3_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
	vader_obj_header_init(_a3_obj, 1645u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i64_t* _a4_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
	vader_obj_header_init(_a4_obj, 1807u);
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
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1691u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1808u);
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
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__AnyObject__bool_t* _a3_obj = (vader_struct_std_collections$Map__AnyObject__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__AnyObject__bool_t));
	vader_obj_header_init(_a3_obj, 1584u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__AnyObject_t* _a4_obj = (vader_struct_std_collections$Set__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1805u);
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
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_midir_BlockId__bool_t* _a3_obj = (vader_struct_std_collections$Map__vader_midir_BlockId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_BlockId__bool_t));
	vader_obj_header_init(_a3_obj, 1788u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__vader_midir_BlockId_t* _a4_obj = (vader_struct_std_collections$Set__vader_midir_BlockId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_BlockId_t));
	vader_obj_header_init(_a4_obj, 1811u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	std_collections$add_all__vader_midir$BlockId(l1, l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}
