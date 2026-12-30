#include "bootstrap.split.h"

static uint8_t vader_front_reach$name_through(void* l0, void* l1, void* l2);
static uint8_t vader_front_reach$referenced_name(void* l0, void* l1);
static bool vader_front_reach$wires_a_root(void* l0);

vader_box_t vader_fn_lift___lambda_vader_front_reach_0(void* env, vader_box_t a0) {
	return vader_box_i32(1158u, (int32_t)(uint32_t) __lambda_vader_front_reach_0(env, a0.payload.obj));
}

vader_box_t vader_fn_lift___lambda_vader_front_reach_2(void* env, vader_box_t a0) {
	return vader_box_i32(1158u, (int32_t)(uint32_t) __lambda_vader_front_reach_2(env, a0.payload.obj));
}

uint8_t __lambda_vader_front_reach_0(void* l0, void* l1) {
	void* l2 = NULL;
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_reach_1_t*) l0)->f_cap_0;
	t0 = vader_front_reach$referenced_name(l1, l2);
	{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

uint8_t __lambda_vader_front_reach_2(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_reach_3_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_front_reach_3_t*) l0)->f_cap_1;
	t0 = vader_front_reach$name_through(l1, l2, l3);
	{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_reach$bfs_reachable(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l8, l9, l11, l12;
	vader_string_t l10 = 0;
	vader_string_t l13 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 2u };
	void* gc_roots[12] = { &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &t0, &l10, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t0;
	l3 = (void*) _a4_obj;
	l5 = l0;
	l6 = l1;
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l7 = (void*) _a5_arr;
	l8 = vader_array_length(((vader_array_t*) l5));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		t1 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l9];
		l10 = t1.payload.s;
		vader_array_push_scalar((vader_array_t*) l7, vader_box_string(1153u, l10));
		l9 = (l9 + INT64_C(1));
	}
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t1 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l9];
		l10 = t1.payload.s;
		vader_array_push_scalar((vader_array_t*) l7, vader_box_string(1153u, l10));
		l9 = (l9 + INT64_C(1));
	}
	l4 = l7;
	l8 = INT64_C(0);
	for (;;) {
		l9 = vader_array_length(((vader_array_t*) l4));
		if ((l8 < l9)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t1 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l8];
			l10 = t1.payload.s;
			l8 = vader_chk_add(i64, l8, INT64_C(1));
			t2 = std_collections$add__string(l3, l10);
			if (!(t2)) {
				VADER_POLL()
				continue;
			}
			l5 = std_collections$Map$std_core$Index$at__string__string__(l2, l10);
			if (l5 == NULL) {
				VADER_POLL()
				continue;
			}
			l6 = l5;
			l11 = vader_array_length(((vader_array_t*) l6));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a9_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				t1 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l12];
				l13 = t1.payload.s;
				vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1153u, l13));
				l12 = (l12 + INT64_C(1));
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_front_reach$collect_decorator_names(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t l3, l4, l10, l11;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &l7, &l9, &t0, &l6, &l8 };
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
		l6 = ((vader_struct_toolchain_ast$Decorator_t*) l5)->f_name;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l6));
		l7 = ((vader_struct_toolchain_ast$Decorator_t*) l5)->f_qualifier;
		if (!(l7 == NULL)) {
			l8 = ((vader_struct_toolchain_ast$IdentExpr_t*) l7)->f_name;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l8));
		}
		l9 = ((vader_struct_toolchain_ast$Decorator_t*) l5)->f_args;
		l10 = vader_array_length(((vader_array_t*) l9));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
			vader_front_reach$collect_names(((vader_struct_toolchain_ast$CallArg_t*) t0)->f_value, l1);
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_front_reach$collect_names(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___lambda_env_vader_front_reach_1_t* _a0_obj = (vader_struct___lambda_env_vader_front_reach_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_reach_1_t));
	vader_obj_header_init(_a0_obj, 1343u);
	_a0_obj->f_cap_0 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1098u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_front_reach_0;
	_a1_closure->env = t0;
	l2 = (void*) _a1_closure;
	l3 = (void*) &vader_fn_static_toolchain_ast$ignore_node;
	toolchain_ast$inspect(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_front_reach$collect_names_through(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___lambda_env_vader_front_reach_3_t* _a0_obj = (vader_struct___lambda_env_vader_front_reach_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_reach_3_t));
	vader_obj_header_init(_a0_obj, 1344u);
	_a0_obj->f_cap_0 = l1;
	_a0_obj->f_cap_1 = l2;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1098u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_front_reach_2;
	_a1_closure->env = t0;
	l3 = (void*) _a1_closure;
	l4 = (void*) &vader_fn_static_toolchain_ast$ignore_node;
	toolchain_ast$inspect(l0, l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

bool vader_front_reach$is_module_root(bool l0, void* l1, vader_string_t l2, vader_string_t l3) {
	bool l4;
	if (l0) {
		l4 = true;
	} else {
		l4 = vader_front_reach$is_wired_root(l1, l2);
	}
	if (l4) {
		return true;
	}
	if (l3 == 1449u) {
		l4 = l2 == 2504u;
	} else {
		l4 = false;
	}
	return l4;
}

bool vader_front_reach$is_wired_root(void* l0, vader_string_t l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	bool t1;
	if (l1 == 3336u) {
		return true;
	}
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = vader_front_reach$wires_a_root(t0);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static uint8_t vader_front_reach$name_through(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	vader_box_t l5 = vader_box_null();
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &l5, &l0, &l1, &l2, &l3, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1859u)) {
		l3 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target;
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1866u)) {
			l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l3)->f_name;
			l5 = std_collections$Map$std_core$Index$at__string__string(l1, l4);
			if (!(l5.tag == 0u)) {
				l4 = l5.payload.s;
				l6 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
				l4 = vader_front_reach$qualified_name(l4, l6);
				vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l4));
				l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l3)->f_name;
				vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l4));
				{ vader_gc_top = gc_frame.prev; return (uint8_t) 1; }
			}
		}
		t0 = vader_front_reach$referenced_name(l0, l2);
		{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_reach$referenced_name(l0, l2);
	{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_front_reach$qualified_name(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = concat_3(l0, 372u, l1);
	return t0;
}

static uint8_t vader_front_reach$referenced_name(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l5 = NULL;
	vader_box_t l4 = vader_box_null();
	int64_t l6, l7;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l4, &t0, &l0, &l1, &l3, &l5, &t1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_name;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1859u)) {
		l2 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1826u || ((vader_obj_header_t*) l0)->type_index == 1836u || ((vader_obj_header_t*) l0)->type_index == 1852u || ((vader_obj_header_t*) l0)->type_index == 1861u || ((vader_obj_header_t*) l0)->type_index == 1870u || ((vader_obj_header_t*) l0)->type_index == 1871u || ((vader_obj_header_t*) l0)->type_index == 1906u || ((vader_obj_header_t*) l0)->type_index == 1915u || ((vader_obj_header_t*) l0)->type_index == 1917u))) {
		l3 = l0;
		l2 = toolchain_ast$place_of(l0);
		l4 = toolchain_ast$decorator_sites(l3, l2);
		for (;;) {
			t0 = std_core$Iterator$next$$dispatch(l4);
			l3 = t0.payload.obj;
			if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1762u))) {
				l5 = ((vader_struct_toolchain_ast$DecoratorSite_t*) l3)->f_decorators;
				l6 = vader_array_length(((vader_array_t*) l5));
				l7 = INT64_C(0);
				while ((l7 < l6)) {
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
					l2 = ((vader_struct_toolchain_ast$Decorator_t*) t1)->f_name;
					vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
					l7 = (l7 + INT64_C(1));
				}
				VADER_POLL()
				continue;
			}
			break;
		}
	}
	{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
}

void vader_front_reach$register_refs(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &t0, &l0, &l2, &l3, &l4, &l1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_collections$put_absent__string__string__(l0, l1, l2);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		l7 = t0.payload.s;
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l7));
		l6 = (l6 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_front_reach$wires_a_root(void* l0) {
	uint8_t l1;
	vader_box_t l2;
	bool l3;
	l2 = toolchain_ast$compiler_decorator_of(l0);
	if (l2.tag == 0u) {
		return false;
	}
	l1 = ((uint8_t) l2.payload.i);
	if (l1 == INT32_C(13)) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(19);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(1);
	}
	if (l3) {
		return true;
	}
	return false;
}
