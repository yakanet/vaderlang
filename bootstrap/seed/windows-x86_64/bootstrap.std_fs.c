#include "bootstrap.split.h"

static vader_box_t std_fs$File$std_io$Writer$write(void* l0, vader_box_t l1);
static vader_box_t std_fs$close(void* l0);
static void* std_fs$create(vader_string_t l0);
static uint32_t std_fs$desired_access(void* l0);
static uint32_t std_fs$disposition(void* l0);
static vader_string_t std_fs$glob_separator(vader_string_t l0);
static void* std_fs$handle_of(vader_box_t l0);
static bool std_fs$has_nul(vader_string_t l0);
static vader_string_t std_fs$in_evaluation_directory(vader_string_t l0, uint8_t l1);
static vader_string_t std_fs$in_working_directory(vader_string_t l0);
static void* std_fs$invalid_options(vader_string_t l0);
static void* std_fs$is_a_directory(int32_t l0);
static uint8_t std_fs$kind_of_attributes(uint32_t l0, uint32_t l1);
static void* std_fs$list_dir(vader_string_t l0);
static void* std_fs$one_call(void* l0);
static void* std_fs$open(vader_string_t l0, void* l1);
static void* std_fs$read_file_bytes(vader_string_t l0, int64_t l1);
static vader_box_t std_fs$read_into(vader_box_t l0, void* l1);
static bool std_fs$reads_whole(int64_t l0, int64_t l1);
static void* std_fs$refine_directory_denial(void* l0, vader_string_t l1);
static vader_box_t std_fs$refusal_of(vader_string_t l0, void* l1);
static vader_box_t std_fs$system_close(vader_box_t l0);
static bool std_fs$system_exists(vader_string_t l0);
static bool std_fs$system_is_dir(vader_string_t l0);
static vader_box_t std_fs$system_open(vader_string_t l0, void* l1);
static vader_box_t std_fs$system_read(vader_box_t l0, void* l1);
static int64_t std_fs$system_size(vader_box_t l0);
static vader_box_t std_fs$system_write(vader_box_t l0, void* l1);

vader_box_t vader_fn_lift___defer_std_fs_0(void* env) {
	__defer_std_fs_0(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_fs_2(void* env) {
	__defer_std_fs_2(env);
	return vader_box_obj(1178u, NULL);
}

void __defer_std_fs_0(void* l0) {
	system_windows$find_close(((vader_struct___defer_env_std_fs_1_t*) l0)->f_cap_0);
	return;
}

void __defer_std_fs_2(void* l0) {
	std_fs$close(((vader_struct___defer_env_std_fs_3_t*) l0)->f_cap_0);
	return;
}

static vader_box_t std_fs$File$std_io$Writer$write(void* l0, vader_box_t l1) {
	void* l2 = NULL;
	void* l8 = NULL;
	int64_t l3, l4, l5, l7;
	vader_box_t l6 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 4u };
	void* gc_roots[8] = { &l1, &l6, &l9, &l10, &l0, &l2, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_fs$File_t*) l0)->f_closed;
	if (t0) {
		t1 = (void*) &vader_data_36;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = std_io$bytes_of(l1);
	l3 = INT64_C(0);
	for (;;) {
		l4 = vader_array_length(((vader_array_t*) l2));
		if ((l3 < l4)) {
			l6 = ((vader_struct_std_fs$File_t*) l0)->f_handle;
			l7 = vader_array_length(((vader_array_t*) l2));
			vader_array_t* _a1_arr = vader_array_slice((vader_array_t*) l2, (int64_t) l3, (int64_t) l7);
			l8 = (void*) _a1_arr;
			l9 = std_fs$system_write(l6, l8);
			l10 = l9;
			if (l9.tag == 1854u) {
				t1 = l10.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l5 = ((int64_t) l9.payload.i);
			if (l5 == INT64_C(0)) {
				vader_struct_std_io$IOError_t* _a2_obj = (vader_struct_std_io$IOError_t*) vader_gc_alloc(sizeof(vader_struct_std_io$IOError_t));
				vader_obj_header_init(_a2_obj, 1854u);
				_a2_obj->f_msg = 4372u;
				_a2_obj->f_kind = (uint8_t) 0;
				_a2_obj->f_code = INT32_C(0);
				t1 = (void*) _a2_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l3 = vader_chk_add(i64, l3, l5);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1178u, NULL); }
}

static vader_box_t std_fs$close(void* l0) {
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &t1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_fs$File_t*) l0)->f_closed;
	if (!(t0)) {
		((vader_struct_std_fs$File_t*) l0)->f_closed = true;
		t1 = std_fs$system_close(((vader_struct_std_fs$File_t*) l0)->f_handle);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1178u, NULL); }
}

