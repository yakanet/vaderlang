#include "bootstrap.split.h"

static bool std_env$is_flag_value_on(vader_string_t l0);
static vader_string_t std_env$system_current_working_directory(void);

vader_string_t std_env$current_executable_location(void) {
	void* l0 = NULL;
	uint32_t l1;
	bool l2;
	int64_t l3, l4;
	int32_t l5;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U16, 1121u);
	((uint16_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint16_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(4096));
	l0 = (void*) _a1_arr;
	l1 = system_windows$get_module_file_name_w(vader_box_obj(0u, NULL), l0);
	if (l1 == INT32_C(0)) {
		l2 = true;
	} else {
		l3 = ((int64_t) (uint32_t) l1);
		l4 = vader_array_length(((vader_array_t*) l0));
		l2 = (l3 >= l4);
	}
	if (!(l2)) {
		l5 = ((int32_t) (uint32_t) l1);
		t1 = system_windows$from_wide(l0, l5);
		t2 = std_path$to_posix(t1);
		t1 = std_path$to_path(t2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 504u; }
}

vader_string_t std_env$current_working_directory(void) {
	vader_box_t l0 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l0 = vader_host_std_core$Runtime$comptime_working_directory();
	if (!(l0.tag == 0u)) {
		t0 = l0.payload.s;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_env$system_current_working_directory();
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_env$get_env(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	uint32_t l3, l7;
	int64_t l5;
	int32_t l8;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l1, &l2, &l4, &l6, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = system_windows$to_wide(l0);
	vader_array_t* _a0_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U16, 1121u);
	l2 = (void*) _a0_arr;
	for (;;) {
		l3 = system_windows$get_environment_variable_w(l1, l2);
		if (!(l3 == INT32_C(0))) {
			vader_array_t* _a1_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U16, 1121u);
			((uint16_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (uint16_t) INT32_C(0);
			l4 = (void*) _a1_arr;
			l5 = ((int64_t) (uint32_t) l3);
			vader_array_t* _a2_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l5);
			l6 = (void*) _a2_arr;
			l7 = system_windows$get_environment_variable_w(l1, l6);
			if (!((l7 < l3))) {
				VADER_POLL()
				continue;
			}
			l8 = ((int32_t) (uint32_t) l7);
			t0 = system_windows$from_wide(l6, l8);
			{ vader_box_t __vret = vader_box_string(1115u, t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

bool std_env$is_env_flag_on(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_env$get_env(l0);
	if (l1.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = l1.payload.s;
	t1 = std_env$is_flag_value_on(t0);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_env$is_flag_value_on(vader_string_t l0) {
	if (l0 != 0u) {
		return vader_string_byte_at(l0, (size_t) INT64_C(0)) != INT32_C(48);
	}
	return false;
}

static vader_string_t std_env$system_current_working_directory(void) {
	void* l0 = NULL;
	uint32_t l1;
	bool l2;
	int64_t l3, l4;
	int32_t l5;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U16, 1121u);
	((uint16_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint16_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(4096));
	l0 = (void*) _a1_arr;
	l1 = system_windows$get_current_directory_w(l0);
	if (l1 == INT32_C(0)) {
		l2 = true;
	} else {
		l3 = ((int64_t) (uint32_t) l1);
		l4 = vader_array_length(((vader_array_t*) l0));
		l2 = (l3 >= l4);
	}
	if (!(l2)) {
		l5 = ((int32_t) (uint32_t) l1);
		t1 = system_windows$from_wide(l0, l5);
		t2 = std_path$to_posix(t1);
		t1 = std_path$to_path(t2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 504u; }
}
