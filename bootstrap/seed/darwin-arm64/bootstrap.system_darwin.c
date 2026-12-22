#include "bootstrap.split.h"

void system_darwin$ns_get_executable_path(void* l0, uint32_t l1, int32_t* __o0, uint32_t* __o1) {
	void* l2 = NULL;
	int32_t l3;
	uint32_t l4;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(422u, 1u, VADER_ARRAY_KIND_U32, 1124u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) (int32_t) (uint32_t) l1;
	l2 = (void*) _a0_arr;
	l3 = vader_host_system_darwin$ns_get_executable_path$extern_import(l0, l2);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
	t0 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
	l4 = (uint32_t) (int32_t) t0;
	{ *__o1 = l4; *__o0 = l3; vader_gc_top = gc_frame.prev; return; }
}
