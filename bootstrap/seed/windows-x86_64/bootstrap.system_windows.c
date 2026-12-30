#include "bootstrap.split.h"

static uint32_t system_windows$u32_at(void* l0, int64_t l1);
static int32_t system_windows$wide_char_to_multi_byte(uint32_t l0, uint32_t l1, void* l2, void* l3, vader_box_t l4, vader_box_t l5);
static void* system_windows$wide_to_utf8(void* l0, int32_t l1);

bool system_windows$close_handle(void* l0) {
	bool l1;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (t0) {
		vader_host_std_core$Runtime$panic(2000u);
		vader_unreachable("a no-return call returned");
	} else {
		t0 = ((vader_struct_std_core$CResource_t*) l0)->f_lent;
		if (!(t0)) {
			l1 = vader_host_system_windows$close_handle$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address);
			((vader_struct_std_core$CResource_t*) l0)->f_freed = true;
			{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_host_std_core$Runtime$panic(2001u);
		vader_unreachable("a no-return call returned");
	}
	vader_gc_top = gc_frame.prev;
}

void* system_windows$create_file_w(void* l0, uint32_t l1, uint32_t l2, vader_box_t l3, uint32_t l4, uint32_t l5, vader_box_t l6) {
	vader_box_t l7 = vader_box_null();
	bool l8;
	void* t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u };
	void* gc_roots[5] = { &l3, &l6, &l7, &l0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = vader_host_system_windows$create_file_w$extern_import(l0, l1, l2, l3, l4, l5, l6);
	if (l7.tag == 0u) {
		l8 = true;
	} else {
		t0 = ((void*) (intptr_t) l7.payload.i);
		t1 = (int64_t) (void*) t0;
		l8 = t1 == INT64_C(-1);
	}
	if (l8) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_std_core$CResource_t* _a0_obj = (vader_struct_std_core$CResource_t*) vader_gc_alloc(sizeof(vader_struct_std_core$CResource_t));
	vader_obj_header_init(_a0_obj, 1756u);
	_a0_obj->f_address = l7;
	_a0_obj->f_freed = false;
	_a0_obj->f_lent = false;
	t2 = (void*) _a0_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

bool system_windows$find_close(void* l0) {
	bool l1;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (t0) {
		vader_host_std_core$Runtime$panic(2007u);
		vader_unreachable("a no-return call returned");
	} else {
		t0 = ((vader_struct_std_core$CResource_t*) l0)->f_lent;
		if (!(t0)) {
			l1 = vader_host_system_windows$find_close$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address);
			((vader_struct_std_core$CResource_t*) l0)->f_freed = true;
			{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_host_std_core$Runtime$panic(2008u);
		vader_unreachable("a no-return call returned");
	}
	vader_gc_top = gc_frame.prev;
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
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &t0, &l0, &l3, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = INT64_C(0);
	while ((l1 < INT64_C(260))) {
		l2 = vader_chk_add(i64, INT64_C(22), l1);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t0 = vader_box_i32(1159u, ((uint16_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2]);
		t1 = ((uint16_t) t0.payload.i);
		if (!(t1 != INT32_C(0))) {
			break;
		}
		l1 = vader_chk_add(i64, l1, INT64_C(1));
	}
	vader_array_t* _a1_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U16, 1159u);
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

void* system_windows$find_first_file_w(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	bool l3;
	void* t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l2, &l0, &l1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_host_system_windows$find_first_file_w$extern_import(l0, l1);
	if (l2.tag == 0u) {
		l3 = true;
	} else {
		t0 = ((void*) (intptr_t) l2.payload.i);
		t1 = (int64_t) (void*) t0;
		l3 = t1 == INT64_C(-1);
	}
	if (l3) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_std_core$CResource_t* _a0_obj = (vader_struct_std_core$CResource_t*) vader_gc_alloc(sizeof(vader_struct_std_core$CResource_t));
	vader_obj_header_init(_a0_obj, 1756u);
	_a0_obj->f_address = l2;
	_a0_obj->f_freed = false;
	_a0_obj->f_lent = false;
	t2 = (void*) _a0_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

bool system_windows$find_next_file_w(void* l0, void* l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		t0 = vader_host_system_windows$find_next_file_w$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_host_std_core$Runtime$panic(2009u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

vader_string_t system_windows$from_wide(void* l0, int32_t l1) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = system_windows$wide_to_utf8(l0, l1);
	t1 = vader_host_std_core$Runtime$bytes_to_string(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void system_windows$get_console_mode(void* l0, bool* __o0, uint32_t* __o1) {
	void* l1 = NULL;
	bool l2;
	uint32_t l3;
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(422u, 1u, VADER_ARRAY_KIND_U32, 1160u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	l1 = (void*) _a0_arr;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		l2 = vader_host_system_windows$get_console_mode$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address, l1);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
		t1 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
		l3 = (uint32_t) (int32_t) t1;
		{ *__o1 = l3; *__o0 = l2; vader_gc_top = gc_frame.prev; return; }
	}
	vader_host_std_core$Runtime$panic(2010u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

bool system_windows$get_console_screen_buffer_info(void* l0, void* l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		t0 = vader_host_system_windows$get_console_screen_buffer_info$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_host_std_core$Runtime$panic(2011u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

uint32_t system_windows$get_current_directory_w(void* l0) {
	int64_t t0;
	uint32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	t1 = vader_host_system_windows$get_current_directory_w$extern_import((uint32_t) (int32_t) ((int32_t) (int64_t) t0), l0);
	{ uint32_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

uint32_t system_windows$get_environment_variable_w(void* l0, void* l1) {
	uint32_t l2;
	int64_t t0;
	int32_t t1;
	uint32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	t1 = ((int32_t) (int64_t) t0);
	l2 = (uint32_t) (int32_t) t1;
	t2 = vader_host_system_windows$get_environment_variable_w$extern_import(l0, l1, l2);
	{ uint32_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

void system_windows$get_file_size_ex(void* l0, bool* __o0, int64_t* __o1) {
	void* l1 = NULL;
	bool l2;
	int64_t l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(419u, 1u, VADER_ARRAY_KIND_I64, 1157u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	l1 = (void*) _a0_arr;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		l2 = vader_host_system_windows$get_file_size_ex$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address, l1);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
		l3 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
		{ *__o1 = l3; *__o0 = l2; vader_gc_top = gc_frame.prev; return; }
	}
	vader_host_std_core$Runtime$panic(2015u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

uint32_t system_windows$get_file_type(void* l0) {
	bool t0;
	uint32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		t1 = vader_host_system_windows$get_file_type$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address);
		{ uint32_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_host_std_core$Runtime$panic(2016u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

uint32_t system_windows$get_module_file_name_w(vader_box_t l0, void* l1) {
	uint32_t l2;
	int64_t t0;
	int32_t t1;
	uint32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	t1 = ((int32_t) (int64_t) t0);
	l2 = (uint32_t) (int32_t) t1;
	t2 = vader_host_system_windows$get_module_file_name_w$extern_import(l0, l1, l2);
	{ uint32_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* system_windows$get_std_handle(uint32_t l0) {
	vader_box_t l1 = vader_box_null();
	bool l2;
	void* t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_host_system_windows$get_std_handle$extern_import(l0);
	if (l1.tag == 0u) {
		l2 = true;
	} else {
		t0 = ((void*) (intptr_t) l1.payload.i);
		t1 = (int64_t) (void*) t0;
		l2 = t1 == INT64_C(-1);
	}
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_std_core$CResource_t* _a0_obj = (vader_struct_std_core$CResource_t*) vader_gc_alloc(sizeof(vader_struct_std_core$CResource_t));
	vader_obj_header_init(_a0_obj, 1756u);
	_a0_obj->f_address = l1;
	_a0_obj->f_freed = false;
	_a0_obj->f_lent = true;
	t2 = (void*) _a0_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

int32_t system_windows$multi_byte_to_wide_char(uint32_t l0, uint32_t l1, vader_string_t l2, int32_t l3, void* l4) {
	int32_t l5;
	int64_t t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l4, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l4));
	l5 = ((int32_t) (int64_t) t0);
	t1 = vader_host_system_windows$multi_byte_to_wide_char$extern_import(l0, l1, l2, l3, l4, l5);
	{ int32_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void system_windows$query_performance_counter(bool* __o0, int64_t* __o1) {
	void* l0 = NULL;
	bool l1;
	int64_t l2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(419u, 1u, VADER_ARRAY_KIND_I64, 1157u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	l0 = (void*) _a0_arr;
	l1 = vader_host_system_windows$query_performance_counter$extern_import(l0);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
	l2 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
	{ *__o1 = l2; *__o0 = l1; vader_gc_top = gc_frame.prev; return; }
}

void system_windows$query_performance_frequency(bool* __o0, int64_t* __o1) {
	void* l0 = NULL;
	bool l1;
	int64_t l2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(419u, 1u, VADER_ARRAY_KIND_I64, 1157u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	l0 = (void*) _a0_arr;
	l1 = vader_host_system_windows$query_performance_frequency$extern_import(l0);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
	l2 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
	{ *__o1 = l2; *__o0 = l1; vader_gc_top = gc_frame.prev; return; }
}

void system_windows$read_file(void* l0, void* l1, vader_box_t l2, bool* __o0, uint32_t* __o1) {
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	uint32_t l5;
	bool l6;
	bool t0;
	int64_t t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l2, &l4, &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(422u, 1u, VADER_ARRAY_KIND_U32, 1160u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	l3 = (void*) _a0_arr;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		l4 = ((vader_struct_std_core$CResource_t*) l0)->f_address;
		t1 = vader_array_length(((vader_array_t*) l1));
		t2 = ((int32_t) (int64_t) t1);
		l5 = (uint32_t) (int32_t) t2;
		l6 = vader_host_system_windows$read_file$extern_import(l4, l1, l5, l3, l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
		t2 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
		l5 = (uint32_t) (int32_t) t2;
		{ *__o1 = l5; *__o0 = l6; vader_gc_top = gc_frame.prev; return; }
	}
	vader_host_std_core$Runtime$panic(2024u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

bool system_windows$set_console_mode(void* l0, uint32_t l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		t0 = vader_host_system_windows$set_console_mode$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_host_std_core$Runtime$panic(2025u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

void* system_windows$to_wide(vader_string_t l0) {
	void* l1 = NULL;
	int32_t l2;
	int64_t l3;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U16, 1159u);
	l1 = (void*) _a0_arr;
	l2 = system_windows$multi_byte_to_wide_char((uint32_t) 65001, (uint32_t) 0, l0, INT32_C(-1), l1);
	if ((l2 <= INT32_C(0))) {
		vader_array_t* _a1_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U16, 1159u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U16, 1159u);
	((uint16_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint16_t) INT32_C(0);
	l1 = (void*) _a2_arr;
	l3 = ((int64_t) (int32_t) l2);
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) l1, (int64_t) l3);
	l1 = (void*) _a3_arr;
	t1 = system_windows$multi_byte_to_wide_char((uint32_t) 65001, (uint32_t) 0, l0, INT32_C(-1), l1);
	if (!((t1 <= INT32_C(0)))) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U16, 1159u);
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
	t0 = vader_box_i32(1159u, ((uint16_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1]);
	t1 = ((uint16_t) t0.payload.i);
	t2 = ((int32_t) (uint16_t) t1);
	l2 = (uint32_t) (int32_t) t2;
	l3 = vader_chk_add(i64, l1, INT64_C(1));
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_box_i32(1159u, ((uint16_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3]);
	t1 = ((uint16_t) t0.payload.i);
	t2 = (((int32_t) (uint16_t) t1) << INT32_C(16));
	l4 = (uint32_t) (int32_t) t2;
	return (uint32_t) (int32_t) (l2 | l4);
}

static int32_t system_windows$wide_char_to_multi_byte(uint32_t l0, uint32_t l1, void* l2, void* l3, vader_box_t l4, vader_box_t l5) {
	int32_t l6, l7;
	int64_t t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u };
	void* gc_roots[4] = { &l4, &l5, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l2));
	l6 = ((int32_t) (int64_t) t0);
	t0 = vader_array_length(((vader_array_t*) l3));
	l7 = ((int32_t) (int64_t) t0);
	t1 = vader_host_system_windows$wide_char_to_multi_byte$extern_import(l0, l1, l2, l6, l3, l7, l4, l5);
	{ int32_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* system_windows$wide_to_utf8(void* l0, int32_t l1) {
	int64_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t l5;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l0, (int64_t) INT64_C(0), (int64_t) l2);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
	l4 = (void*) _a1_arr;
	l5 = system_windows$wide_char_to_multi_byte((uint32_t) 65001, (uint32_t) 0, l3, l4, vader_box_obj(0u, NULL), vader_box_obj(0u, NULL));
	if ((l5 <= INT32_C(0))) {
		vader_array_t* _a2_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
		t0 = (void*) _a2_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a3_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_U8, 1158u);
	((uint8_t*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = (uint8_t) INT32_C(0);
	l4 = (void*) _a3_arr;
	l2 = ((int64_t) (int32_t) l5);
	vader_array_t* _a4_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l2);
	l4 = (void*) _a4_arr;
	t1 = system_windows$wide_char_to_multi_byte((uint32_t) 65001, (uint32_t) 0, l3, l4, vader_box_obj(0u, NULL), vader_box_obj(0u, NULL));
	if (!((t1 <= INT32_C(0)))) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a5_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
	t0 = (void*) _a5_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void system_windows$write_console_w(void* l0, void* l1, vader_box_t l2, bool* __o0, uint32_t* __o1) {
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	uint32_t l5;
	bool l6;
	bool t0;
	int64_t t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l2, &l4, &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(422u, 1u, VADER_ARRAY_KIND_U32, 1160u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	l3 = (void*) _a0_arr;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		l4 = ((vader_struct_std_core$CResource_t*) l0)->f_address;
		t1 = vader_array_length(((vader_array_t*) l1));
		t2 = ((int32_t) (int64_t) t1);
		l5 = (uint32_t) (int32_t) t2;
		l6 = vader_host_system_windows$write_console_w$extern_import(l4, l1, l5, l3, l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
		t2 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
		l5 = (uint32_t) (int32_t) t2;
		{ *__o1 = l5; *__o0 = l6; vader_gc_top = gc_frame.prev; return; }
	}
	vader_host_std_core$Runtime$panic(2029u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

void system_windows$write_file(void* l0, void* l1, vader_box_t l2, bool* __o0, uint32_t* __o1) {
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null();
	uint32_t l5;
	bool l6;
	bool t0;
	int64_t t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l2, &l4, &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(422u, 1u, VADER_ARRAY_KIND_U32, 1160u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	l3 = (void*) _a0_arr;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		l4 = ((vader_struct_std_core$CResource_t*) l0)->f_address;
		t1 = vader_array_length(((vader_array_t*) l1));
		t2 = ((int32_t) (int64_t) t1);
		l5 = (uint32_t) (int32_t) t2;
		l6 = vader_host_system_windows$write_file$extern_import(l4, l1, l5, l3, l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(0))
		t2 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0)];
		l5 = (uint32_t) (int32_t) t2;
		{ *__o1 = l5; *__o0 = l6; vader_gc_top = gc_frame.prev; return; }
	}
	vader_host_std_core$Runtime$panic(2030u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}
