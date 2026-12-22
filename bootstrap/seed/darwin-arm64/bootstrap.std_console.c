#include "bootstrap.split.h"

static bool std_console$Stream$Equals$equals(uint8_t l0, uint8_t l1);
static void std_console$write(uint8_t l0, vader_string_t l1);
static int32_t std_console$write_bytes(uint8_t l0, void* l1);
static bool std_console$write_text(uint8_t l0, vader_string_t l1);

static bool std_console$Stream$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool std_console$Stream$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1080u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = std_console$Stream$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

void std_console$eprintln__string(vader_string_t l0) {
	vader_string_t l1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = concat_2(l0, 2u);
	std_console$write((uint8_t) 1, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void std_console$write(uint8_t l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int64_t l3, l4, l5, l8;
	int32_t l7;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l2, &l6, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_console$write_text(l0, l1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_host_std_core$Runtime$bytes(l1);
	l3 = INT64_C(0);
	for (;;) {
		l4 = vader_array_length(((vader_array_t*) l2));
		if (!((l3 >= l4))) {
			l5 = vader_array_length(((vader_array_t*) l2));
			vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l2, (int64_t) l3, (int64_t) l5);
			l6 = (void*) _a0_arr;
			l7 = std_console$write_bytes(l0, l6);
			if ((l7 <= INT32_C(0))) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l8 = ((int64_t) (int32_t) l7);
			l3 = vader_chk_add(i64, l3, l8);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t std_console$write_bytes(uint8_t l0, void* l1) {
	int32_t l2;
	int64_t l3;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		l2 = INT32_C(1);
	} else {
		l2 = INT32_C(2);
	}
	l3 = system_posix$write(l2, l1);
	if ((l3 < INT64_C(0))) {
		t0 = vader_host_system_runtime$vader_last_errno();
		if (t0 == INT32_C(32)) {
			vader_host_system_runtime$vader_end_on_broken_pipe();
			{ int32_t __vret = ((int32_t) (int64_t) l3); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ int32_t __vret = ((int32_t) (int64_t) l3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ int32_t __vret = ((int32_t) (int64_t) l3); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_console$write_text(uint8_t l0, vader_string_t l1) {
	return false;
}
