#include "bootstrap.split.h"

static void* toolchain_diagnostics$dedup_diagnostics(void* l0);
static vader_string_t toolchain_diagnostics$diag_key(void* l0);
static vader_string_t toolchain_diagnostics$fix_label(uint8_t l0);
static void toolchain_diagnostics$format_diagnostic(void* l0, void* l1, void* l2);
static vader_string_t toolchain_diagnostics$render_diagnostics(void* l0, void* l1);
static vader_string_t toolchain_diagnostics$shown_file(vader_string_t l0, void* l1);

vader_box_t vader_fn_tramp_toolchain_diagnostics$diag_less(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1100u, toolchain_diagnostics$diag_less(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static_toolchain_diagnostics$diag_less = {
	VADER_STATIC_HEADER(1003u), (void*) &vader_fn_tramp_toolchain_diagnostics$diag_less, NULL,
};

vader_box_t vader_fn_tramp_toolchain_diagnostics$diag_less_with_file(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1100u, toolchain_diagnostics$diag_less_with_file(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static_toolchain_diagnostics$diag_less_with_file = {
	VADER_STATIC_HEADER(1003u), (void*) &vader_fn_tramp_toolchain_diagnostics$diag_less_with_file,
	NULL,
};

bool toolchain_diagnostics$any_error_diag(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if (((vader_struct_toolchain_diagnostics$Diagnostic_t*) t0)->f_severity == INT32_C(0)) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

void* toolchain_diagnostics$comptime_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_4;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_diagnostics$dedup_diagnostics(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	bool t1;
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l7 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 6u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, 0u, 1102u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, 12u, 1100u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, 7u, 1105u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1509u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1620u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(485u, 0u, 13u, 1779u);
	l2 = (void*) _a5_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l5);
		l7 = toolchain_diagnostics$diag_key(l6);
		t1 = std_collections$add__string(l1, l7);
		if (t1) {
			vader_array_push_ref((vader_array_t*) l2, l6);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_diagnostics$diag_key(void* l0) {
	int32_t l1;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t l6 = 0;
	int64_t l4, l5, l7, l8;
	void* l9 = NULL;
	vader_string_t t0 = 0;
	void** gc_raw_roots[2] = { &l0, &l9 };
	vader_string_t* gc_atom_roots[4] = { &l2, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 2u, .raw = gc_raw_roots, .natoms = 4u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = ((int32_t) (uint8_t) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_severity);
	l2 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_code)->f_id;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_primary)->f_start)->f_file;
	l4 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_primary)->f_start)->f_offset;
	l5 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_primary)->f_end)->f_offset;
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_detail;
	l7 = (int64_t) vader_string_byte_len(l2);
	l8 = (int64_t) vader_string_byte_len(l3);
	l7 = (l7 + l8);
	l8 = (int64_t) vader_string_byte_len(l6);
	l7 = (l7 + l8);
	l9 = (void*) vader_buffer_new((size_t) (INT64_C(65) + l7));
	l7 = INT64_C(0);
	l8 = ((int64_t) (int32_t) l1);
	l7 = std_core$write_int(l9, l7, l8);
	l7 = std_core$write_string_at(l9, l7, 4063u);
	l7 = std_core$write_string_at(l9, l7, l2);
	l7 = std_core$write_string_at(l9, l7, 4063u);
	l7 = std_core$write_string_at(l9, l7, l3);
	l7 = std_core$write_string_at(l9, l7, 4063u);
	l7 = std_core$write_int(l9, l7, l4);
	l7 = std_core$write_string_at(l9, l7, 4063u);
	l7 = std_core$write_int(l9, l7, l5);
	l7 = std_core$write_string_at(l9, l7, 4063u);
	l7 = std_core$write_string_at(l9, l7, l6);
	t0 = std_core$finish_buffer(l9, l7);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool toolchain_diagnostics$diag_less(void* l0, void* l1) {
	int64_t l2, l3;
	vader_string_t l4, l5;
	bool t0;
	l2 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_primary)->f_start)->f_offset;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_primary)->f_start)->f_offset;
	if ((l2 < l3)) {
		return true;
	}
	l2 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_primary)->f_start)->f_offset;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_primary)->f_start)->f_offset;
	if (!((l2 > l3))) {
		l4 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_code)->f_id;
		l5 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_code)->f_id;
		t0 = std_string$compare_ascending(l4, l5);
		return t0;
	}
	return false;
}

bool toolchain_diagnostics$diag_less_with_file(void* l0, void* l1) {
	vader_string_t l2, l3;
	bool t0;
	l2 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_primary)->f_start)->f_file;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_primary)->f_start)->f_file;
	if (!(l2 != l3)) {
		t0 = toolchain_diagnostics$diag_less(l0, l1);
		return t0;
	}
	t0 = std_string$compare_ascending(l2, l3);
	return t0;
}

