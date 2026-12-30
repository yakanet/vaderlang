#include "bootstrap.split.h"

static bool system_posix$Fd$Equals$equals(int32_t l0, int32_t l1);

static bool system_posix$Fd$Equals$equals(int32_t l0, int32_t l1) {
	return l0 == l1;
}

bool system_posix$Fd$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	bool t0;
	if (l1.tag == 1132u) {
		l2 = ((int32_t) l1.payload.i);
		t0 = system_posix$Fd$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

int32_t system_posix$closedir(void* l0) {
	int32_t l1;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (t0) {
		vader_host_std_core$Runtime$panic(2030u);
		vader_unreachable("a no-return call returned");
	} else {
		t0 = ((vader_struct_std_core$CResource_t*) l0)->f_lent;
		if (!(t0)) {
			l1 = vader_host_system_posix$closedir$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address);
			((vader_struct_std_core$CResource_t*) l0)->f_freed = true;
			{ int32_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_host_std_core$Runtime$panic(2031u);
		vader_unreachable("a no-return call returned");
	}
	vader_gc_top = gc_frame.prev;
}

vader_box_t system_posix$getcwd(void* l0) {
	uint64_t l1;
	int64_t t0, t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &t2, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	t1 = t0;
	l1 = (uint64_t) (int64_t) t1;
	t2 = vader_host_system_posix$getcwd$extern_import(l0, l1);
	{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t system_posix$modified_at(void* l0) {
	int64_t t0;
	t0 = system_posix$nanoseconds_of_timespec(((vader_struct_system_posix$LinuxArm64Stat_t*) l0)->f_st_mtim);
	return t0;
}

int64_t system_posix$nanoseconds_of_timespec(void* l0) {
	int64_t l1, l2;
	int64_t t0;
	t0 = ((vader_struct_system_posix$Timespec_t*) l0)->f_tv_sec;
	l1 = vader_chk_mul(i64, t0, INT64_C(1000000000));
	l2 = ((vader_struct_system_posix$Timespec_t*) l0)->f_tv_nsec;
	t0 = vader_chk_add(i64, l1, l2);
	return t0;
}

void* system_posix$opendir(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_host_system_posix$opendir$extern_import(l0);
	if (l1.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_std_core$CResource_t* _a0_obj = (vader_struct_std_core$CResource_t*) vader_gc_alloc(sizeof(vader_struct_std_core$CResource_t));
	vader_obj_header_init(_a0_obj, 1783u);
	_a0_obj->f_address = l1;
	_a0_obj->f_freed = false;
	_a0_obj->f_lent = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t system_posix$read(int32_t l0, void* l1) {
	uint64_t l2;
	int64_t t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	t1 = t0;
	l2 = (uint64_t) (int64_t) t1;
	t0 = vader_host_system_posix$read$extern_import(l0, l1, l2);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* system_posix$readdir(void* l0) {
	vader_box_t l1 = vader_box_null();
	bool t0;
	void* t1;
	int64_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l1, &l0, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (t0) {
		vader_host_std_core$Runtime$panic(2061u);
		vader_unreachable("a no-return call returned");
	} else {
		l1 = vader_host_system_posix$readdir$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address);
		if (l1.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		t1 = ((void*) (intptr_t) l1.payload.i);
		t2 = (int64_t) (void*) t1;
		t3 = vader_host___c_struct_at_system_posix_LinuxDirent(t2);
		{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

int64_t system_posix$readlink(vader_string_t l0, void* l1) {
	uint64_t l2;
	int64_t t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	t1 = t0;
	l2 = (uint64_t) (int64_t) t1;
	t0 = vader_host_system_posix$readlink$extern_import(l0, l1, l2);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t system_posix$write(int32_t l0, void* l1) {
	uint64_t l2;
	int64_t t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	t1 = t0;
	l2 = (uint64_t) (int64_t) t1;
	t0 = vader_host_system_posix$write$extern_import(l0, l1, l2);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
