#include "bootstrap.split.h"

static vader_box_t std_fs$File$std_io$Writer$write(void* l0, vader_box_t l1);
static int32_t std_fs$access_mode(void* l0);
static vader_box_t std_fs$close(void* l0);
static void* std_fs$create(vader_string_t l0);
static int32_t std_fs$fd_of(vader_box_t l0);
static bool std_fs$has_nul(vader_string_t l0);
static vader_string_t std_fs$in_evaluation_directory(vader_string_t l0, uint8_t l1);
static vader_string_t std_fs$in_working_directory(vader_string_t l0);
static void* std_fs$invalid_options(vader_string_t l0);
static void* std_fs$is_a_directory(int32_t l0);
static bool std_fs$is_directory_descriptor(int32_t l0);
static uint8_t std_fs$kind_of_dirent(vader_string_t l0, vader_string_t l1, int32_t l2);
static uint8_t std_fs$kind_of_mode(int64_t l0);
static void* std_fs$list_dir(vader_string_t l0);
static void* std_fs$open(vader_string_t l0, void* l1);
static int32_t std_fs$open_flags(void* l0);
static int32_t std_fs$probe(vader_string_t l0, bool l1, void* l2);
static void* std_fs$read_file_bytes(vader_string_t l0, int64_t l1);
static vader_box_t std_fs$read_into(vader_box_t l0, void* l1);
static bool std_fs$reads_whole(int64_t l0, int64_t l1);
static vader_box_t std_fs$refusal_of(vader_string_t l0, void* l1);
static void* std_fs$stat_record(vader_string_t l0, bool l1);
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
	system_posix$closedir(((vader_struct___defer_env_std_fs_1_t*) l0)->f_cap_0);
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

