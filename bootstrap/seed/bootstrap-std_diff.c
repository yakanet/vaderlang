#include "bootstrap.split.h"

int64_t std_diff$edit_distance(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	vader_box_t l4 = vader_box_null();
	uint32_t l5, l15, l20, l22, l24, l25;
	int64_t l8, l9, l12, l13, l14, l16, l17, l18, l19, l21, l23, l26, l27;
	bool l11;
	int64_t t0, t2;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &l4, &l2, &l3, &l6, &l7, &l10, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_string$chars(l0);
	vader_array_t* _a0_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_CHAR, 1132u);
	l3 = (void*) _a0_arr;
	for (;;) {
		l4 = std_string$StringChars$std_core$Iterator$next(l2);
		if (!(l4.tag == 1699u)) {
			l5 = ((uint32_t) l4.payload.i);
			vader_array_push_i32((vader_array_t*) l3, (int32_t) (uint32_t) l5);
			continue;
		}
		break;
	}
	l2 = l3;
	l6 = std_string$chars(l1);
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_CHAR, 1132u);
	l7 = (void*) _a1_arr;
	for (;;) {
		l4 = std_string$StringChars$std_core$Iterator$next(l6);
		if (!(l4.tag == 1699u)) {
			l5 = ((uint32_t) l4.payload.i);
			vader_array_push_i32((vader_array_t*) l7, (int32_t) (uint32_t) l5);
			continue;
		}
		break;
	}
	l3 = l7;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l6 = (void*) _a2_arr;
	l8 = vader_array_length(((vader_array_t*) l3));
	if ((INT64_C(0) <= l8)) {
		l9 = (l8 + INT64_C(1));
	} else {
		l9 = INT64_C(0);
	}
	vader_array_t* _a3_arr = vader_array_reserve(427u, (int64_t) l9, VADER_ARRAY_KIND_I64, 1137u);
	l10 = (void*) _a3_arr;
	l9 = INT64_C(0);
	l11 = (l9 <= l8);
	vader_array_t* _pc71_hdr = (vader_array_t*) l10;
	size_t _pc71_len = vader_array_length(_pc71_hdr);
	size_t _pc71_cap = vader_array_is_borrowed(_pc71_hdr) ? (size_t) 0 : vader_array_capacity(_pc71_hdr);
	void* _pc71_slots = _pc71_hdr->buf->slots;
	for (;;) {
		if (l11) {
			if (VADER_LIKELY(_pc71_len < _pc71_cap)) {
				((int64_t*) _pc71_slots)[_pc71_len] = (int64_t) (l9);
				_pc71_len += 1;
			} else {
				vader_array_set_length(_pc71_hdr, _pc71_len);
				if (_pc71_hdr->buf->length < _pc71_len) {
					_pc71_hdr->buf->length = _pc71_len;
				}
				vader_array_push_i64((vader_array_t*) l10, l9);
				_pc71_hdr = (vader_array_t*) l10;
				_pc71_len = vader_array_length(_pc71_hdr);
				_pc71_cap = vader_array_is_borrowed(_pc71_hdr) ? (size_t) 0 : vader_array_capacity(_pc71_hdr);
				_pc71_slots = _pc71_hdr->buf->slots;
			}
			l11 = (l9 < l8);
			l9 = (l9 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc71_hdr, _pc71_len);
		if (_pc71_hdr->buf->length < _pc71_len) {
			_pc71_hdr->buf->length = _pc71_len;
		}
		break;
	}
	l7 = l10;
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) l2));
	while ((l8 < l9)) {
		t0 = vader_chk_add(i64, l8, INT64_C(1));
		vader_array_t* _a4_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
		((int64_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (int64_t) t0;
		l10 = (void*) _a4_arr;
		l12 = INT64_C(0);
		l13 = vader_array_length(((vader_array_t*) l3));
		while ((l12 < l13)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l12)
			l14 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l12];
			vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			t1 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l8];
			l5 = (uint32_t) (int32_t) t1;
			vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			t1 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l12];
			l15 = (uint32_t) (int32_t) t1;
			if (l5 != l15) {
				l14 = vader_chk_add(i64, l14, INT64_C(1));
			}
			l16 = vader_chk_add(i64, l12, INT64_C(1));
			vader_array_t* _a8_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l16)
			l17 = ((int64_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l16];
			vader_array_t* _a9_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l12)
			l18 = ((int64_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l12];
			t0 = std_math$min__i64(l17, l18);
			t2 = vader_chk_add(i64, t0, INT64_C(1));
			l19 = std_math$min__i64(t2, l14);
			if ((l8 > INT64_C(0))) {
				if ((l12 > INT64_C(0))) {
					vader_array_t* _a10_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
					t1 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l8];
					l20 = (uint32_t) (int32_t) t1;
					l21 = vader_chk_sub(i64, l12, INT64_C(1));
					vader_array_t* _a11_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
					t1 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l21];
					l22 = (uint32_t) (int32_t) t1;
					if (l20 == l22) {
						l23 = vader_chk_sub(i64, l8, INT64_C(1));
						vader_array_t* _a12_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
						t1 = ((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l23];
						l24 = (uint32_t) (int32_t) t1;
						vader_array_t* _a13_slotarr = ((vader_array_t*) l3);
						VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
						t1 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l12];
						l25 = (uint32_t) (int32_t) t1;
						if (l24 == l25) {
							l26 = vader_chk_sub(i64, l12, INT64_C(1));
							vader_array_t* _a14_slotarr = ((vader_array_t*) l6);
							VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l26)
							t0 = ((int64_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l26];
							l27 = vader_chk_add(i64, t0, INT64_C(1));
							l19 = std_math$min__i64(l19, l27);
						}
					}
				}
			}
			vader_array_push_i64((vader_array_t*) l10, l19);
			l12 = (l12 + INT64_C(1));
		}
		l6 = l7;
		l7 = l10;
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l8 = vader_array_length(((vader_array_t*) l3));
	vader_array_t* _a15_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l8)
	t0 = ((int64_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l8];
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
