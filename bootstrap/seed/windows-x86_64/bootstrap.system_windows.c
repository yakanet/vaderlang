#include "bootstrap.split.h"

static bool system_windows$Handle$Equals$equals(void* l0, void* l1);
static uint32_t system_windows$u32_at(void* l0, int64_t l1);
static void* system_windows$wide_to_utf8(void* l0, int32_t l1);

static bool system_windows$Handle$Equals$equals(void* l0, void* l1) {
	return l0 == l1;
}

bool system_windows$Handle$Equals$equals$guard(void* l0, vader_box_t l1) {
	void* l2;
	bool t0;
	if (l1.tag == 656u) {
		l2 = ((void*) (intptr_t) l1.payload.i);
		t0 = system_windows$Handle$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

uint32_t system_windows$find_data_attributes(void* l0) {
	uint32_t t0;
	t0 = system_windows$u32_at(l0, INT64_C(0));
	return t0;
}

vader_string_t system_windows$find_data_name(void* l0) {
	int64_t l1, l2;
	void* l3 = NULL;
	int32_t l4;
	vader_box_t t0 = vader_box_null();
	uint16_t t1;
	void* t2 = NULL;
	vader_string_t t3 = 0;
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[3] = { &l0, &l3, &t2 };
	vader_string_t* gc_atom_roots[1] = { &t3 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 3u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = INT64_C(0);
	while ((l1 < INT64_C(260))) {
		l2 = vader_chk_add(i64, INT64_C(22), l1);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t0 = vader_box_i32(694u, ((uint16_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2]);
		t1 = ((uint16_t) t0.payload.i);
		if (!(t1 != INT32_C(0))) {
			break;
		}
		l1 = vader_chk_add(i64, l1, INT64_C(1));
	}
	vader_array_t* _a1_arr = vader_array_new(35u, 1u, 2u, 694u);
	((uint16_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (uint16_t) INT32_C(0);
	t2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_repeat((vader_array_t*) t2, (int64_t) l1);
	l3 = (void*) _a2_arr;
	vader_array_copy((vader_array_t*) l0, (int64_t) INT64_C(22), (vader_array_t*) l3, (int64_t) INT64_C(0), (int64_t) l1);
	l4 = ((int32_t) (int64_t) l1);
	t3 = system_windows$from_wide(l3, l4);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

uint32_t system_windows$find_data_reparse_tag(void* l0) {
	uint32_t t0;
	t0 = system_windows$u32_at(l0, INT64_C(18));
	return t0;
}

vader_string_t system_windows$from_wide(void* l0, int32_t l1) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_string_t* gc_atom_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = system_windows$wide_to_utf8(l0, l1);
	t1 = vader_host_std_core$Runtime$bytes_to_string(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* system_windows$to_wide(vader_string_t l0) {
	void* l1 = NULL;
	int32_t l2;
	int64_t l3;
	void* t0 = NULL;
	int32_t t1;
	void** gc_raw_roots[2] = { &l1, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(35u, 0u, 2u, 694u);
	l1 = (void*) _a0_arr;
	l2 = vader_host_system_windows$multi_byte_to_wide_char((uint32_t) 65001, (uint32_t) 0, l0, INT32_C(-1), l1, INT32_C(0));
	if ((l2 <= INT32_C(0))) {
		vader_array_t* _a1_arr = vader_array_new(35u, 0u, 2u, 694u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(35u, 1u, 2u, 694u);
	((uint16_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint16_t) INT32_C(0);
	l1 = (void*) _a2_arr;
	l3 = ((int64_t) (int32_t) l2);
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) l1, (int64_t) l3);
	l1 = (void*) _a3_arr;
	t1 = vader_host_system_windows$multi_byte_to_wide_char((uint32_t) 65001, (uint32_t) 0, l0, INT32_C(-1), l1, l2);
	if (!((t1 <= INT32_C(0)))) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_arr = vader_array_new(35u, 0u, 2u, 694u);
	t0 = (void*) _a4_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint32_t system_windows$u32_at(void* l0, int64_t l1) {
	uint32_t l2, l4;
	int64_t l3;
	vader_box_t t0;
	uint16_t t1;
	int32_t t2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_box_i32(694u, ((uint16_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1]);
	t1 = ((uint16_t) t0.payload.i);
	t2 = ((int32_t) (uint16_t) t1);
	l2 = (uint32_t) (int32_t) t2;
	l3 = vader_chk_add(i64, l1, INT64_C(1));
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_box_i32(694u, ((uint16_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3]);
	t1 = ((uint16_t) t0.payload.i);
	t2 = (((int32_t) (uint16_t) t1) << INT32_C(16));
	l4 = (uint32_t) (int32_t) t2;
	return (uint32_t) (int32_t) (l2 | l4);
}

static void* system_windows$wide_to_utf8(void* l0, int32_t l1) {
	void* l2 = NULL;
	int32_t l3;
	int64_t l4;
	void* t0 = NULL;
	int32_t t1;
	void** gc_raw_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(34u, 0u, 1u, 693u);
	l2 = (void*) _a0_arr;
	l3 = vader_host_system_windows$wide_char_to_multi_byte((uint32_t) 65001, (uint32_t) 0, l0, l1, l2, INT32_C(0), vader_box_obj(0u, NULL), vader_box_obj(0u, NULL));
	if ((l3 <= INT32_C(0))) {
		vader_array_t* _a1_arr = vader_array_new(34u, 0u, 1u, 693u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(34u, 1u, 1u, 693u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(0);
	l2 = (void*) _a2_arr;
	l4 = ((int64_t) (int32_t) l3);
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) l2, (int64_t) l4);
	l2 = (void*) _a3_arr;
	t1 = vader_host_system_windows$wide_char_to_multi_byte((uint32_t) 65001, (uint32_t) 0, l0, l1, l2, l3, vader_box_obj(0u, NULL), vader_box_obj(0u, NULL));
	if (!((t1 <= INT32_C(0)))) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_arr = vader_array_new(34u, 0u, 1u, 693u);
	t0 = (void*) _a4_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
