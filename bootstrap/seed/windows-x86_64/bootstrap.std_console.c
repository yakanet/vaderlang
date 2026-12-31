#include "bootstrap.split.h"

static bool std_console$Stream$Equals$equals(uint8_t l0, uint8_t l1);
static bool std_console$has_console_mode(void* l0);
static bool std_console$is_console(uint8_t l0);
static void* std_console$std_handle(uint8_t l0);
static bool std_console$stderr_is_console(void);
static bool std_console$stderr_is_console$singleton(void);
static bool std_console$stdout_is_console(void);
static bool std_console$stdout_is_console$singleton(void);
static void std_console$write(uint8_t l0, vader_string_t l1);
static int32_t std_console$write_bytes(uint8_t l0, void* l1);
static bool std_console$write_text(uint8_t l0, vader_string_t l1);

vader_box_t vader_fn_tramp_std_console$stderr_is_console$keep(void* env) {
	(void) env;
	std_console$stderr_is_console$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_std_console$stderr_is_console$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_std_console$stderr_is_console$keep);

vader_box_t vader_fn_tramp_std_console$stdout_is_console$keep(void* env) {
	(void) env;
	std_console$stdout_is_console$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_std_console$stdout_is_console$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_std_console$stdout_is_console$keep);

static bool std_console$Stream$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool std_console$Stream$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1139u) {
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

static bool std_console$has_console_mode(void* l0) {
	bool t0;
	uint32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == NULL)) {
		system_windows$get_console_mode(l0, &t0, &t1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool std_console$is_console(uint8_t l0) {
	bool l1;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		t0 = __atomic_load_n(&vader_global$std_console$stdout_is_console$state, __ATOMIC_ACQUIRE);
		if (t0 == INT32_C(2)) {
			l1 = vader_global$std_console$stdout_is_console$instance;
		} else {
			l1 = std_console$stdout_is_console();
		}
		{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	t0 = __atomic_load_n(&vader_global$std_console$stderr_is_console$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l1 = vader_global$std_console$stderr_is_console$instance;
	} else {
		l1 = std_console$stderr_is_console();
	}
	{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_console$std_handle(uint8_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		t0 = system_windows$get_std_handle((uint32_t) -11);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	t0 = system_windows$get_std_handle((uint32_t) -12);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_console$stderr_is_console(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int32_t t0;
	bool t1;
	void* t2 = NULL;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_console$stderr_is_console$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$std_console$stderr_is_console$instance;
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = __atomic_load_n(&vader_global$std_console$stderr_is_console$gate, __ATOMIC_ACQUIRE);
	if (t2 == NULL) {
		std_runtime_scheduler$lock_gates();
		t2 = __atomic_load_n(&vader_global$std_console$stderr_is_console$gate, __ATOMIC_ACQUIRE);
		t3 = std_runtime_scheduler$gate_or_new(t2);
		__atomic_store_n(&vader_global$std_console$stderr_is_console$gate, t3, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t2 = __atomic_load_n(&vader_global$std_console$stderr_is_console$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t2);
	l1 = (void*) &vader_fn_static_std_console$stderr_is_console$keep;
	t1 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t1)) {
		vader_host_std_core$Runtime$panic(3721u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$std_console$stderr_is_console$instance;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void std_console$stderr_is_console$keep(void) {
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_console$stderr_is_console$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = std_console$stderr_is_console$singleton();
		vader_global$std_console$stderr_is_console$instance = t1;
		__atomic_store_n(&vader_global$std_console$stderr_is_console$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool std_console$stderr_is_console$singleton(void) {
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_console$std_handle((uint8_t) 1);
	t1 = std_console$has_console_mode(t0);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_console$stdout_is_console(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int32_t t0;
	bool t1;
	void* t2 = NULL;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_console$stdout_is_console$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$std_console$stdout_is_console$instance;
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = __atomic_load_n(&vader_global$std_console$stdout_is_console$gate, __ATOMIC_ACQUIRE);
	if (t2 == NULL) {
		std_runtime_scheduler$lock_gates();
		t2 = __atomic_load_n(&vader_global$std_console$stdout_is_console$gate, __ATOMIC_ACQUIRE);
		t3 = std_runtime_scheduler$gate_or_new(t2);
		__atomic_store_n(&vader_global$std_console$stdout_is_console$gate, t3, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t2 = __atomic_load_n(&vader_global$std_console$stdout_is_console$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t2);
	l1 = (void*) &vader_fn_static_std_console$stdout_is_console$keep;
	t1 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t1)) {
		vader_host_std_core$Runtime$panic(3723u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$std_console$stdout_is_console$instance;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void std_console$stdout_is_console$keep(void) {
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_console$stdout_is_console$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = std_console$stdout_is_console$singleton();
		vader_global$std_console$stdout_is_console$instance = t1;
		__atomic_store_n(&vader_global$std_console$stdout_is_console$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool std_console$stdout_is_console$singleton(void) {
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_console$std_handle((uint8_t) 0);
	t1 = std_console$has_console_mode(t0);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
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
	void* l2 = NULL;
	bool t0;
	uint32_t t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_console$std_handle(l0);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(-1); }
	}
	system_windows$write_file(l2, l1, vader_box_obj(0u, NULL), &t0, &t1);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(-1); }
	}
	t2 = vader_array_length(((vader_array_t*) l1));
	{ int32_t __vret = ((int32_t) (int64_t) t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_console$write_text(uint8_t l0, vader_string_t l1) {
	int64_t l2;
	void* l3 = NULL;
	void* l5 = NULL;
	int32_t l4;
	bool t0;
	void* t1 = NULL;
	uint32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l3, &l5, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((bool) vader_string_is_ascii(l1)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = std_console$is_console(l0);
	if (t0) {
		l2 = (int64_t) vader_string_byte_len(l1);
		vader_array_t* _a0_arr = vader_array_new(430u, 1u, VADER_ARRAY_KIND_U16, 1183u);
		((uint16_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint16_t) INT32_C(0);
		t1 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t1, (int64_t) l2);
		l3 = (void*) _a1_arr;
		l4 = ((int32_t) (int64_t) l2);
		l4 = system_windows$multi_byte_to_wide_char((uint32_t) 65001, (uint32_t) 0, l1, l4, l3);
		l5 = std_console$std_handle(l0);
		if ((l4 > INT32_C(0))) {
			if (l5 == NULL) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
			l2 = ((int64_t) (int32_t) l4);
			vader_array_t* _a2_arr = vader_array_slice((vader_array_t*) l3, (int64_t) INT64_C(0), (int64_t) l2);
			l3 = (void*) _a2_arr;
			system_windows$write_console_w(l5, l3, vader_box_obj(0u, NULL), &t0, &t2);
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}
