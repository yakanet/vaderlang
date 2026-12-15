#include "bootstrap.split.h"

int64_t std_runtime$allocated_bytes(void) {
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_core$Runtime$collector_statistic(INT32_C(3));
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t std_runtime$allocations(void) {
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_core$Runtime$collector_statistic(INT32_C(4));
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t std_runtime$bytes_copied(void) {
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_core$Runtime$collector_statistic(INT32_C(2));
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t std_runtime$collections(void) {
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_core$Runtime$collector_statistic(INT32_C(0));
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_runtime$peak_resident_bytes(void) {
	return vader_box_obj(0u, NULL);
}