static int32_t std_fs$access_mode(void* l0) {
	bool l1;
	bool t0;
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_write;
	if (t0) {
		l1 = true;
	} else {
		l1 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_append;
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_read;
	if (t0) {
		if (l1) {
			return INT32_C(2);
		}
	}
	if (!(l1)) {
		return INT32_C(0);
	}
	return INT32_C(1);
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

static int32_t std_fs$fd_of(vader_box_t l0) {
	int32_t t0;
	if (!(l0.tag == 1141u)) {
		vader_unreachable("@unreachable match: a variant the arms assert cannot occur was reached");
	}
	t0 = ((int32_t) l0.payload.i);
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
	t0 = std_fs$in_evaluation_directory(l0, (uint8_t) 2);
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

static bool std_fs$is_directory_descriptor(int32_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t t0;
	uint16_t t1;
	uint8_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_system_posix$Timespec_t* _a0_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a0_obj, 1881u);
	_a0_obj->f_tv_sec = INT64_C(0);
	_a0_obj->f_tv_nsec = INT64_C(0);
	l1 = (void*) _a0_obj;
	vader_struct_system_posix$Timespec_t* _a1_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a1_obj, 1881u);
	_a1_obj->f_tv_sec = INT64_C(0);
	_a1_obj->f_tv_nsec = INT64_C(0);
	l2 = (void*) _a1_obj;
	vader_struct_system_posix$Timespec_t* _a2_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a2_obj, 1881u);
	_a2_obj->f_tv_sec = INT64_C(0);
	_a2_obj->f_tv_nsec = INT64_C(0);
	l3 = (void*) _a2_obj;
	vader_struct_system_posix$Timespec_t* _a3_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a3_obj, 1881u);
	_a3_obj->f_tv_sec = INT64_C(0);
	_a3_obj->f_tv_nsec = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_struct_system_posix$DarwinStat_t* _a4_obj = (vader_struct_system_posix$DarwinStat_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$DarwinStat_t));
	vader_obj_header_init(_a4_obj, 1877u);
	_a4_obj->f_st_dev = INT32_C(0);
	_a4_obj->f_st_mode = (uint16_t) 0;
	_a4_obj->f_st_nlink = (uint16_t) 0;
	_a4_obj->f_st_ino = (uint64_t) 0;
	_a4_obj->f_st_uid = (uint32_t) 0;
	_a4_obj->f_st_gid = (uint32_t) 0;
	_a4_obj->f_st_rdev = INT32_C(0);
	_a4_obj->f_st_atimespec = l1;
	_a4_obj->f_st_mtimespec = l2;
	_a4_obj->f_st_ctimespec = l3;
	_a4_obj->f_st_birthtimespec = l4;
	_a4_obj->f_st_size = INT64_C(0);
	l1 = (void*) _a4_obj;
	t0 = vader_host_system_posix$fstat(l0, l1);
	if (t0 == INT32_C(0)) {
		t1 = ((vader_struct_system_posix$DarwinStat_t*) l1)->f_st_mode;
		t2 = std_fs$kind_of_mode(((int64_t) (uint16_t) t1));
		{ bool __vret = t2 == INT32_C(1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static uint8_t std_fs$kind_of_dirent(vader_string_t l0, vader_string_t l1, int32_t l2) {
	void* l3 = NULL;
	uint8_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l3, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 != INT32_C(0)) {
		t0 = std_fs$kind_of_mode((((int64_t) (int32_t) l2) << INT64_C(12)));
		{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = concat_3(l0, 609u, l1);
	l3 = std_fs$stat_record(t1, false);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1854u)) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 3; }
	}
	{ uint8_t __vret = ((vader_struct_std_fs$StatRecord_t*) l3)->f_kind; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t std_fs$kind_of_mode(int64_t l0) {
	int64_t l1;
	l1 = (l0 & INT64_C(61440));
	if (l1 == INT64_C(32768)) {
		return (uint8_t) 0;
	}
	if (l1 == INT64_C(16384)) {
		return (uint8_t) 1;
	}
	if (!(l1 == INT64_C(40960))) {
		return (uint8_t) 3;
	}
	return (uint8_t) 2;
}

static void* std_fs$list_dir(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	vader_string_t l5 = 0;
	int32_t l6;
	uint8_t l7;
	void* t0 = NULL;
	uint8_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l1, &l2, &l3, &l4, &l8, &t0, &l0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = system_posix$opendir(l0);
	if (l1 == NULL) {
		t0 = std_io$last_io_error(2605u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct___defer_env_std_fs_1_t* _a0_obj = (vader_struct___defer_env_std_fs_1_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_fs_1_t));
	vader_obj_header_init(_a0_obj, 1220u);
	_a0_obj->f_cap_0 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_fs_0;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t0));
	vader_array_t* _a2_arr = vader_array_new(456u, 0u, VADER_ARRAY_KIND_REF, 1849u);
	l2 = (void*) _a2_arr;
	for (;;) {
		l4 = system_posix$readdir(l1);
		if (!(l4 == NULL)) {
			l3 = l4;
			l5 = std_core$string_until_nul(((vader_struct_system_posix$DarwinDirent_t*) l3)->f_d_name);
			if (!(l5 != 560u)) {
				VADER_POLL()
				continue;
			}
			if (!(l5 != 562u)) {
				VADER_POLL()
				continue;
			}
			t1 = ((vader_struct_system_posix$DarwinDirent_t*) l3)->f_d_type;
			l6 = ((int32_t) (uint8_t) t1);
			l7 = std_fs$kind_of_dirent(l0, l5, l6);
			vader_struct_std_fs$ListedEntry_t* _a3_obj = (vader_struct_std_fs$ListedEntry_t*) vader_gc_alloc(sizeof(vader_struct_std_fs$ListedEntry_t));
			vader_obj_header_init(_a3_obj, 1849u);
			_a3_obj->f_name = l5;
			_a3_obj->f_kind = l7;
			l8 = (void*) _a3_obj;
			vader_array_push_ref((vader_array_t*) l2, l8);
			VADER_POLL()
			continue;
		}
		break;
	}
	vader_defer_pop_exec(1u);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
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

static int32_t std_fs$open_flags(void* l0) {
	int32_t l1;
	bool t0;
	l1 = std_fs$access_mode(l0);
	l1 = (INT32_C(16777216) | l1);
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_append;
	if (t0) {
		l1 = (l1 | INT32_C(8));
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_create;
	if (t0) {
		l1 = (l1 | INT32_C(512));
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_truncate;
	if (t0) {
		l1 = (l1 | INT32_C(1024));
	}
	t0 = ((vader_struct_std_fs$OpenOptions_t*) l0)->f_create_new;
	if (t0) {
		l1 = ((l1 | INT32_C(512)) | INT32_C(2048));
		return l1;
	}
	return l1;
}

static int32_t std_fs$probe(vader_string_t l0, bool l1, void* l2) {
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l2, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1)) {
		t0 = vader_host_system_posix$lstat(l0, l2);
		{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_host_system_posix$stat(l0, l2);
	{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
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

static void* std_fs$stat_record(vader_string_t l0, bool l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	uint8_t l6;
	int64_t l7, l8, l9;
	int32_t t0;
	uint16_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l2, &l3, &l4, &l5, &t2, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_system_posix$Timespec_t* _a0_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a0_obj, 1881u);
	_a0_obj->f_tv_sec = INT64_C(0);
	_a0_obj->f_tv_nsec = INT64_C(0);
	l2 = (void*) _a0_obj;
	vader_struct_system_posix$Timespec_t* _a1_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a1_obj, 1881u);
	_a1_obj->f_tv_sec = INT64_C(0);
	_a1_obj->f_tv_nsec = INT64_C(0);
	l3 = (void*) _a1_obj;
	vader_struct_system_posix$Timespec_t* _a2_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a2_obj, 1881u);
	_a2_obj->f_tv_sec = INT64_C(0);
	_a2_obj->f_tv_nsec = INT64_C(0);
	l4 = (void*) _a2_obj;
	vader_struct_system_posix$Timespec_t* _a3_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a3_obj, 1881u);
	_a3_obj->f_tv_sec = INT64_C(0);
	_a3_obj->f_tv_nsec = INT64_C(0);
	l5 = (void*) _a3_obj;
	vader_struct_system_posix$DarwinStat_t* _a4_obj = (vader_struct_system_posix$DarwinStat_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$DarwinStat_t));
	vader_obj_header_init(_a4_obj, 1877u);
	_a4_obj->f_st_dev = INT32_C(0);
	_a4_obj->f_st_mode = (uint16_t) 0;
	_a4_obj->f_st_nlink = (uint16_t) 0;
	_a4_obj->f_st_ino = (uint64_t) 0;
	_a4_obj->f_st_uid = (uint32_t) 0;
	_a4_obj->f_st_gid = (uint32_t) 0;
	_a4_obj->f_st_rdev = INT32_C(0);
	_a4_obj->f_st_atimespec = l2;
	_a4_obj->f_st_mtimespec = l3;
	_a4_obj->f_st_ctimespec = l4;
	_a4_obj->f_st_birthtimespec = l5;
	_a4_obj->f_st_size = INT64_C(0);
	l2 = (void*) _a4_obj;
	t0 = std_fs$probe(l0, l1, l2);
	if (!(t0 != INT32_C(0))) {
		t1 = ((vader_struct_system_posix$DarwinStat_t*) l2)->f_st_mode;
		l6 = std_fs$kind_of_mode(((int64_t) (uint16_t) t1));
		t1 = ((vader_struct_system_posix$DarwinStat_t*) l2)->f_st_mode;
		l7 = (((int64_t) (uint16_t) t1) & INT64_C(4095));
		l8 = ((vader_struct_system_posix$DarwinStat_t*) l2)->f_st_size;
		l9 = system_posix$modified_at(l2);
		vader_struct_std_fs$StatRecord_t* _a5_obj = (vader_struct_std_fs$StatRecord_t*) vader_gc_alloc(sizeof(vader_struct_std_fs$StatRecord_t));
		vader_obj_header_init(_a5_obj, 1851u);
		_a5_obj->f_kind = l6;
		_a5_obj->f_permissions = l7;
		_a5_obj->f_size = l8;
		_a5_obj->f_modification_time = l9;
		t2 = (void*) _a5_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = std_io$last_io_error(2604u);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t std_fs$system_close(vader_box_t l0) {
	int32_t t0, t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_fs$fd_of(l0);
	t1 = vader_host_system_posix$close(t0);
	if (!(t1 != INT32_C(0))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1178u, NULL); }
	}
	t2 = std_io$last_io_error(2644u);
	{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_fs$system_exists(vader_string_t l0) {
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .natoms = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_host_system_posix$access(l0, INT32_C(0));
	{ bool __vret = t0 == INT32_C(0); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_fs$system_is_dir(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t t0;
	uint16_t t1;
	uint8_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l1, &l2, &l3, &l4, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_system_posix$Timespec_t* _a0_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a0_obj, 1881u);
	_a0_obj->f_tv_sec = INT64_C(0);
	_a0_obj->f_tv_nsec = INT64_C(0);
	l1 = (void*) _a0_obj;
	vader_struct_system_posix$Timespec_t* _a1_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a1_obj, 1881u);
	_a1_obj->f_tv_sec = INT64_C(0);
	_a1_obj->f_tv_nsec = INT64_C(0);
	l2 = (void*) _a1_obj;
	vader_struct_system_posix$Timespec_t* _a2_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a2_obj, 1881u);
	_a2_obj->f_tv_sec = INT64_C(0);
	_a2_obj->f_tv_nsec = INT64_C(0);
	l3 = (void*) _a2_obj;
	vader_struct_system_posix$Timespec_t* _a3_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a3_obj, 1881u);
	_a3_obj->f_tv_sec = INT64_C(0);
	_a3_obj->f_tv_nsec = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_struct_system_posix$DarwinStat_t* _a4_obj = (vader_struct_system_posix$DarwinStat_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$DarwinStat_t));
	vader_obj_header_init(_a4_obj, 1877u);
	_a4_obj->f_st_dev = INT32_C(0);
	_a4_obj->f_st_mode = (uint16_t) 0;
	_a4_obj->f_st_nlink = (uint16_t) 0;
	_a4_obj->f_st_ino = (uint64_t) 0;
	_a4_obj->f_st_uid = (uint32_t) 0;
	_a4_obj->f_st_gid = (uint32_t) 0;
	_a4_obj->f_st_rdev = INT32_C(0);
	_a4_obj->f_st_atimespec = l1;
	_a4_obj->f_st_mtimespec = l2;
	_a4_obj->f_st_ctimespec = l3;
	_a4_obj->f_st_birthtimespec = l4;
	_a4_obj->f_st_size = INT64_C(0);
	l1 = (void*) _a4_obj;
	t0 = vader_host_system_posix$stat(l0, l1);
	if (t0 == INT32_C(0)) {
		t1 = ((vader_struct_system_posix$DarwinStat_t*) l1)->f_st_mode;
		t2 = std_fs$kind_of_mode(((int64_t) (uint16_t) t1));
		{ bool __vret = t2 == INT32_C(1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static vader_box_t std_fs$system_open(vader_string_t l0, void* l1) {
	int32_t l2;
	void* t0 = NULL;
	int32_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$open_flags(l1);
	l2 = vader_host_system_posix$open(l0, l2, INT32_C(438));
	if ((l2 < INT32_C(0))) {
		t0 = std_io$last_io_error(2602u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = std_fs$access_mode(l1);
	if (t1 == INT32_C(0)) {
		t2 = std_fs$is_directory_descriptor(l2);
		if (t2) {
			vader_host_system_posix$close(l2);
			t0 = std_fs$is_a_directory(INT32_C(21));
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_box_t __vret = vader_box_i32(1141u, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = vader_box_i32(1141u, l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t std_fs$system_read(vader_box_t l0, void* l1) {
	int64_t l2;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = std_fs$fd_of(l0);
		l2 = system_posix$read(t0, l1);
		if (!((l2 >= INT64_C(0)))) {
			t0 = vader_host_system_runtime$vader_last_errno();
			if (!(t0 != INT32_C(4))) {
				VADER_POLL()
				continue;
			}
			t1 = std_io$last_io_error(3617u);
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ vader_box_t __vret = vader_box_i64(1181u, l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t std_fs$system_size(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t t0, t1;
	uint16_t t2;
	uint8_t t3;
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_system_posix$Timespec_t* _a0_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a0_obj, 1881u);
	_a0_obj->f_tv_sec = INT64_C(0);
	_a0_obj->f_tv_nsec = INT64_C(0);
	l1 = (void*) _a0_obj;
	vader_struct_system_posix$Timespec_t* _a1_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a1_obj, 1881u);
	_a1_obj->f_tv_sec = INT64_C(0);
	_a1_obj->f_tv_nsec = INT64_C(0);
	l2 = (void*) _a1_obj;
	vader_struct_system_posix$Timespec_t* _a2_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a2_obj, 1881u);
	_a2_obj->f_tv_sec = INT64_C(0);
	_a2_obj->f_tv_nsec = INT64_C(0);
	l3 = (void*) _a2_obj;
	vader_struct_system_posix$Timespec_t* _a3_obj = (vader_struct_system_posix$Timespec_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$Timespec_t));
	vader_obj_header_init(_a3_obj, 1881u);
	_a3_obj->f_tv_sec = INT64_C(0);
	_a3_obj->f_tv_nsec = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_struct_system_posix$DarwinStat_t* _a4_obj = (vader_struct_system_posix$DarwinStat_t*) vader_gc_alloc(sizeof(vader_struct_system_posix$DarwinStat_t));
	vader_obj_header_init(_a4_obj, 1877u);
	_a4_obj->f_st_dev = INT32_C(0);
	_a4_obj->f_st_mode = (uint16_t) 0;
	_a4_obj->f_st_nlink = (uint16_t) 0;
	_a4_obj->f_st_ino = (uint64_t) 0;
	_a4_obj->f_st_uid = (uint32_t) 0;
	_a4_obj->f_st_gid = (uint32_t) 0;
	_a4_obj->f_st_rdev = INT32_C(0);
	_a4_obj->f_st_atimespec = l1;
	_a4_obj->f_st_mtimespec = l2;
	_a4_obj->f_st_ctimespec = l3;
	_a4_obj->f_st_birthtimespec = l4;
	_a4_obj->f_st_size = INT64_C(0);
	l1 = (void*) _a4_obj;
	t0 = std_fs$fd_of(l0);
	t1 = vader_host_system_posix$fstat(t0, l1);
	if (t1 != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
	}
	t2 = ((vader_struct_system_posix$DarwinStat_t*) l1)->f_st_mode;
	t3 = std_fs$kind_of_mode(((int64_t) (uint16_t) t2));
	if (!(t3 != INT32_C(0))) {
		t4 = ((vader_struct_system_posix$DarwinStat_t*) l1)->f_st_size;
		{ int64_t __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
}

static vader_box_t std_fs$system_write(vader_box_t l0, void* l1) {
	int64_t l2;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = std_fs$fd_of(l0);
		l2 = system_posix$write(t0, l1);
		if (!((l2 >= INT64_C(0)))) {
			t0 = vader_host_system_runtime$vader_last_errno();
			if (!(t0 != INT32_C(4))) {
				VADER_POLL()
				continue;
			}
			t1 = std_io$last_io_error(4371u);
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ vader_box_t __vret = vader_box_i64(1181u, l2); vader_gc_top = gc_frame.prev; return __vret; }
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
