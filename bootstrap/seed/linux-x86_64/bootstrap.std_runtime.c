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
	void* l0 = NULL;
	void* t0 = NULL;
	int32_t t1;
	int64_t t2, t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(18));
	l0 = (void*) _a1_arr;
	t1 = vader_host_system_posix$getrusage(INT32_C(0), l0);
	if (!(t1 != INT32_C(0))) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT64_C(4))
		t2 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT64_C(4)];
		t3 = vader_chk_mul(i64, t2, INT64_C(1024));
		{ vader_box_t __vret = vader_box_i64(1125u, t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}