vader_string_t toolchain_diagnostics$dump_diagnostics_with_file(void* l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	vader_string_t t0 = 0;
	void** gc_raw_roots[2] = { &l0, &l2 };
	vader_string_t* gc_atom_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 2u, .raw = gc_raw_roots, .natoms = 2u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = std_env$current_working_directory();
	vader_struct_toolchain_diagnostics$Channel_t* _a0_obj = (vader_struct_toolchain_diagnostics$Channel_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Channel_t));
	vader_obj_header_init(_a0_obj, 1777u);
	_a0_obj->f_files = true;
	_a0_obj->f_base = l1;
	_a0_obj->f_user = true;
	l2 = (void*) _a0_obj;
	t0 = toolchain_diagnostics$render_diagnostics(l0, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_diagnostics$fix_label(uint8_t l0) {
	if (l0 == INT32_C(0)) {
		return 2734u;
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return 2835u;
}

static void toolchain_diagnostics$format_diagnostic(void* l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	vader_string_t l5 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l13 = 0;
	uint8_t l4;
	bool l6;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l20 = NULL;
	int64_t l10, l12, l17, l18, l19, l21, l22, l23;
	int32_t l15, l16;
	bool t0;
	vader_string_t t1 = 0;
	int32_t t2;
	void** gc_raw_roots[7] = { &l0, &l1, &l2, &l7, &l11, &l14, &l20 };
	vader_string_t* gc_atom_roots[6] = { &l3, &l5, &l8, &l9, &l13, &t1 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 7u, .raw = gc_raw_roots, .natoms = 6u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_severity;
	if (l4 == INT32_C(0)) {
		l3 = 2605u;
	} else if (l4 == INT32_C(1)) {
		l3 = 3976u;
	} else if (l4 == INT32_C(2)) {
		l3 = 2929u;
	} else {
		if (!(l4 == INT32_C(3))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = 2836u;
	}
	t0 = ((vader_struct_toolchain_diagnostics$Channel_t*) l2)->f_user;
	if (t0) {
		l4 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_severity;
		if (l4 == INT32_C(0)) {
			l5 = std_tty$red(l3);
		} else if (l4 == INT32_C(1)) {
			l5 = std_tty$yellow(l3);
		} else {
			if (l4 == INT32_C(2)) {
				l6 = true;
			} else {
				l6 = l4 == INT32_C(3);
			}
			if (!(l6)) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l5 = l3;
		}
	} else {
		l5 = l3;
	}
	l7 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_primary)->f_start;
	l3 = 0u;
	t1 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_detail;
	t0 = std_core$is_empty_1(t1);
	if (!(t0)) {
		l8 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_detail;
		l3 = concat_2(592u, l8);
	}
	t0 = ((vader_struct_toolchain_diagnostics$Channel_t*) l2)->f_files;
	if (t0) {
		t1 = ((vader_struct_toolchain_span$Position_t*) l7)->f_file;
		l9 = toolchain_diagnostics$shown_file(t1, l2);
		l10 = (int64_t) vader_string_byte_len(l9);
		l11 = (void*) vader_buffer_new((size_t) (INT64_C(42) + l10));
		l10 = INT64_C(0);
		l10 = std_core$write_string_at(l11, l10, l9);
		l10 = std_core$write_string_at(l11, l10, 591u);
		t2 = ((vader_struct_toolchain_span$Position_t*) l7)->f_line;
		l12 = ((int64_t) (int32_t) t2);
		l10 = std_core$write_int(l11, l10, l12);
		l10 = std_core$write_string_at(l11, l10, 591u);
		t2 = ((vader_struct_toolchain_span$Position_t*) l7)->f_column;
		l12 = ((int64_t) (int32_t) t2);
		l10 = std_core$write_int(l11, l10, l12);
		l8 = std_core$finish_buffer(l11, l10);
	} else {
		l11 = (void*) vader_buffer_new((size_t) INT64_C(41));
		l10 = INT64_C(0);
		t2 = ((vader_struct_toolchain_span$Position_t*) l7)->f_line;
		l12 = ((int64_t) (int32_t) t2);
		l10 = std_core$write_int(l11, l10, l12);
		l10 = std_core$write_string_at(l11, l10, 591u);
		t2 = ((vader_struct_toolchain_span$Position_t*) l7)->f_column;
		l12 = ((int64_t) (int32_t) t2);
		l10 = std_core$write_int(l11, l10, l12);
		l8 = std_core$finish_buffer(l11, l10);
	}
	l9 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_code)->f_id;
	l13 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_code)->f_message;
	l3 = concat_9(1284u, l8, 1304u, l5, 1284u, l9, 1304u, l13, l3);
	std_string__builder$append(l0, l3);
	l7 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_related;
	l10 = vader_array_length(((vader_array_t*) l7));
	l12 = INT64_C(0);
	while ((l12 < l10)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l12)
		l11 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l12);
		l14 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Related_t*) l11)->f_span)->f_start;
		t1 = ((vader_struct_toolchain_span$Position_t*) l14)->f_file;
		l3 = toolchain_diagnostics$shown_file(t1, l2);
		l15 = ((vader_struct_toolchain_span$Position_t*) l14)->f_line;
		l16 = ((vader_struct_toolchain_span$Position_t*) l14)->f_column;
		l5 = ((vader_struct_toolchain_diagnostics$Related_t*) l11)->f_message;
		l17 = (int64_t) vader_string_byte_len(l3);
		l18 = (int64_t) vader_string_byte_len(l5);
		l19 = (l17 + l18);
		l20 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l19));
		l21 = INT64_C(0);
		l21 = std_core$write_string_at(l20, l21, 5u);
		l21 = std_core$write_string_at(l20, l21, l3);
		l21 = std_core$write_string_at(l20, l21, 591u);
		l22 = ((int64_t) (int32_t) l15);
		l21 = std_core$write_int(l20, l21, l22);
		l21 = std_core$write_string_at(l20, l21, 591u);
		l23 = ((int64_t) (int32_t) l16);
		l21 = std_core$write_int(l20, l21, l23);
		l21 = std_core$write_string_at(l20, l21, 1304u);
		l21 = std_core$write_string_at(l20, l21, l5);
		l8 = std_core$finish_buffer(l20, l21);
		std_string__builder$append(l0, l8);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	l7 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_fixes;
	l10 = vader_array_length(((vader_array_t*) l7));
	l12 = INT64_C(0);
	while ((l12 < l10)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l12)
		l11 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l12);
		l3 = toolchain_diagnostics$fix_label(((vader_struct_toolchain_diagnostics$Fix_t*) l11)->f_applicability);
		l5 = ((vader_struct_toolchain_diagnostics$Fix_t*) l11)->f_title;
		l8 = concat_4(4u, l3, 592u, l5);
		std_string__builder$append(l0, l8);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* toolchain_diagnostics$hook_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_3;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$internal_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_1;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$lexer_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_8;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$lower_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_7;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$new_diagnostic(uint8_t l0, void* l1, void* l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	void** gc_raw_roots[5] = { &l1, &l2, &l4, &l5, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l3 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 5u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(488u, 0u, 13u, 1782u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(487u, 0u, 13u, 1781u);
	l5 = (void*) _a1_arr;
	vader_struct_toolchain_diagnostics$Diagnostic_t* _a2_obj = (vader_struct_toolchain_diagnostics$Diagnostic_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Diagnostic_t));
	vader_obj_header_init(_a2_obj, 1779u);
	_a2_obj->f_severity = l0;
	_a2_obj->f_code = l1;
	_a2_obj->f_detail = l3;
	_a2_obj->f_primary = l2;
	_a2_obj->f_related = l4;
	_a2_obj->f_fixes = l5;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$parser_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_9;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_diagnostics$relative_to(vader_string_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	int64_t l3, l4;
	void* l5 = NULL;
	bool t0;
	vader_string_t t1 = 0;
	void** gc_raw_roots[1] = { &l5 };
	vader_string_t* gc_atom_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 1u, .raw = gc_raw_roots, .natoms = 4u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty_1(l1);
	if (t0) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_string$ends_with(l1, 559u);
	if (t0) {
		l2 = l1;
	} else {
		l2 = concat_2(l1, 559u);
	}
	t0 = std_string$starts_with(l0, l2);
	if (!(t0)) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = std_core$len_1(l2);
	l4 = std_core$len_1(l0);
	vader_struct_std_core$Range__i64_t* _a0_obj = (vader_struct_std_core$Range__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_core$Range__i64_t));
	vader_obj_header_init(_a0_obj, 1632u);
	_a0_obj->f_start = l3;
	_a0_obj->f_end = l4;
	_a0_obj->f_inclusive = false;
	_a0_obj->f_done = false;
	_a0_obj->f_cursor = l3;
	l5 = (void*) _a0_obj;
	t1 = std_core$string$Index$at$1(l0, l5);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_diagnostics$render_diagnostics(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	vader_box_t l3 = vader_box_null();
	int64_t l5, l7, l8;
	vader_string_t l10 = 0;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	vader_string_t t3 = 0;
	vader_box_t* gc_roots[1] = { &l3 };
	void** gc_raw_roots[7] = { &l0, &l1, &l2, &l4, &l6, &l9, &t2 };
	vader_string_t* gc_atom_roots[2] = { &l10, &t3 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 7u, .raw = gc_raw_roots,
		.natoms = 2u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_diagnostics$Channel_t*) l1)->f_files;
	if (t0) {
		l3 = std_core$$array$Into$into__toolchain_diagnostics_Diagnostic(l0);
		l2 = (void*) &vader_fn_static_toolchain_diagnostics$diag_less_with_file;
		l2 = std_sort$sort__toolchain_diagnostics_Diagnostic(l3, l2);
	} else {
		l3 = std_core$$array$Into$into__toolchain_diagnostics_Diagnostic(l0);
		l4 = (void*) &vader_fn_static_toolchain_diagnostics$diag_less;
		l2 = std_sort$sort__toolchain_diagnostics_Diagnostic(l3, l4);
	}
	l2 = toolchain_diagnostics$dedup_diagnostics(l2);
	t0 = ((vader_struct_toolchain_diagnostics$Channel_t*) l1)->f_user;
	if (t0) {
		t1 = vader_array_length(((vader_array_t*) l2));
		l5 = std_math$min__i64(t1, INT64_C(100));
	} else {
		l5 = vader_array_length(((vader_array_t*) l2));
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, 0u, 1102u);
	t2 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1667u);
	_a1_obj->f_parts = t2;
	l4 = (void*) _a1_obj;
	std_string__builder$append(l4, 9u);
	vader_array_t* _a2_arr = vader_array_slice((vader_array_t*) l2, (int64_t) INT64_C(0), (int64_t) l5);
	l6 = (void*) _a2_arr;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
		std_string__builder$append_char(l4, 10u);
		toolchain_diagnostics$format_diagnostic(l4, l9, l1);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) l2));
	if ((t1 > l5)) {
		std_string__builder$append_char(l4, 10u);
		l6 = (void*) vader_buffer_new((size_t) INT64_C(47));
		l7 = INT64_C(0);
		l7 = std_core$write_string_at(l6, l7, 508u);
		t1 = vader_array_length(((vader_array_t*) l2));
		l5 = vader_chk_sub(i64, t1, l5);
		l7 = std_core$write_int(l6, l7, l5);
		l7 = std_core$write_string_at(l6, l7, 222u);
		l10 = std_core$finish_buffer(l6, l7);
		std_string__builder$append(l4, l10);
		t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l4);
		{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l4);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$resolver_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_2;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_diagnostics$shown_file(vader_string_t l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	bool t0;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	void** gc_raw_roots[1] = { &l1 };
	vader_string_t* gc_atom_roots[5] = { &l0, &l2, &l3, &t1, &t2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 1u, .raw = gc_raw_roots, .natoms = 5u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_diagnostics$Channel_t*) l1)->f_user;
	if (!(t0)) {
		l2 = std_path$to_posix(l0);
		t1 = ((vader_struct_toolchain_diagnostics$Channel_t*) l1)->f_base;
		l3 = std_path$to_posix(t1);
		t1 = toolchain_diagnostics$relative_to(l2, l3);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_toolchain_diagnostics$Channel_t*) l1)->f_base;
	t1 = toolchain_diagnostics$relative_to(l0, l2);
	t2 = std_path$to_native(t1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$typecheck_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_6;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 0, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$warning(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l1, &l3, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l3 = (void*) &vader_data_5;
	l4 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 1, l3, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_diagnostics$wildcard_clash_detail(vader_string_t l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	void** gc_raw_roots[1] = { &l1 };
	vader_string_t* gc_atom_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 1u, .raw = gc_raw_roots, .natoms = 4u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = std_string$join(l1, 451u);
	l2 = concat_4(1378u, l0, 1544u, l2);
	l3 = concat_3(3315u, l0, 1735u);
	t0 = concat_6(l2, 90u, l3, 241u, l0, 113u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$with_fix(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	uint8_t l3;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	void** gc_raw_roots[8] = { &l0, &l1, &l2, &l4, &l6, &l7, &l8, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l5 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 8u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_severity;
	l4 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_code;
	l5 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_detail;
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_primary;
	l2 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_related;
	l7 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_fixes;
	vader_array_t* _a0_arr = vader_array_new(487u, 1u, 13u, 1781u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l1;
	l8 = (void*) _a0_arr;
	l7 = std_core$$array$Add$add__toolchain_diagnostics_Fix(l7, l8);
	vader_struct_toolchain_diagnostics$Diagnostic_t* _a1_obj = (vader_struct_toolchain_diagnostics$Diagnostic_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Diagnostic_t));
	vader_obj_header_init(_a1_obj, 1779u);
	_a1_obj->f_severity = l3;
	_a1_obj->f_code = l4;
	_a1_obj->f_detail = l5;
	_a1_obj->f_primary = l6;
	_a1_obj->f_related = l2;
	_a1_obj->f_fixes = l7;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
