#include "bootstrap.split.h"

static int64_t std_time$monotonic_ns(void);

int64_t std_time$monotonic(void) {
	int64_t t0;
	t0 = std_time$monotonic_ns();
	return t0;
}

static int64_t std_time$monotonic_ns(void) {
	bool l0;
	int64_t l1, l2, l3;
	bool t0;
	int64_t t1, t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	system_windows$query_performance_frequency(&t0, &t1);
	l1 = t1;
	l0 = t0;
	if (l0) {
		if (l1 == INT64_C(0)) {
			{ vader_gc_top = gc_frame.prev; return INT64_C(0); }
		}
		system_windows$query_performance_counter(&t0, &t1);
		l2 = t1;
		l0 = t0;
		if (!(l0)) {
			{ vader_gc_top = gc_frame.prev; return INT64_C(0); }
		}
		t1 = vader_div_i64(l2, l1);
		l3 = vader_chk_mul(i64, t1, INT64_C(1000000000));
		t1 = vader_mod_i64(l2, l1);
		t2 = vader_chk_mul(i64, t1, INT64_C(1000000000));
		l1 = vader_div_i64(t2, l1);
		t1 = vader_chk_add(i64, l3, l1);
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
