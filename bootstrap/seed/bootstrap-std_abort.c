#include "bootstrap.split.h"

void std_abort$todo(vader_string_t l0) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(3241u, l0);
	vader_host_std_core$Runtime$panic(t0);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

void std_abort$unreachable(vader_string_t l0) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(2603u, l0);
	vader_host_std_core$Runtime$panic(t0);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}
