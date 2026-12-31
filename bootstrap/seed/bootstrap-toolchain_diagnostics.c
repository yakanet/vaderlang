#include "bootstrap.split.h"

static void* toolchain_diagnostics$cell_edges(void* l0);
static bool toolchain_diagnostics$comes_first(vader_string_t l0, vader_string_t l1);
static void* toolchain_diagnostics$dedup_diagnostics(void* l0);
static vader_string_t toolchain_diagnostics$diag_key(void* l0);
static vader_string_t toolchain_diagnostics$drawn(uint32_t l0);
static int64_t toolchain_diagnostics$drawn_cells(uint32_t l0);
static void* toolchain_diagnostics$excerpt_of(void* l0, void* l1, int64_t l2);
static vader_string_t toolchain_diagnostics$fix_label(uint8_t l0);
static void toolchain_diagnostics$format_diagnostic(void* l0, void* l1, void* l2);
static int64_t toolchain_diagnostics$indentation(void* l0, int64_t l1);
static void* toolchain_diagnostics$lines_of(void* l0, vader_string_t l1);
static void* toolchain_diagnostics$marked_line(vader_string_t l0, int64_t l1, vader_box_t l2, int64_t l3);
static vader_box_t toolchain_diagnostics$near_distance(vader_string_t l0, vader_string_t l1);
static vader_box_t toolchain_diagnostics$nearest_name(vader_string_t l0, void* l1);
static vader_string_t toolchain_diagnostics$render_diagnostics(void* l0, void* l1);
static vader_string_t toolchain_diagnostics$shown_file(vader_string_t l0, void* l1);
static void toolchain_diagnostics$shown_part(void* l0, int64_t l1, int64_t l2, int64_t l3, int64_t l4, int64_t* __o0, int64_t* __o1);
static vader_box_t toolchain_diagnostics$terminal_excerpt_width(void);
static vader_string_t toolchain_diagnostics$tinted(uint8_t l0, vader_string_t l1);
static void toolchain_diagnostics$write_excerpt(void* l0, void* l1, void* l2);

