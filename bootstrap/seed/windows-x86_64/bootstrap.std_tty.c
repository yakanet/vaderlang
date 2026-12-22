#include "bootstrap.split.h"

static vader_string_t std_tty$escape(bool l0, vader_string_t l1);
static bool std_tty$is_tty(uint8_t l0);
static bool std_tty$no_color_set(void);
static bool std_tty$no_color_set$singleton(void);
static vader_string_t std_tty$paint(vader_string_t l0, vader_string_t l1);
static bool std_tty$probe_tty(uint8_t l0);
static bool std_tty$should_colorize(void);
static bool std_tty$stderr_is_tty(void);
static bool std_tty$stderr_is_tty$singleton(void);
static bool std_tty$stdout_is_tty(void);
static bool std_tty$stdout_is_tty$singleton(void);

vader_box_t vader_fn_tramp_std_tty$no_color_set$keep(void* env) {
	(void) env;
	std_tty$no_color_set$keep();
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static_std_tty$no_color_set$keep = VADER_STATIC_FN(966u, &vader_fn_tramp_std_tty$no_color_set$keep);

vader_box_t vader_fn_tramp_std_tty$stderr_is_tty$keep(void* env) {
	(void) env;
	std_tty$stderr_is_tty$keep();
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static_std_tty$stderr_is_tty$keep = VADER_STATIC_FN(966u, &vader_fn_tramp_std_tty$stderr_is_tty$keep);

vader_box_t vader_fn_tramp_std_tty$stdout_is_tty$keep(void* env) {
	(void) env;
	std_tty$stdout_is_tty$keep();
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static_std_tty$stdout_is_tty$keep = VADER_STATIC_FN(966u, &vader_fn_tramp_std_tty$stdout_is_tty$keep);

vader_string_t std_tty$bold(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(577u, l0);
	return t0;
}

vader_string_t std_tty$cyan(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(583u, l0);
	return t0;
}

vader_string_t std_tty$dim(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(579u, l0);
	return t0;
}

static vader_string_t std_tty$escape(bool l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0) {
		t0 = concat_3(18u, l1, 3117u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 0u; }
}

static bool std_tty$is_tty(uint8_t l0) {
	bool l1;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		t0 = __atomic_load_n(&vader_global$std_tty$stdout_is_tty$state, __ATOMIC_ACQUIRE);
		if (t0 == INT32_C(2)) {
			l1 = vader_global$std_tty$stdout_is_tty$instance;
		} else {
			l1 = std_tty$stdout_is_tty();
		}
		{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	t0 = __atomic_load_n(&vader_global$std_tty$stderr_is_tty$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l1 = vader_global$std_tty$stderr_is_tty$instance;
	} else {
		l1 = std_tty$stderr_is_tty();
	}
	{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_tty$magenta(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(582u, l0);
	return t0;
}

static bool std_tty$no_color_set(void) {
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
	t0 = __atomic_load_n(&vader_global$std_tty$no_color_set$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$std_tty$no_color_set$instance;
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = __atomic_load_n(&vader_global$std_tty$no_color_set$gate, __ATOMIC_ACQUIRE);
	if (t2 == NULL) {
		std_runtime_scheduler$lock_gates();
		t2 = __atomic_load_n(&vader_global$std_tty$no_color_set$gate, __ATOMIC_ACQUIRE);
		t3 = std_runtime_scheduler$gate_or_new(t2);
		__atomic_store_n(&vader_global$std_tty$no_color_set$gate, t3, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t2 = __atomic_load_n(&vader_global$std_tty$no_color_set$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t2);
	l1 = (void*) &vader_fn_static_std_tty$no_color_set$keep;
	t1 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t1)) {
		vader_unreachable("singleton `no_color_set` called while it initialises");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$std_tty$no_color_set$instance;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void std_tty$no_color_set$keep(void) {
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_tty$no_color_set$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = std_tty$no_color_set$singleton();
		vader_global$std_tty$no_color_set$instance = t1;
		__atomic_store_n(&vader_global$std_tty$no_color_set$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool std_tty$no_color_set$singleton(void) {
	vader_box_t l0 = vader_box_null();
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l0 = std_env$get_env(928u);
	if (l0.tag == 0u) {
		l1 = 0u;
		l2 = 0u;
		{ bool __vret = l1 != l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l0.payload.s;
	l2 = 0u;
	{ bool __vret = l1 != l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t std_tty$paint(vader_string_t l0, vader_string_t l1) {
	bool l2;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_tty$should_colorize();
	l3 = std_tty$escape(l2, l0);
	l4 = std_tty$escape(l2, 572u);
	t0 = concat_3(l3, l1, l4);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_tty$probe_tty(uint8_t l0) {
	uint32_t l1, l4;
	void* l2 = NULL;
	bool l3;
	bool t0;
	uint32_t t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		l1 = (uint32_t) -11;
	} else {
		if (!(l0 == INT32_C(1))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = (uint32_t) -12;
	}
	l2 = system_windows$get_std_handle(l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	system_windows$get_console_mode(l2, &t0, &t1);
	l4 = t1;
	l3 = t0;
	l1 = l4;
	if (!(l3)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t2 = (l1 | INT32_C(4));
	l1 = (uint32_t) (int32_t) t2;
	t0 = system_windows$set_console_mode(l2, l1);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_tty$red(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(580u, l0);
	return t0;
}

static bool std_tty$should_colorize(void) {
	bool l0;
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = std_tty$is_tty((uint8_t) 0);
	if (t0) {
		l0 = true;
	} else {
		l0 = std_tty$is_tty((uint8_t) 1);
	}
	if (l0) {
		t1 = __atomic_load_n(&vader_global$std_tty$no_color_set$state, __ATOMIC_ACQUIRE);
		if (t1 == INT32_C(2)) {
			l0 = vader_global$std_tty$no_color_set$instance;
		} else {
			l0 = std_tty$no_color_set();
		}
		{ bool __vret = !(l0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool std_tty$stderr_is_tty(void) {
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
	t0 = __atomic_load_n(&vader_global$std_tty$stderr_is_tty$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$std_tty$stderr_is_tty$instance;
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = __atomic_load_n(&vader_global$std_tty$stderr_is_tty$gate, __ATOMIC_ACQUIRE);
	if (t2 == NULL) {
		std_runtime_scheduler$lock_gates();
		t2 = __atomic_load_n(&vader_global$std_tty$stderr_is_tty$gate, __ATOMIC_ACQUIRE);
		t3 = std_runtime_scheduler$gate_or_new(t2);
		__atomic_store_n(&vader_global$std_tty$stderr_is_tty$gate, t3, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t2 = __atomic_load_n(&vader_global$std_tty$stderr_is_tty$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t2);
	l1 = (void*) &vader_fn_static_std_tty$stderr_is_tty$keep;
	t1 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t1)) {
		vader_unreachable("singleton `stderr_is_tty` called while it initialises");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$std_tty$stderr_is_tty$instance;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void std_tty$stderr_is_tty$keep(void) {
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_tty$stderr_is_tty$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = std_tty$stderr_is_tty$singleton();
		vader_global$std_tty$stderr_is_tty$instance = t1;
		__atomic_store_n(&vader_global$std_tty$stderr_is_tty$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool std_tty$stderr_is_tty$singleton(void) {
	bool t0;
	t0 = std_tty$probe_tty((uint8_t) 1);
	return t0;
}

static bool std_tty$stdout_is_tty(void) {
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
	t0 = __atomic_load_n(&vader_global$std_tty$stdout_is_tty$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$std_tty$stdout_is_tty$instance;
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = __atomic_load_n(&vader_global$std_tty$stdout_is_tty$gate, __ATOMIC_ACQUIRE);
	if (t2 == NULL) {
		std_runtime_scheduler$lock_gates();
		t2 = __atomic_load_n(&vader_global$std_tty$stdout_is_tty$gate, __ATOMIC_ACQUIRE);
		t3 = std_runtime_scheduler$gate_or_new(t2);
		__atomic_store_n(&vader_global$std_tty$stdout_is_tty$gate, t3, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t2 = __atomic_load_n(&vader_global$std_tty$stdout_is_tty$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t2);
	l1 = (void*) &vader_fn_static_std_tty$stdout_is_tty$keep;
	t1 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t1)) {
		vader_unreachable("singleton `stdout_is_tty` called while it initialises");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$std_tty$stdout_is_tty$instance;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void std_tty$stdout_is_tty$keep(void) {
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_tty$stdout_is_tty$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = std_tty$stdout_is_tty$singleton();
		vader_global$std_tty$stdout_is_tty$instance = t1;
		__atomic_store_n(&vader_global$std_tty$stdout_is_tty$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool std_tty$stdout_is_tty$singleton(void) {
	bool t0;
	t0 = std_tty$probe_tty((uint8_t) 0);
	return t0;
}

vader_string_t std_tty$yellow(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(581u, l0);
	return t0;
}
