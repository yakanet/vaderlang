#include "bootstrap.split.h"

bool vader_support_text$is_ident_byte(uint8_t l0) {
	bool l1, l2;
	if ((l0 >= INT32_C(65))) {
		l1 = (l0 <= INT32_C(90));
	} else {
		l1 = false;
	}
	if (l1) {
		l1 = true;
	} else {
		if ((l0 >= INT32_C(97))) {
			l2 = (l0 <= INT32_C(122));
		} else {
			l2 = false;
		}
		l1 = l2;
	}
	if (l1) {
		l1 = true;
	} else {
		if ((l0 >= INT32_C(48))) {
			l2 = (l0 <= INT32_C(57));
		} else {
			l2 = false;
		}
		l1 = l2;
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(95);
}

bool vader_support_text$module_in_scope(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 3u };
	void* gc_roots[6] = { &t0, &l1, &l2, &l0, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l5 = t0.payload.s;
		if (l0 == l5) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l6 = concat_2(l5, 552u);
		t1 = std_string$starts_with(l0, l6);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

vader_string_t vader_support_text$sanitise_ident(vader_string_t l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	uint8_t l4;
	uint32_t l5;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &t0, &l0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		t1 = vader_support_text$is_ident_byte(l4);
		if (t1) {
			l5 = ((uint32_t) (int32_t) ((int32_t) (uint8_t) l4));
			std_string__builder$append_char(l1, l5);
		} else {
			std_string__builder$append_char(l1, 95u);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}
