#include "bootstrap.split.h"

static bool __lambda_toolchain_project_0(uint32_t l0);
static bool toolchain_project$is_portable_name(vader_string_t l0);
static bool toolchain_project$is_windows_device_name(vader_string_t l0);
static bool toolchain_project$leaves_project(vader_string_t l0);

vader_box_t vader_fn_tramp___lambda_toolchain_project_1(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1166u, __lambda_toolchain_project_1(((uint32_t) a0.payload.i)));
}

vader_fn_t vader_fn_static___lambda_toolchain_project_1 = VADER_STATIC_FN(1021u, &vader_fn_tramp___lambda_toolchain_project_1);

static bool __lambda_toolchain_project_0(uint32_t l0) {
	bool l1;
	bool t0;
	t0 = std_char$is_alphanumeric(l0);
	if (t0) {
		l1 = true;
	} else {
		l1 = l0 == 95u;
	}
	if (l1) {
		return true;
	}
	return l0 == 45u;
}

bool __lambda_toolchain_project_1(uint32_t l0) {
	return l0 == 92u;
}

vader_box_t toolchain_project$asset_problem(vader_string_t l0) {
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_project$leaves_project(l0);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t1 = concat_3(2408u, l0, 1700u);
	{ vader_box_t __vret = vader_box_string(1168u, t1); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t toolchain_project$entry_name_problem(vader_string_t l0) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .natoms = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_project$is_portable_name(l0);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1168u, 2573u); }
	}
	t0 = toolchain_project$is_windows_device_name(l0);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_string(1168u, 2572u); }
}

void* toolchain_project$entry_named(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l3, &l6, &l1, &l2, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_string$to_lower(l1);
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = ((vader_struct_toolchain_project$ManifestEntry_t*) l6)->f_name;
		t1 = std_string$to_lower(t0);
		if (t1 == l2) {
			{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static bool toolchain_project$is_portable_name(vader_string_t l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null();
	bool t0;
	uint32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[3] = { &l2, &l1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 0u) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = std_string$starts_with(l0, 539u);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l1 = std_string$chars(l0);
	for (;;) {
		l2 = std_string$StringChars$std_core$Iterator$next(l1);
		if (!(l2.tag == 1789u)) {
			t1 = ((uint32_t) l2.payload.i);
			t0 = __lambda_toolchain_project_0(t1);
			if (t0) {
				continue;
			}
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

static bool toolchain_project$is_windows_device_name(vader_string_t l0) {
	vader_string_t l1 = 0;
	bool l2;
	uint8_t l3;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_string$to_lower(l0);
	vader_array_t* _a0_arr = vader_array_new(434u, 4u, VADER_ARRAY_KIND_BOXED, 1168u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 3u] = vader_box_string(1168u, 3461u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 2u] = vader_box_string(1168u, 2426u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 1u] = vader_box_string(1168u, 3550u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1168u, 2651u);
	t0 = (void*) _a0_arr;
	t1 = std_core$$array$Contains$contains__string(t0, l1);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((int64_t) vader_string_byte_len(l1) == INT64_C(4)) {
		t1 = std_string$starts_with(l1, 2628u);
		if (t1) {
			l2 = true;
		} else {
			l2 = std_string$starts_with(l1, 3313u);
		}
	} else {
		l2 = false;
	}
	if (l2) {
		l3 = vader_string_byte_at(l1, (size_t) INT64_C(3));
		if ((INT32_C(48) <= l3)) {
			l2 = (l3 <= INT32_C(57));
		} else {
			l2 = false;
		}
		{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_project$leaves_project(vader_string_t l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	bool l3;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &t1, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) &vader_fn_static___lambda_toolchain_project_1;
	l2 = std_string$replace_chars_where(l0, l1, 601u);
	t0 = std_string$starts_with(l2, 601u);
	if (t0) {
		l3 = true;
	} else {
		l3 = std_core$string$Contains$contains(l2, 634u);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t1 = std_string$split(l2, 601u);
	t0 = std_core$$array$Contains$contains__string(t1, 554u);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_project$shown_module(vader_string_t l0) {
	if (l0 == 1440u) {
		return 2492u;
	}
	return l0;
}
