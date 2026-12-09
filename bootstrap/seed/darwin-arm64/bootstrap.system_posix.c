#include "bootstrap.split.h"

static bool system_posix$Fd$Equals$equals(int32_t l0, int32_t l1);

static bool system_posix$Fd$Equals$equals(int32_t l0, int32_t l1) {
	return l0 == l1;
}

bool system_posix$Fd$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	bool t0;
	if (l1.tag == 666u) {
		l2 = ((int32_t) l1.payload.i);
		t0 = system_posix$Fd$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

int32_t system_posix$sys_closedir(void* l0) {
	int32_t l1;
	bool t0;
	void** gc_raw_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (t0) {
		vader_unreachable("`closedir`: `dir`, a `Dir`, was freed already");
	} else {
		t0 = ((vader_struct_std_core$CResource_t*) l0)->f_lent;
		if (!(t0)) {
			l1 = vader_host_system_posix$sys_closedir$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address);
			((vader_struct_std_core$CResource_t*) l0)->f_freed = true;
			{ int32_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_unreachable("`closedir`: `dir`, a `Dir`, was only lent by C, which takes it back itself");
	}
	vader_gc_top = gc_frame.prev;
}

void* system_posix$sys_opendir(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	void* t0 = NULL;
	vader_box_t* gc_roots[1] = { &l1 };
	void** gc_raw_roots[1] = { &t0 };
	vader_string_t* gc_atom_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 1u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = vader_host_system_posix$sys_opendir$extern_import(l0);
	if (l1.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_std_core$CResource_t* _a0_obj = (vader_struct_std_core$CResource_t*) vader_gc_alloc(sizeof(vader_struct_std_core$CResource_t));
	vader_obj_header_init(_a0_obj, 1211u);
	_a0_obj->f_address = l1;
	_a0_obj->f_freed = false;
	_a0_obj->f_lent = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t system_posix$sys_readdir(void* l0) {
	bool t0;
	vader_box_t t1 = vader_box_null();
	vader_box_t* gc_roots[1] = { &t1 };
	void** gc_raw_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 1u, gc_roots, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CResource_t*) l0)->f_freed;
	if (!(t0)) {
		t1 = vader_host_system_posix$sys_readdir$extern_import(((vader_struct_std_core$CResource_t*) l0)->f_address);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_unreachable("`readdir`: `dir`, a `Dir`, was freed already");
	vader_gc_top = gc_frame.prev;
}

vader_string_t system_posix$up_to_nul(void* l0) {
	int64_t l1, l2, l3;
	vader_box_t t0 = vader_box_null();
	uint8_t t1;
	void* t2 = NULL;
	vader_string_t t3 = 0;
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[2] = { &l0, &t2 };
	vader_string_t* gc_atom_roots[1] = { &t3 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 2u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) l0));
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l2, 704u);
		t1 = ((uint8_t) t0.payload.i);
		if (t1 == INT32_C(0)) {
			l1 = l2;
			break;
		}
		l2 = (l2 + INT64_C(1));
	}
	vader_array_t* _a1_arr = vader_array_slice((vader_array_t*) l0, (int64_t) INT64_C(0), (int64_t) l1);
	t2 = (void*) _a1_arr;
	t3 = vader_host_std_core$Runtime$bytes_to_string(t2);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}
