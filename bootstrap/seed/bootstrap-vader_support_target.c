#include "bootstrap.split.h"

static vader_string_t vader_support_target$build_variant(uint8_t l0);
static bool vader_support_target$is_wasm(void* l0);

vader_string_t vader_support_target$Target$std_core$Display$to_string(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_target$Os$std_core$Display$to_string(((vader_struct_vader_support_target$Target_t*) l0)->f_os);
	l2 = std_target$Arch$std_core$Display$to_string(((vader_struct_vader_support_target$Target_t*) l0)->f_arch);
	t0 = concat_3(l1, 517u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_support_target$Target$std_core$Equals$equals(void* l0, void* l1) {
	uint8_t l2, l3;
	l2 = ((vader_struct_vader_support_target$Target_t*) l0)->f_os;
	l3 = ((vader_struct_vader_support_target$Target_t*) l1)->f_os;
	if (l2 == l3) {
		l2 = ((vader_struct_vader_support_target$Target_t*) l0)->f_arch;
		l3 = ((vader_struct_vader_support_target$Target_t*) l1)->f_arch;
		return l2 == l3;
	}
	return false;
}

bool vader_support_target$Target$std_core$Equals$equals$guard(void* l0, vader_box_t l1) {
	void* l2;
	bool t0;
	if (l1.tag == 2791u) {
		l2 = l1.payload.obj;
		t0 = vader_support_target$Target$std_core$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

vader_string_t vader_support_target$arch_variant(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 1330u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 738u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 1322u;
	}
	return l1;
}

vader_string_t vader_support_target$baked_module_source(void* l0, uint8_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 5u };
	void* gc_roots[7] = { &l0, &t0, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_support_target$os_variant(((vader_struct_vader_support_target$Target_t*) l0)->f_os);
	l2 = concat_2(2751u, l2);
	l3 = vader_support_target$arch_variant(((vader_struct_vader_support_target$Target_t*) l0)->f_arch);
	l3 = concat_2(2749u, l3);
	l4 = vader_support_target$platform_variant(l0);
	l4 = concat_2(2752u, l4);
	l5 = vader_support_target$build_variant(l1);
	l5 = concat_2(2750u, l5);
	vader_array_t* _a0_arr = vader_array_new(425u, 20u, VADER_ARRAY_KIND_BOXED, 1133u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 19u] = vader_box_string(1133u, 0u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 18u] = vader_box_string(1133u, l5);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 17u] = vader_box_string(1133u, 589u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 16u] = vader_box_string(1133u, 0u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 15u] = vader_box_string(1133u, l4);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 14u] = vader_box_string(1133u, 592u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 13u] = vader_box_string(1133u, 0u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 12u] = vader_box_string(1133u, l3);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 11u] = vader_box_string(1133u, 590u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 10u] = vader_box_string(1133u, 0u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 9u] = vader_box_string(1133u, l2);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 8u] = vader_box_string(1133u, 591u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 7u] = vader_box_string(1133u, 0u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 6u] = vader_box_string(1133u, 2999u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 5u] = vader_box_string(1133u, 0u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 4u] = vader_box_string(1133u, 3247u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 3u] = vader_box_string(1133u, 0u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 2u] = vader_box_string(1133u, 587u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 1u] = vader_box_string(1133u, 585u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1133u, 583u);
	t0 = (void*) _a0_arr;
	t1 = std_string$join(t0, 2u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_support_target$becomes_component(void* l0) {
	bool t0;
	if (!(l0 == NULL)) {
		t0 = vader_support_target$is_wasm(l0);
		return t0;
	}
	return false;
}

uint8_t vader_support_target$build_for(bool l0) {
	if (l0) {
		return (uint8_t) 1;
	}
	return (uint8_t) 0;
}

static vader_string_t vader_support_target$build_variant(uint8_t l0) {
	if (l0 == INT32_C(0)) {
		return 806u;
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return 1071u;
}

void* vader_support_target$host_target(void) {
	uint8_t l0, l1;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l0 = vader_host_std_core$Runtime$current_os();
	l1 = vader_host_std_core$Runtime$current_arch();
	vader_struct_vader_support_target$Target_t* _a0_obj = (vader_struct_vader_support_target$Target_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_target$Target_t));
	vader_obj_header_init(_a0_obj, 2791u);
	_a0_obj->f_os = l0;
	_a0_obj->f_arch = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_support_target$is_wasm(void* l0) {
	return ((vader_struct_vader_support_target$Target_t*) l0)->f_arch == INT32_C(2);
}

vader_string_t vader_support_target$os_variant(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 1327u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 946u;
	} else if (l0 == INT32_C(2)) {
		l1 = 805u;
	} else if (l0 == INT32_C(3)) {
		l1 = 1321u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 756u;
	}
	return l1;
}

vader_box_t vader_support_target$parse_os(vader_string_t l0) {
	vader_box_t l1;
	if (l0 == 4129u) {
		l1 = vader_box_i32(1098u, INT32_C(0));
		return l1;
	}
	if (l0 == 3144u) {
		l1 = vader_box_i32(1098u, INT32_C(1));
	} else if (l0 == 2588u) {
		l1 = vader_box_i32(1098u, INT32_C(2));
	} else if (l0 == 4095u) {
		l1 = vader_box_i32(1098u, INT32_C(3));
	} else if (l0 == 2365u) {
		l1 = vader_box_i32(1098u, INT32_C(4));
	} else {
		l1 = vader_box_obj(0u, NULL);
	}
	return l1;
}

vader_string_t vader_support_target$platform_variant(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_support_target$os_variant(((vader_struct_vader_support_target$Target_t*) l0)->f_os);
	l2 = vader_support_target$arch_variant(((vader_struct_vader_support_target$Target_t*) l0)->f_arch);
	t0 = concat_2(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