static void* std_fs$create(vader_string_t l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_fs$OpenOptions_t* _a0_obj = (vader_struct_std_fs$OpenOptions_t*) vader_gc_alloc(sizeof(vader_struct_std_fs$OpenOptions_t));
	vader_obj_header_init(_a0_obj, 1850u);
	_a0_obj->f_read = false;
	_a0_obj->f_write = true;
	_a0_obj->f_append = false;
	_a0_obj->f_create = true;
	_a0_obj->f_truncate = true;
	_a0_obj->f_create_new = false;
	l1 = (void*) _a0_obj;
	t0 = std_fs$open(l0, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint32_t std_fs$desired_access(void* l0) {
	uint32_t l1, l2;
	bool t0;
	int32_t t1;
	l1 = (uint32_t) 0;
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_read;
	if (t0) {
		l1 = (uint32_t) (int32_t) INT32_MIN;
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_append;
	if (t0) {
		t1 = ~(INT32_C(2));
		l2 = (uint32_t) (int32_t) t1;
		t1 = (INT32_C(1179926) & l2);
		l2 = (uint32_t) (int32_t) t1;
		t1 = (l1 | l2);
		l1 = (uint32_t) (int32_t) t1;
		return l1;
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_write;
	if (t0) {
		t1 = (l1 | INT32_C(1073741824));
		l1 = (uint32_t) (int32_t) t1;
	}
	return l1;
}

static uint32_t std_fs$disposition(void* l0) {
	bool t0;
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_create_new;
	if (t0) {
		return (uint32_t) 1;
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_create;
	if (t0) {
		t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_truncate;
		if (t0) {
			return (uint32_t) 2;
		}
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_create;
	if (t0) {
		return (uint32_t) 4;
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_truncate;
	if (!(t0)) {
		return (uint32_t) 3;
	}
	return (uint32_t) 5;
}

bool std_fs$exists(vader_string_t l0) {
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_fs$in_working_directory(l0);
	t1 = std_fs$system_exists(t0);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t std_fs$glob_separator(vader_string_t l0) {
	int64_t l1;
	uint8_t l2;
	bool l3;
	l1 = (int64_t) vader_string_byte_len(l0);
	if (l1 == INT64_C(0)) {
		return 0u;
	}
	l1 = vader_chk_sub(i64, l1, INT64_C(1));
	l2 = vader_string_byte_at(l0, (size_t) l1);
	if (l2 == INT32_C(92)) {
		l3 = true;
	} else {
		l3 = l2 == INT32_C(47);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = l2 == INT32_C(58);
	}
	if (!(l3)) {
		return 1381u;
	}
	return 0u;
}

static void* std_fs$handle_of(vader_box_t l0) {
	void* t0;
	if (!(l0.tag == 1818u)) {
		vader_unreachable("@unreachable match: a variant the arms assert cannot occur was reached");
	}
	t0 = l0.payload.obj;
	return t0;
}

static bool std_fs$has_nul(vader_string_t l0) {
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[3] = { &t1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_core$Runtime$bytes(l0);
	t1 = std_core$index_of__u8(t0, (uint8_t) 0);
	{ bool __vret = !(t1.tag == 0u); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t std_fs$in_evaluation_directory(vader_string_t l0, uint8_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l2, &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_host_std_core$Runtime$comptime_working_directory();
	if (l2.tag == 0u) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l2.payload.s;
	t1 = std_path$join_on(t0, l0, l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t std_fs$in_working_directory(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_fs$in_evaluation_directory(l0, (uint8_t) 0);
	return t0;
}

static void* std_fs$invalid_options(vader_string_t l0) {
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &t1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(3228u, l0);
	vader_struct_std_io$IOError_t* _a0_obj = (vader_struct_std_io$IOError_t*) vader_gc_alloc(sizeof(vader_struct_std_io$IOError_t));
	vader_obj_header_init(_a0_obj, 1854u);
	_a0_obj->f_msg = t0;
	_a0_obj->f_kind = (uint8_t) 10;
	_a0_obj->f_code = INT32_C(0);
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_fs$is_a_directory(int32_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_io$IOError_t* _a0_obj = (vader_struct_std_io$IOError_t*) vader_gc_alloc(sizeof(vader_struct_std_io$IOError_t));
	vader_obj_header_init(_a0_obj, 1854u);
	_a0_obj->f_msg = 3230u;
	_a0_obj->f_kind = (uint8_t) 6;
	_a0_obj->f_code = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool std_fs$is_dir(vader_string_t l0) {
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_fs$in_working_directory(l0);
	t1 = std_fs$system_is_dir(t0);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t std_fs$kind_of_attributes(uint32_t l0, uint32_t l1) {
	if ((l0 & INT32_C(1024)) != INT32_C(0)) {
		if ((l1 & INT32_C(536870912)) != INT32_C(0)) {
			return (uint8_t) 2;
		}
	}
	if (!((l0 & INT32_C(16)) != INT32_C(0))) {
		return (uint8_t) 0;
	}
	return (uint8_t) 1;
}

static void* std_fs$list_dir(vader_string_t l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	uint32_t l5, l6;
	uint8_t l7;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l2, &l3, &l4, &l8, &t0, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_fs$glob_separator(l0);
	vader_array_t* _a0_arr = vader_array_new(430u, 1u, VADER_ARRAY_KIND_U16, 1183u);
	((uint16_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint16_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(512));
	l2 = (void*) _a1_arr;
	t1 = concat_3(l0, l1, 489u);
	t0 = system_windows$to_wide(t1);
	l3 = system_windows$find_first_file_w(t0, l2);
	if (l3 == NULL) {
		t0 = std_io$last_io_error(2605u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct___defer_env_std_fs_1_t* _a2_obj = (vader_struct___defer_env_std_fs_1_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_fs_1_t));
	vader_obj_header_init(_a2_obj, 1220u);
	_a2_obj->f_cap_0 = l3;
	t0 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 1005u);
	_a3_closure->code = (void*) &vader_fn_lift___defer_std_fs_0;
	_a3_closure->env = t0;
	t0 = (void*) _a3_closure;
	vader_defer_push(vader_ref_box(t0));
	vader_array_t* _a4_arr = vader_array_new(456u, 0u, VADER_ARRAY_KIND_REF, 1849u);
	l4 = (void*) _a4_arr;
	for (;;) {
		l1 = system_windows$find_data_name(l2);
		if (l1 != 560u) {
			if (l1 != 562u) {
				l5 = system_windows$find_data_attributes(l2);
				l6 = system_windows$find_data_reparse_tag(l2);
				l7 = std_fs$kind_of_attributes(l5, l6);
				vader_struct_std_fs$ListedEntry_t* _a5_obj = (vader_struct_std_fs$ListedEntry_t*) vader_gc_alloc(sizeof(vader_struct_std_fs$ListedEntry_t));
				vader_obj_header_init(_a5_obj, 1849u);
				_a5_obj->f_name = l1;
				_a5_obj->f_kind = l7;
				l8 = (void*) _a5_obj;
				vader_array_push_ref((vader_array_t*) l4, l8);
			}
		}
		t2 = system_windows$find_next_file_w(l3, l2);
		if (!(t2)) {
			vader_defer_pop_exec(1u);
			{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		VADER_POLL()
		continue;
	}
	vader_gc_top = gc_frame.prev;
}

static void* std_fs$one_call(void* l0) {
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if ((t0 <= INT64_C(4294967295))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l0, (int64_t) INT64_C(0), (int64_t) INT64_C(4294967295));
	t1 = (void*) _a0_arr;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_fs$open(vader_string_t l0, void* l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[6] = { &l2, &l3, &l1, &t0, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$refusal_of(l0, l1);
	l3 = l2;
	if (l2.tag == 1854u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = std_fs$in_working_directory(l0);
	l2 = std_fs$system_open(t1, l1);
	l3 = l2;
	if (l2.tag == 1854u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_std_fs$File_t* _a0_obj = (vader_struct_std_fs$File_t*) vader_gc_alloc(sizeof(vader_struct_std_fs$File_t));
	vader_obj_header_init(_a0_obj, 1848u);
	_a0_obj->f_handle = l2;
	_a0_obj->f_closed = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_fs$read_dir(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l1, &l2, &t1, &l0, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_fs$has_nul(l0);
	if (t0) {
		t1 = (void*) &vader_data_35;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = std_fs$in_working_directory(l0);
	l1 = std_fs$list_dir(t2);
	l2 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1854u)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a1_arr = vader_array_reserve(426u, (int64_t) t3, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a1_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		l5 = ((vader_struct_std_fs$ListedEntry_t*) t1)->f_name;
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1177u, l5));
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_fs$read_file_bytes(vader_string_t l0, int64_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l5, l6;
	vader_box_t l7 = vader_box_null(), l8 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[9] = { &l7, &l8, &l2, &l3, &l4, &l9, &l10, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_fs$OpenOptions_t* _a0_obj = (vader_struct_std_fs$OpenOptions_t*) vader_gc_alloc(sizeof(vader_struct_std_fs$OpenOptions_t));
	vader_obj_header_init(_a0_obj, 1850u);
	_a0_obj->f_read = true;
	_a0_obj->f_write = false;
	_a0_obj->f_append = false;
	_a0_obj->f_create = false;
	_a0_obj->f_truncate = false;
	_a0_obj->f_create_new = false;
	l2 = (void*) _a0_obj;
	l3 = std_fs$open(l0, l2);
	l4 = l3;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1854u)) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	vader_struct___defer_env_std_fs_3_t* _a1_obj = (vader_struct___defer_env_std_fs_3_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_fs_3_t));
	vader_obj_header_init(_a1_obj, 1221u);
	_a1_obj->f_cap_0 = l2;
	t0 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 1005u);
	_a2_closure->code = (void*) &vader_fn_lift___defer_std_fs_2;
	_a2_closure->env = t0;
	t0 = (void*) _a2_closure;
	vader_defer_push(vader_ref_box(t0));
	vader_array_t* _a3_arr = vader_array_new(429u, 0u, VADER_ARRAY_KIND_U8, 1182u);
	l3 = (void*) _a3_arr;
	l5 = std_fs$system_size(((vader_struct_std_fs$File_t*) l2)->f_handle);
	t1 = std_fs$reads_whole(l5, l1);
	if (t1) {
		vader_array_t* _a4_arr = vader_array_new(429u, 1u, VADER_ARRAY_KIND_U8, 1182u);
		((uint8_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (uint8_t) INT32_C(0);
		l4 = (void*) _a4_arr;
		l6 = vader_chk_add(i64, l5, INT64_C(1));
		vader_array_t* _a5_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l6);
		l4 = (void*) _a5_arr;
		l7 = std_fs$read_into(((vader_struct_std_fs$File_t*) l2)->f_handle, l4);
		l8 = l7;
		if (l7.tag == 1854u) {
			l9 = l8.payload.obj;
			vader_defer_pop_exec(1u);
			{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = ((int64_t) l7.payload.i);
		if ((l6 <= l5)) {
			vader_array_t* _a6_arr = vader_array_slice((vader_array_t*) l4, (int64_t) INT64_C(0), (int64_t) l6);
			l9 = (void*) _a6_arr;
			vader_defer_pop_exec(1u);
			{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l3 = l4;
	}
	vader_array_t* _a7_arr = vader_array_new(429u, 1u, VADER_ARRAY_KIND_U8, 1182u);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = (uint8_t) INT32_C(0);
	t0 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) INT64_C(65536));
	l4 = (void*) _a8_arr;
	for (;;) {
		t2 = vader_array_length(((vader_array_t*) l3));
		if (!((t2 > l1))) {
			l7 = std_fs$system_read(((vader_struct_std_fs$File_t*) l2)->f_handle, l4);
			l8 = l7;
			if (l7.tag == 1854u) {
				l9 = l8.payload.obj;
				vader_defer_pop_exec(1u);
				{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l5 = ((int64_t) l7.payload.i);
			if (l5 == INT64_C(0)) {
				vader_defer_pop_exec(1u);
				{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
			}
			vader_array_t* _a9_arr = vader_array_slice((vader_array_t*) l4, (int64_t) INT64_C(0), (int64_t) l5);
			l10 = (void*) _a9_arr;
			vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l10);
			VADER_POLL()
			continue;
		}
		break;
	}
	vader_struct_std_io$IOError_t* _a10_obj = (vader_struct_std_io$IOError_t*) vader_gc_alloc(sizeof(vader_struct_std_io$IOError_t));
	vader_obj_header_init(_a10_obj, 1854u);
	_a10_obj->f_msg = 2975u;
	_a10_obj->f_kind = (uint8_t) 0;
	_a10_obj->f_code = INT32_C(0);
	l2 = (void*) _a10_obj;
	vader_defer_pop_exec(1u);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_fs$read_file_string(vader_string_t l0, int64_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l2, &l3, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$read_file_bytes(l0, l1);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1854u)) {
		{ vader_box_t __vret = vader_ref_box(l3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_host_std_core$Runtime$bytes_to_string(l2);
	{ vader_box_t __vret = vader_box_string(1177u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t std_fs$read_into(vader_box_t l0, void* l1) {
	int64_t l2, l3, l4, l5;
	void* l6 = NULL;
	vader_box_t l7 = vader_box_null(), l8 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l7, &l8, &l1, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT64_C(0);
	for (;;) {
		l3 = vader_array_length(((vader_array_t*) l1));
		if ((l2 < l3)) {
			l5 = vader_array_length(((vader_array_t*) l1));
			vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l1, (int64_t) l2, (int64_t) l5);
			l6 = (void*) _a0_arr;
			l7 = std_fs$system_read(l0, l6);
			l8 = l7;
			if (l7.tag == 1854u) {
				t0 = l8.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l4 = ((int64_t) l7.payload.i);
			if (l4 == INT64_C(0)) {
				{ vader_box_t __vret = vader_box_i64(1181u, l2); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l2 = vader_chk_add(i64, l2, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_box_t __vret = vader_box_i64(1181u, l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_fs$reads_whole(int64_t l0, int64_t l1) {
	bool l2;
	if ((l0 >= INT64_C(0))) {
		l2 = (l0 <= l1);
	} else {
		l2 = false;
	}
	if (l2) {
		return (l0 < INT64_C(4294967295));
	}
	return false;
}

static void* std_fs$refine_directory_denial(void* l0, vader_string_t l1) {
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t2, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_std_io$IOError_t*) l0)->f_kind == INT32_C(2)) {
		t0 = std_fs$is_dir(l1);
		if (t0) {
			t1 = ((vader_struct_std_io$IOError_t*) l0)->f_code;
			t2 = std_fs$is_a_directory(t1);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t std_fs$refusal_of(vader_string_t l0, void* l1) {
	bool l2;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_fs$has_nul(l0);
	if (t0) {
		t1 = (void*) &vader_data_35;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_write;
	if (t0) {
		l2 = true;
	} else {
		l2 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_append;
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_read;
	if (!(t0)) {
		if (!(l2)) {
			t1 = std_fs$invalid_options(3448u);
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	{
		t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_create;
		if (!(t0)) {
			t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_create_new;
			if (!(t0)) {
				goto end_33;
			}
		}
		if (!(l2)) {
			t1 = std_fs$invalid_options(2717u);
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} end_33: ;
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_truncate;
	if (t0) {
		t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_write;
		if (!(t0)) {
			t1 = std_fs$invalid_options(3970u);
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_truncate;
	if (t0) {
		t0 = ((vader_struct_std_fs$OpenOptions_t*) l1)->f_append;
		if (t0) {
			t1 = std_fs$invalid_options(3969u);
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1178u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1178u, NULL); }
}

static vader_box_t std_fs$system_close(vader_box_t l0) {
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_fs$handle_of(l0);
	t1 = system_windows$close_handle(t0);
	if (!(t1)) {
		t0 = std_io$last_io_error(2644u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1178u, NULL); }
}

static bool std_fs$system_exists(vader_string_t l0) {
	void* t0 = NULL;
	uint32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = system_windows$to_wide(l0);
	t1 = vader_host_system_windows$get_file_attributes_w(t0);
	{ bool __vret = t1 != INT32_C(-1); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_fs$system_is_dir(vader_string_t l0) {
	uint32_t l1;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = system_windows$to_wide(l0);
	l1 = vader_host_system_windows$get_file_attributes_w(t0);
	if (!(l1 == INT32_C(-1))) {
		{ bool __vret = (l1 & INT32_C(16)) != INT32_C(0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static vader_box_t std_fs$system_open(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	uint32_t l3, l4, l5;
	int32_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l1, &l2, &t1, &t2, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = system_windows$to_wide(l0);
	l3 = std_fs$desired_access(l1);
	t0 = ((INT32_C(1) | INT32_C(2)) | INT32_C(4));
	l4 = (uint32_t) (int32_t) t0;
	l5 = std_fs$disposition(l1);
	l2 = system_windows$create_file_w(l2, l3, l4, vader_box_obj(0u, NULL), l5, (uint32_t) 128, vader_box_obj(0u, NULL));
	if (l2 == NULL) {
		t1 = std_io$last_io_error(2602u);
		t2 = std_fs$refine_directory_denial(t1, l0);
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = vader_ref_box(l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t std_fs$system_read(vader_box_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	uint32_t l5;
	bool t0;
	uint32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$handle_of(l0);
	l3 = std_fs$one_call(l1);
	system_windows$read_file(l2, l3, vader_box_obj(0u, NULL), &t0, &t1);
	l5 = t1;
	l4 = t0;
	if (l4) {
		{ vader_box_t __vret = vader_box_i64(1181u, ((int64_t) (uint32_t) l5)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_host_system_windows$get_last_error();
	if (!(t1 == INT32_C(109))) {
		t2 = std_io$last_io_error(3617u);
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_i64(1181u, INT64_C(0)); }
}

static int64_t std_fs$system_size(vader_box_t l0) {
	void* l1 = NULL;
	bool l2;
	int64_t l3;
	uint32_t t0;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_fs$handle_of(l0);
	t0 = system_windows$get_file_type(l1);
	if (t0 != INT32_C(1)) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
	}
	system_windows$get_file_size_ex(l1, &t1, &t2);
	l3 = t2;
	l2 = t1;
	if (!(l2)) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
	}
	{ int64_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t std_fs$system_write(vader_box_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	uint32_t l5;
	bool t0;
	uint32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$handle_of(l0);
	l3 = std_fs$one_call(l1);
	system_windows$write_file(l2, l3, vader_box_obj(0u, NULL), &t0, &t1);
	l5 = t1;
	l4 = t0;
	if (!(l4)) {
		t2 = std_io$last_io_error(4371u);
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = vader_box_i64(1181u, ((int64_t) (uint32_t) l5)); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_fs$write_file(vader_string_t l0, vader_box_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[7] = { &l1, &l4, &l5, &l2, &l3, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$create(l0);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1854u)) {
		{ vader_box_t __vret = vader_ref_box(l3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = std_fs$File$std_io$Writer$write(l2, l1);
	l5 = std_fs$close(l2);
	if (!(l4.tag == 1854u)) {
		{ vader_box_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l4.payload.obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}
