#include "bootstrap.split.h"

static bool std_env$is_flag_value_on(vader_string_t l0);
static vader_string_t std_env$system_current_working_directory(void);
static vader_string_t std_env$up_to_nul(void* l0);

vader_string_t std_env$current_executable_location(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	int32_t t1;
	uint32_t t2;
	vader_string_t t3 = 0;
	vader_string_t t4 = 0;
	vader_box_t* gc_roots[1] = { &l2 };
	void** gc_raw_roots[3] = { &l0, &l1, &t0 };
	vader_string_t* gc_atom_roots[2] = { &t3, &t4 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 3u, .raw = gc_raw_roots,
		.natoms = 2u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(420u, 1u, 1u, 1107u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(4096));
	l0 = (void*) _a1_arr;
	system_darwin$ns_get_executable_path(l0, (uint32_t) 4096, &t1, &t2);
	if (t1 != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return 504u; }
	}
	vader_array_t* _a2_arr = vader_array_new(420u, 1u, 1u, 1107u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(0);
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(4096));
	l1 = (void*) _a3_arr;
	t3 = std_env$up_to_nul(l0);
	l2 = vader_host_system_posix$realpath(t3, l1);
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return 504u; }
	}
	t3 = l2.payload.s;
	t4 = std_path$to_path(t3);
	{ vader_string_t __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_env$current_working_directory(void) {
	vader_box_t l0 = vader_box_null();
	vader_string_t t0 = 0;
	vader_box_t* gc_roots[1] = { &l0 };
	vader_string_t* gc_atom_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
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
	vader_box_t t0 = vader_box_null();
	vader_box_t* gc_roots[1] = { &t0 };
	vader_string_t* gc_atom_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = vader_host_system_libc$getenv(l0);
	{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool std_env$is_env_flag_on(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	vader_string_t t0 = 0;
	bool t1;
	vader_box_t* gc_roots[1] = { &l1 };
	vader_string_t* gc_atom_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .natoms = 2u, .atoms = gc_atom_roots,
	};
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
	vader_box_t l0 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	vader_box_t* gc_roots[1] = { &l0 };
	void** gc_raw_roots[1] = { &t0 };
	vader_string_t* gc_atom_roots[2] = { &t1, &t2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 1u, .raw = gc_raw_roots,
		.natoms = 2u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(420u, 1u, 1u, 1107u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(4096));
	t0 = (void*) _a1_arr;
	l0 = system_posix$getcwd(t0);
	if (l0.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return 504u; }
	}
	t1 = l0.payload.s;
	t2 = std_path$to_path(t1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t std_env$up_to_nul(void* l0) {
	int64_t l1;
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_box_t* gc_roots[1] = { &l2 };
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_string_t* gc_atom_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 2u, .raw = gc_raw_roots,
		.natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = std_core$index_of__u8(l0, (uint8_t) 0);
	if (l2.tag == 0u) {
		l1 = vader_array_length(((vader_array_t*) l0));
	} else {
		l1 = ((int64_t) l2.payload.i);
	}
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l0, (int64_t) INT64_C(0), (int64_t) l1);
	t0 = (void*) _a0_arr;
	t1 = vader_host_std_core$Runtime$bytes_to_string(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}
