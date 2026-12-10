#include "bootstrap.split.h"

static int64_t std_time$monotonic_ns(void);

int64_t std_time$monotonic(void) {
	int64_t t0;
	t0 = std_time$monotonic_ns();
	return t0;
}

static int64_t std_time$monotonic_ns(void) {
	void* l0 = NULL;
	int64_t l1, l2;
	int32_t t0;
	int64_t t1;
	void** gc_raw_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_struct_system_posix$Timespec_t* _a0_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a0_obj, 1256u);
	_a0_obj->f_tv_sec = INT64_C(0);
	_a0_obj->f_tv_nsec = INT64_C(0);
	l0 = (void*) _a0_obj;
	t0 = vader_host_system_posix$clock_gettime(INT32_C(6), l0);
	if (!(t0 != INT32_C(0))) {
		t1 = ((vader_struct_system_posix$Timespec_t*) l0)->f_tv_sec;
		l1 = vader_chk_mul(i64, t1, INT64_C(1000000000));
		l2 = ((vader_struct_system_posix$Timespec_t*) l0)->f_tv_nsec;
		t1 = vader_chk_add(i64, l1, l2);
		{ int64_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return INT64_C(0); }
}

int64_t std_time$since(int64_t l0) {
	int64_t l1, l2;
	int64_t t0;
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 0u, NULL, NULL, 0u, NULL };
	vader_gc_top = &gc_frame;
	l1 = std_time$monotonic_ns();
	l2 = l0;
	t0 = vader_chk_sub(i64, l1, l2);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