vader_box_t vader_fn_tramp_toolchain_diagnostics$diag_less(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1175u, toolchain_diagnostics$diag_less(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static_toolchain_diagnostics$diag_less = VADER_STATIC_FN(1060u, &vader_fn_tramp_toolchain_diagnostics$diag_less);

vader_box_t vader_fn_tramp_toolchain_diagnostics$diag_less_with_file(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1175u, toolchain_diagnostics$diag_less_with_file(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static_toolchain_diagnostics$diag_less_with_file = VADER_STATIC_FN(1060u, &vader_fn_tramp_toolchain_diagnostics$diag_less_with_file);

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

static void* toolchain_diagnostics$cell_edges(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3, l4, l5, l6, l7;
	int64_t t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_I64, 1181u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	l1 = (void*) _a0_arr;
	t0 = vader_array_length(((vader_array_t*) l0));
	l2 = vader_chk_add(i64, t0, INT64_C(1));
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l1, (int64_t) l2);
	l1 = (void*) _a1_arr;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		l4 = vader_chk_add(i64, l2, INT64_C(1));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
		l5 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l2];
		vader_array_t* _a3_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l2];
		l6 = toolchain_diagnostics$drawn_cells((uint32_t) (int32_t) t1);
		l7 = vader_chk_add(i64, l5, l6);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
		((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l4] = (int64_t) l7;
		l2 = (l2 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_diagnostics$comes_first(vader_string_t l0, vader_string_t l1) {
	int64_t l2, l3;
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = (int64_t) vader_string_byte_len(l1);
	if (!(l2 != l3)) {
		return (vader_string_compare(l0, l1) < INT32_C(0));
	}
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = (int64_t) vader_string_byte_len(l1);
	return (l2 > l3);
}

void* toolchain_diagnostics$comptime_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &t0, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1691u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1808u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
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
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l0, &l9, &l2, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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
	l7 = std_core$write_string_at(l9, l7, 4406u);
	l7 = std_core$write_string_at(l9, l7, l2);
	l7 = std_core$write_string_at(l9, l7, 4406u);
	l7 = std_core$write_string_at(l9, l7, l3);
	l7 = std_core$write_string_at(l9, l7, 4406u);
	l7 = std_core$write_int(l9, l7, l4);
	l7 = std_core$write_string_at(l9, l7, 4406u);
	l7 = std_core$write_int(l9, l7, l5);
	l7 = std_core$write_string_at(l9, l7, 4406u);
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

static vader_string_t toolchain_diagnostics$drawn(uint32_t l0) {
	bool l1, l2;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 9u) {
		t0 = std_core$string$Mul$mul(22u, INT64_C(4));
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 < 32u)) {
		l1 = true;
	} else {
		if ((127u <= l0)) {
			l2 = (l0 <= 159u);
		} else {
			l2 = false;
		}
		l1 = l2;
	}
	if (!(l1)) {
		t0 = std_core$char$Display$to_string(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 22u; }
}

static int64_t toolchain_diagnostics$drawn_cells(uint32_t l0) {
	int64_t t0;
	if (l0 == 9u) {
		return INT64_C(4);
	}
	t0 = std_tty$cell_width(l0);
	return t0;
}

vader_string_t toolchain_diagnostics$dump_diagnostics_with_file(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &l2, &l0, &l3, &l4, &l5, &t0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_env$current_working_directory();
	l2 = toolchain_diagnostics$terminal_excerpt_width();
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(392u, 0u, VADER_ARRAY_KIND_REF, 426u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string___t* _a3_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a3_obj, 1711u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_toolchain_diagnostics$SourceLines_t* _a4_obj = (vader_struct_toolchain_diagnostics$SourceLines_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$SourceLines_t));
	vader_obj_header_init(_a4_obj, 1995u);
	_a4_obj->f_files = t0;
	l3 = (void*) _a4_obj;
	vader_struct_toolchain_diagnostics$Channel_t* _a5_obj = (vader_struct_toolchain_diagnostics$Channel_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Channel_t));
	vader_obj_header_init(_a5_obj, 1988u);
	_a5_obj->f_files = true;
	_a5_obj->f_base = l1;
	_a5_obj->f_user = true;
	_a5_obj->f_excerpt_width = l2;
	_a5_obj->f_sources = l3;
	l3 = (void*) _a5_obj;
	t1 = toolchain_diagnostics$render_diagnostics(l0, l3);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_diagnostics$excerpt_of(void* l0, void* l1, int64_t l2) {
	vader_string_t l3 = 0;
	void* l4 = NULL;
	int64_t l5, l6;
	int32_t l7, l8;
	vader_box_t l9 = vader_box_null();
	int32_t t0;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[7] = { &l9, &t2, &l0, &l1, &l4, &t3, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_start)->f_file;
	l4 = toolchain_diagnostics$lines_of(l0, l3);
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_start)->f_line;
	l5 = vader_chk_sub(i64, ((int64_t) (int32_t) t0), INT64_C(1));
	if ((l5 < INT64_C(0))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = vader_array_length(((vader_array_t*) l4));
	if ((l5 >= l6)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l7 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_end)->f_line;
	l8 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_start)->f_line;
	if (l7 == l8) {
		t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_end)->f_column;
		t1 = vader_chk_sub(i64, ((int64_t) (int32_t) t0), INT64_C(1));
		l9 = vader_box_i64(1181u, t1);
	} else {
		l9 = vader_box_obj(0u, NULL);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t2 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l5];
	l3 = t2.payload.s;
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_start)->f_column;
	l5 = vader_chk_sub(i64, ((int64_t) (int32_t) t0), INT64_C(1));
	t3 = toolchain_diagnostics$marked_line(l3, l5, l9, l2);
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_diagnostics$fix_label(uint8_t l0) {
	if (l0 == INT32_C(0)) {
		return 2980u;
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return 3085u;
}

static void toolchain_diagnostics$format_diagnostic(void* l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	vader_string_t l5 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l12 = 0;
	uint8_t l4;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l21 = NULL;
	int64_t l9, l11, l16, l17, l18, l19, l20, l22, l23, l24;
	int32_t l14, l15;
	bool t0;
	vader_string_t t1 = 0;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 6u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l6, &l10, &l13, &l21, &l3, &l5, &l7, &l8, &l12, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_severity;
	if (l4 == INT32_C(0)) {
		l3 = 2838u;
	} else if (l4 == INT32_C(1)) {
		l3 = 4311u;
	} else if (l4 == INT32_C(2)) {
		l3 = 3178u;
	} else {
		if (!(l4 == INT32_C(3))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = 3086u;
	}
	t0 = ((vader_struct_toolchain_diagnostics$Channel_t*) l2)->f_user;
	if (t0) {
		l5 = toolchain_diagnostics$tinted(((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_severity, l3);
	} else {
		l5 = l3;
	}
	l6 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_primary)->f_start;
	l3 = 0u;
	t1 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_detail;
	t0 = std_core$is_empty_1(t1);
	if (!(t0)) {
		l7 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_detail;
		l3 = concat_2(643u, l7);
	}
	t0 = ((vader_struct_toolchain_diagnostics$Channel_t*) l2)->f_files;
	if (t0) {
		t1 = ((vader_struct_toolchain_span$Position_t*) l6)->f_file;
		l8 = toolchain_diagnostics$shown_file(t1, l2);
		l9 = (int64_t) vader_string_byte_len(l8);
		l10 = (void*) vader_buffer_new((size_t) (INT64_C(42) + l9));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l10, l9, l8);
		l9 = std_core$write_string_at(l10, l9, 642u);
		t2 = ((vader_struct_toolchain_span$Position_t*) l6)->f_line;
		l11 = ((int64_t) (int32_t) t2);
		l9 = std_core$write_int(l10, l9, l11);
		l9 = std_core$write_string_at(l10, l9, 642u);
		t2 = ((vader_struct_toolchain_span$Position_t*) l6)->f_column;
		l11 = ((int64_t) (int32_t) t2);
		l9 = std_core$write_int(l10, l9, l11);
		l7 = std_core$finish_buffer(l10, l9);
	} else {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(41));
		l9 = INT64_C(0);
		t2 = ((vader_struct_toolchain_span$Position_t*) l6)->f_line;
		l11 = ((int64_t) (int32_t) t2);
		l9 = std_core$write_int(l10, l9, l11);
		l9 = std_core$write_string_at(l10, l9, 642u);
		t2 = ((vader_struct_toolchain_span$Position_t*) l6)->f_column;
		l11 = ((int64_t) (int32_t) t2);
		l9 = std_core$write_int(l10, l9, l11);
		l7 = std_core$finish_buffer(l10, l9);
	}
	l8 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_code)->f_id;
	l12 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_code)->f_message;
	l3 = concat_9(1371u, l7, 1392u, l5, 1371u, l8, 1392u, l12, l3);
	std_string__builder$append(l0, l3);
	toolchain_diagnostics$write_excerpt(l0, l1, l2);
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_related;
	l9 = vader_array_length(((vader_array_t*) l6));
	l11 = INT64_C(0);
	while ((l11 < l9)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l11)
		l10 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l11);
		l13 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Related_t*) l10)->f_span)->f_start;
		l3 = 24u;
		t1 = ((vader_struct_toolchain_span$Position_t*) l13)->f_file;
		l5 = toolchain_diagnostics$shown_file(t1, l2);
		l14 = ((vader_struct_toolchain_span$Position_t*) l13)->f_line;
		l15 = ((vader_struct_toolchain_span$Position_t*) l13)->f_column;
		l7 = ((vader_struct_toolchain_diagnostics$Related_t*) l10)->f_message;
		l16 = (int64_t) vader_string_byte_len(l3);
		l17 = (int64_t) vader_string_byte_len(l5);
		l18 = (l16 + l17);
		l19 = (int64_t) vader_string_byte_len(l7);
		l20 = (l18 + l19);
		l21 = (void*) vader_buffer_new((size_t) (INT64_C(46) + l20));
		l22 = INT64_C(0);
		l22 = std_core$write_string_at(l21, l22, 2u);
		l22 = std_core$write_string_at(l21, l22, l3);
		l22 = std_core$write_string_at(l21, l22, 1371u);
		l22 = std_core$write_string_at(l21, l22, l5);
		l22 = std_core$write_string_at(l21, l22, 642u);
		l23 = ((int64_t) (int32_t) l14);
		l22 = std_core$write_int(l21, l22, l23);
		l22 = std_core$write_string_at(l21, l22, 642u);
		l24 = ((int64_t) (int32_t) l15);
		l22 = std_core$write_int(l21, l22, l24);
		l22 = std_core$write_string_at(l21, l22, 1392u);
		l22 = std_core$write_string_at(l21, l22, l7);
		l8 = std_core$finish_buffer(l21, l22);
		std_string__builder$append(l0, l8);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_fixes;
	l9 = vader_array_length(((vader_array_t*) l6));
	l11 = INT64_C(0);
	while ((l11 < l9)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
		l10 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
		l3 = toolchain_diagnostics$fix_label(((vader_struct_toolchain_diagnostics$Fix_t*) l10)->f_applicability);
		l5 = ((vader_struct_toolchain_diagnostics$Fix_t*) l10)->f_title;
		l7 = concat_4(4u, l3, 643u, l5);
		std_string__builder$append(l0, l7);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* toolchain_diagnostics$hook_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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

static int64_t toolchain_diagnostics$indentation(void* l0, int64_t l1) {
	int64_t l2;
	int32_t t0;
	bool t1;
	l2 = INT64_C(0);
	while ((l2 < l1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		t1 = std_char$is_white_char((uint32_t) (int32_t) t0);
		if (!(t1)) {
			return l2;
		}
		l2 = (l2 + INT64_C(1));
	}
	return l1;
}

void* toolchain_diagnostics$internal_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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

bool toolchain_diagnostics$is_near_name(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 3u };
	void* gc_roots[4] = { &t1, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 != l1) {
		t0 = std_string$to_lower(l0);
		t1 = toolchain_diagnostics$near_distance(t0, l1);
		{ bool __vret = !(t1.tag == 0u); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void* toolchain_diagnostics$lexer_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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

static void* toolchain_diagnostics$lines_of(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l10 = 0;
	vader_box_t l4 = vader_box_null();
	int64_t l6, l7, l8, l9;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[7] = { &l4, &l0, &l2, &l5, &l1, &l3, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__string__(((vader_struct_toolchain_diagnostics$SourceLines_t*) l0)->f_files, l1);
	if (!(l2 == NULL)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = std_fs$read_file_string(l1, INT64_C(16777216));
	if (l4.tag == 1854u) {
		l3 = 0u;
	} else {
		l3 = l4.payload.s;
	}
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l5 = (void*) _a0_arr;
	l6 = (int64_t) vader_string_byte_len(l3);
	l7 = INT64_C(0);
	l8 = INT64_C(0);
	while ((l8 < l6)) {
		if (vader_string_byte_at(l3, (size_t) l8) == INT32_C(10)) {
			l9 = std_string$line_end(l3, l7, l8);
			l10 = vader_string_byte_slice(l3, l7, l9);
			vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1177u, l10));
			l7 = vader_chk_add(i64, l8, INT64_C(1));
		}
		l8 = (l8 + INT64_C(1));
	}
	if ((l7 < l6)) {
		l3 = vader_string_byte_slice(l3, l7, l6);
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1177u, l3));
	}
	l2 = l5;
	std_collections$Map$std_core$IndexSet$set_at__string__string__(((vader_struct_toolchain_diagnostics$SourceLines_t*) l0)->f_files, l1, l2);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$lower_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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

static void* toolchain_diagnostics$marked_line(vader_string_t l0, int64_t l1, vader_box_t l2, int64_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	vader_box_t l6 = vader_box_null();
	uint32_t l7;
	int64_t l8, l9, l10, l11, l13;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	int64_t t0, t1;
	void* t2 = NULL;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 4u };
	void* gc_roots[11] = { &l2, &l6, &l4, &l5, &l12, &l14, &t2, &l0, &l15, &l16, &l17 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = std_string$chars(l0);
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_CHAR, 1176u);
	l5 = (void*) _a0_arr;
	for (;;) {
		l6 = std_string$StringChars$std_core$Iterator$next(l4);
		if (!(l6.tag == 1824u)) {
			l7 = ((uint32_t) l6.payload.i);
			vader_array_push_i32((vader_array_t*) l5, (int32_t) (uint32_t) l7);
			continue;
		}
		break;
	}
	l4 = l5;
	if ((l1 < INT64_C(0))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l8 = vader_array_length(((vader_array_t*) l4));
	if ((l1 > l8)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = l2;
	if (l6.tag == 0u) {
		l8 = vader_array_length(((vader_array_t*) l4));
	} else {
		l8 = ((int64_t) l6.payload.i);
	}
	l9 = vader_array_length(((vader_array_t*) l4));
	l8 = std_math$clamp__i64(l8, l1, l9);
	l5 = toolchain_diagnostics$cell_edges(l4);
	l9 = toolchain_diagnostics$indentation(l4, l1);
	toolchain_diagnostics$shown_part(l5, l9, l1, l8, l3, &t0, &t1);
	l11 = t1;
	l10 = t0;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	t2 = (void*) _a1_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a2_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a2_obj, 1870u);
	_a2_obj->f_parts = t2;
	l12 = (void*) _a2_obj;
	if ((l10 > l9)) {
		std_string__builder$append(l12, 563u);
	}
	l9 = std_string__builder$byte_len(l12);
	vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
	l13 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1];
	l9 = vader_chk_add(i64, l9, l13);
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l10)
	l13 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l10];
	l9 = vader_chk_sub(i64, l9, l13);
	vader_array_t* _a4_arr = vader_array_slice((vader_array_t*) l4, (int64_t) l10, (int64_t) l11);
	l14 = (void*) _a4_arr;
	l10 = vader_array_length(((vader_array_t*) l14));
	l13 = INT64_C(0);
	while ((l13 < l10)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l13)
		t3 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l13];
		l15 = toolchain_diagnostics$drawn((uint32_t) (int32_t) t3);
		std_string__builder$append(l12, l15);
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	l10 = vader_array_length(((vader_array_t*) l4));
	if ((l11 < l10)) {
		std_string__builder$append(l12, 563u);
	}
	l8 = std_math$min__i64(l8, l11);
	vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
	l8 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l8];
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l1)
	l10 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l1];
	t0 = vader_chk_sub(i64, l8, l10);
	l8 = std_math$max__i64(t0, INT64_C(1));
	l15 = std_string__builder$StringBuilder$std_core$Display$to_string(l12);
	l16 = std_core$string$Mul$mul(22u, l9);
	l17 = std_core$string$Mul$mul(1396u, l8);
	l16 = concat_2(l16, l17);
	vader_struct_toolchain_diagnostics$Excerpt_t* _a7_obj = (vader_struct_toolchain_diagnostics$Excerpt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Excerpt_t));
	vader_obj_header_init(_a7_obj, 1992u);
	_a7_obj->f_text = l15;
	_a7_obj->f_marks = l16;
	t2 = (void*) _a7_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t toolchain_diagnostics$near_distance(vader_string_t l0, vader_string_t l1) {
	int64_t l2, l3;
	vader_string_t l4 = 0;
	int64_t t0, t1;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (int64_t) vader_string_byte_len(l0);
	t0 = vader_div_i64(l2, INT64_C(3));
	l3 = std_math$max__i64(t0, INT64_C(1));
	if ((l2 < INT64_C(3))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = vader_chk_sub(i64, (int64_t) vader_string_byte_len(l1), l2);
	t1 = std_math$abs_2(t0);
	if ((t1 > l3)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = std_string$to_lower(l1);
	l2 = std_diff$edit_distance(l0, l4);
	if ((l2 <= l3)) {
		{ vader_box_t __vret = vader_box_i64(1181u, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t toolchain_diagnostics$nearest_name(vader_string_t l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l8 = 0;
	vader_string_t l14 = 0;
	vader_box_t l3 = vader_box_null(), l10 = vader_box_null();
	int64_t l4, l6, l7, l9;
	void* l5 = NULL;
	bool l11, l12, l13;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[9] = { &l3, &l10, &t0, &l1, &l5, &l0, &l2, &l8, &l14 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_string$to_lower(l0);
	l3 = vader_box_obj(0u, NULL);
	l4 = INT64_C(0);
	l5 = l1;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
		l8 = t0.payload.s;
		l10 = toolchain_diagnostics$near_distance(l2, l8);
		if (l10.tag == 0u) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l9 = ((int64_t) l10.payload.i);
		if (l8 == l0) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		if (l3.tag == 0u) {
			l11 = true;
		} else {
			l11 = (l9 < l4);
		}
		if (l11) {
			l12 = true;
		} else {
			if (l9 == l4) {
				l14 = l3.payload.s;
				l13 = toolchain_diagnostics$comes_first(l8, l14);
			} else {
				l13 = false;
			}
			l12 = l13;
		}
		if (l12) {
			l3 = vader_box_string(1177u, l8);
			l4 = l9;
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$new_diagnostic(uint8_t l0, void* l1, void* l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l1, &l2, &l4, &l5, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(498u, 0u, VADER_ARRAY_KIND_REF, 1994u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(497u, 0u, VADER_ARRAY_KIND_REF, 1993u);
	l5 = (void*) _a1_arr;
	vader_struct_toolchain_diagnostics$Diagnostic_t* _a2_obj = (vader_struct_toolchain_diagnostics$Diagnostic_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Diagnostic_t));
	vader_obj_header_init(_a2_obj, 1990u);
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
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l5, &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty_1(l1);
	if (t0) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_string$ends_with(l1, 609u);
	if (t0) {
		l2 = l1;
	} else {
		l2 = concat_2(l1, 609u);
	}
	t0 = std_string$starts_with(l0, l2);
	if (!(t0)) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = std_core$len_1(l2);
	l4 = std_core$len_1(l0);
	vader_struct_std_core$Range__i64_t* _a0_obj = (vader_struct_std_core$Range__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_core$Range__i64_t));
	vader_obj_header_init(_a0_obj, 1821u);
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
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &l3, &l0, &l1, &l2, &l4, &l6, &l9, &t2, &l10, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	t2 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1870u);
	_a1_obj->f_parts = t2;
	l4 = (void*) _a1_obj;
	std_string__builder$append(l4, 11u);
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
		l7 = std_core$write_string_at(l6, l7, 565u);
		t1 = vader_array_length(((vader_array_t*) l2));
		l5 = vader_chk_sub(i64, t1, l5);
		l7 = std_core$write_int(l6, l7, l5);
		l7 = std_core$write_string_at(l6, l7, 254u);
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
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 5u };
	void* gc_roots[6] = { &l1, &l0, &l2, &l3, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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

static void toolchain_diagnostics$shown_part(void* l0, int64_t l1, int64_t l2, int64_t l3, int64_t l4, int64_t* __o0, int64_t* __o1) {
	int64_t l5, l6, l7, l8, l9, l10, l11;
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	l5 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	l6 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l7 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	t0 = vader_chk_sub(i64, l6, l7);
	if ((t0 <= l4)) {
		*__o1 = l5; *__o0 = l1; return;
	}
	l6 = std_core$len_1(563u);
	l6 = vader_chk_mul(i64, INT64_C(2), l6);
	l6 = vader_chk_sub(i64, l4, l6);
	l7 = l1;
	while ((l7 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		l8 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3];
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l9 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		t0 = vader_chk_sub(i64, l8, l9);
		if (!((t0 > l6))) {
			break;
		}
		l7 = vader_chk_add(i64, l7, INT64_C(1));
	}
	l8 = l7;
	while ((l8 < l5)) {
		l9 = vader_chk_add(i64, l8, INT64_C(1));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
		l10 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l9];
		l11 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l7];
		t0 = vader_chk_sub(i64, l10, l11);
		if (!((t0 <= l6))) {
			break;
		}
		l8 = vader_chk_add(i64, l8, INT64_C(1));
	}
	*__o1 = l8; *__o0 = l7; return;
}

static vader_box_t toolchain_diagnostics$terminal_excerpt_width(void) {
	vader_box_t l0 = vader_box_null();
	int32_t l1;
	int64_t l2, l3;
	bool t0;
	int64_t t1, t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_tty$is_tty((uint8_t) 1);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l0 = std_tty$columns((uint8_t) 1);
	if (l0.tag == 0u) {
		l1 = INT32_C(100);
	} else {
		l1 = ((int32_t) l0.payload.i);
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = std_core$len_1(24u);
	t1 = vader_chk_sub(i64, l2, l3);
	t2 = std_math$max__i64(t1, INT64_C(20));
	{ vader_box_t __vret = vader_box_i64(1181u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_diagnostics$tinted(uint8_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	bool l3;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		l2 = std_tty$red(l1);
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(1)) {
		l2 = std_tty$yellow(l1);
	} else {
		if (l0 == INT32_C(2)) {
			l3 = true;
		} else {
			l3 = l0 == INT32_C(3);
		}
		if (!(l3)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l1;
	}
	{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$typecheck_error(uint8_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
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
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l1, &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_string$join(l1, 501u);
	l2 = concat_4(1471u, l0, 1662u, l2);
	l3 = concat_3(3605u, l0, 1876u);
	t0 = concat_6(l2, 104u, l3, 275u, l0, 136u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$with_fix(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	uint8_t l3;
	vader_string_t l5 = 0;
	int64_t l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l6, &l8, &l9, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_severity;
	l4 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_code;
	l5 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_detail;
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_primary;
	l2 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l2)->f_related;
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_fixes));
	vader_array_t* _a0_arr = vader_array_reserve(497u, (int64_t) (INT64_C(1) + l7), VADER_ARRAY_KIND_REF, 1993u);
	l8 = (void*) _a0_arr;
	l9 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_fixes;
	vader_array_push_all((vader_array_t*) l8, (vader_array_t*) l9);
	vader_array_push_ref((vader_array_t*) l8, l1);
	vader_struct_toolchain_diagnostics$Diagnostic_t* _a1_obj = (vader_struct_toolchain_diagnostics$Diagnostic_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Diagnostic_t));
	vader_obj_header_init(_a1_obj, 1990u);
	_a1_obj->f_severity = l3;
	_a1_obj->f_code = l4;
	_a1_obj->f_detail = l5;
	_a1_obj->f_primary = l6;
	_a1_obj->f_related = l2;
	_a1_obj->f_fixes = l8;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$with_near_name(void* l0, vader_string_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	vader_box_t l5 = vader_box_null();
	void* l7 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &l5, &l0, &l2, &l3, &l7, &t0, &l1, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = toolchain_diagnostics$nearest_name(l1, l3);
	if (l5.tag == 0u) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5.payload.s;
	l6 = concat_3(4357u, l4, 1471u);
	vader_struct_toolchain_diagnostics$Edit_t* _a0_obj = (vader_struct_toolchain_diagnostics$Edit_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Edit_t));
	vader_obj_header_init(_a0_obj, 1991u);
	_a0_obj->f_span = l2;
	_a0_obj->f_new_text = l4;
	_a0_obj->f_expected = l1;
	_a0_obj->f_whole_lines = false;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(496u, 1u, VADER_ARRAY_KIND_REF, 1991u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l7 = (void*) _a1_arr;
	vader_struct_toolchain_diagnostics$Fix_t* _a2_obj = (vader_struct_toolchain_diagnostics$Fix_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Fix_t));
	vader_obj_header_init(_a2_obj, 1993u);
	_a2_obj->f_title = l6;
	_a2_obj->f_applicability = (uint8_t) 1;
	_a2_obj->f_edits = l7;
	l7 = (void*) _a2_obj;
	t0 = toolchain_diagnostics$with_fix(l0, l7);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_diagnostics$with_related(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	uint8_t l4;
	vader_string_t l6 = 0;
	int64_t l8;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l1, &l3, &l5, &l7, &l9, &l10, &t0, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l3)->f_severity;
	l5 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l3)->f_code;
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l3)->f_detail;
	l7 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l3)->f_primary;
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_related));
	vader_array_t* _a0_arr = vader_array_reserve(498u, (int64_t) (INT64_C(1) + l8), VADER_ARRAY_KIND_REF, 1994u);
	l9 = (void*) _a0_arr;
	l10 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_related;
	vader_array_push_all((vader_array_t*) l9, (vader_array_t*) l10);
	vader_struct_toolchain_diagnostics$Related_t* _a1_obj = (vader_struct_toolchain_diagnostics$Related_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Related_t));
	vader_obj_header_init(_a1_obj, 1994u);
	_a1_obj->f_span = l1;
	_a1_obj->f_message = l2;
	l10 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l9, l10);
	l3 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l3)->f_fixes;
	vader_struct_toolchain_diagnostics$Diagnostic_t* _a2_obj = (vader_struct_toolchain_diagnostics$Diagnostic_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Diagnostic_t));
	vader_obj_header_init(_a2_obj, 1990u);
	_a2_obj->f_severity = l4;
	_a2_obj->f_code = l5;
	_a2_obj->f_detail = l6;
	_a2_obj->f_primary = l7;
	_a2_obj->f_related = l9;
	_a2_obj->f_fixes = l3;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void toolchain_diagnostics$write_excerpt(void* l0, void* l1, void* l2) {
	int64_t l3;
	vader_box_t l4 = vader_box_null();
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	uint8_t l8;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l4, &l0, &l1, &l2, &l5, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_diagnostics$Channel_t*) l2)->f_excerpt_width;
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((int64_t) l4.payload.i);
	l5 = ((vader_struct_toolchain_diagnostics$Channel_t*) l2)->f_sources;
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_primary;
	l6 = toolchain_diagnostics$excerpt_of(l5, l6, l3);
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = l6;
	l7 = ((vader_struct_toolchain_diagnostics$Excerpt_t*) l5)->f_text;
	l7 = concat_2(4u, l7);
	std_string__builder$append(l0, l7);
	l8 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_severity;
	l7 = ((vader_struct_toolchain_diagnostics$Excerpt_t*) l5)->f_marks;
	l7 = toolchain_diagnostics$tinted(l8, l7);
	l7 = concat_2(4u, l7);
	std_string__builder$append(l0, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}
