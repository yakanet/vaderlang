#include "bootstrap.split.h"

static int64_t std_time$monotonic_ns(void);

int64_t std_time$monotonic(void) {
	int64_t t0;
	t0 = std_time$monotonic_ns();
	return t0;
}

static int64_t std_time$monotonic_ns(void) {
	void* l0 = NULL;
	int32_t t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_system_posix$Timespec_t* _a0_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a0_obj, 1704u);
	_a0_obj->f_tv_sec = INT64_C(0);
	_a0_obj->f_tv_nsec = INT64_C(0);
	l0 = (void*) _a0_obj;
	t0 = vader_host_system_posix$clock_gettime(INT32_C(6), l0);
	if (!(t0 != INT32_C(0))) {
		t1 = system_posix$nanoseconds_of_timespec(l0);
		{ int64_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return INT64_C(0); }
}

int64_t std_time$since(int64_t l0) {
	int64_t l1, l2;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	l1 = std_time$monotonic_ns();
	l2 = l0;
	t0 = vader_chk_sub(i64, l1, l2);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
