#include "bootstrap.split.h"

void* __const_vader_pipeline$UNKNOWN_NAME_IDS(void) {
	void* l0 = NULL;
	int64_t l1;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &t0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l0 = (void*) &vader_data_2;
	l1 = ((int64_t) (uint32_t) INT32_C(5));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l2 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) t0)->f_id;
	l0 = (void*) &vader_data_2;
	l1 = ((int64_t) (uint32_t) INT32_C(6));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
	l3 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) t0)->f_id;
	l0 = (void*) &vader_data_6;
	l1 = ((int64_t) (uint32_t) INT32_C(8));
	vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l1);
	l4 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) t0)->f_id;
	vader_array_t* _a3_arr = vader_array_new(425u, 3u, VADER_ARRAY_KIND_BOXED, 1132u);
	vader_array_box_slots(_a3_arr->buf)[vader_array_offset(_a3_arr) + 2u] = vader_box_string(1132u, l4);
	vader_array_box_slots(_a3_arr->buf)[vader_array_offset(_a3_arr) + 1u] = vader_box_string(1132u, l3);
	vader_array_box_slots(_a3_arr->buf)[vader_array_offset(_a3_arr) + 0u] = vader_box_string(1132u, l2);
	t0 = (void*) _a3_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
