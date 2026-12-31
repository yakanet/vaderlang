#include "bootstrap.split.h"

static bool std_tty$covers(void* l0, uint32_t l1);
static vader_string_t std_tty$escape(bool l0, vader_string_t l1);
static bool std_tty$no_color_set(void);
static bool std_tty$no_color_set$singleton(void);
static uint32_t std_tty$output_handle(uint8_t l0);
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
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_std_tty$no_color_set$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_std_tty$no_color_set$keep);

vader_box_t vader_fn_tramp_std_tty$stderr_is_tty$keep(void* env) {
	(void) env;
	std_tty$stderr_is_tty$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_std_tty$stderr_is_tty$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_std_tty$stderr_is_tty$keep);

vader_box_t vader_fn_tramp_std_tty$stdout_is_tty$keep(void* env) {
	(void) env;
	std_tty$stdout_is_tty$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_std_tty$stdout_is_tty$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_std_tty$stdout_is_tty$keep);

vader_string_t std_tty$bold(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(635u, l0);
	return t0;
}

int64_t std_tty$cell_width(uint32_t l0) {
	uint32_t l1;
	int32_t t0;
	void* t1;
	bool t2;
	t0 = ((int32_t) (uint32_t) l0);
	l1 = (uint32_t) (int32_t) t0;
	if ((l1 < INT32_C(768))) {
		return INT64_C(1);
	}
	t1 = (void*) &vader_data_46;
	t2 = std_tty$covers(t1, l1);
	if (t2) {
		return INT64_C(0);
	}
	t1 = (void*) &vader_data_47;
	t2 = std_tty$covers(t1, l1);
	if (!(t2)) {
		return INT64_C(1);
	}
	return INT64_C(2);
}

vader_box_t std_tty$columns(uint8_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t l6, l7;
	uint32_t t0;
	bool t1;
	int16_t t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l1, &l2, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_tty$output_handle(l0);
	l1 = system_windows$get_std_handle(t0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	vader_struct_system_windows$Coord_t* _a0_obj = (vader_struct_system_windows$Coord_t*) vader_gc_alloc(sizeof(vader_struct_system_windows$Coord_t));
	vader_obj_header_init(_a0_obj, 1884u);
	_a0_obj->f_X = (int16_t) 0;
	_a0_obj->f_Y = (int16_t) 0;
	l2 = (void*) _a0_obj;
	vader_struct_system_windows$Coord_t* _a1_obj = (vader_struct_system_windows$Coord_t*) vader_gc_alloc(sizeof(vader_struct_system_windows$Coord_t));
	vader_obj_header_init(_a1_obj, 1884u);
	_a1_obj->f_X = (int16_t) 0;
	_a1_obj->f_Y = (int16_t) 0;
	l3 = (void*) _a1_obj;
	vader_struct_system_windows$SmallRect_t* _a2_obj = (vader_struct_system_windows$SmallRect_t*) vader_gc_alloc(sizeof(vader_struct_system_windows$SmallRect_t));
	vader_obj_header_init(_a2_obj, 1885u);
	_a2_obj->f_Left = (int16_t) 0;
	_a2_obj->f_Top = (int16_t) 0;
	_a2_obj->f_Right = (int16_t) 0;
	_a2_obj->f_Bottom = (int16_t) 0;
	l4 = (void*) _a2_obj;
	vader_struct_system_windows$Coord_t* _a3_obj = (vader_struct_system_windows$Coord_t*) vader_gc_alloc(sizeof(vader_struct_system_windows$Coord_t));
	vader_obj_header_init(_a3_obj, 1884u);
	_a3_obj->f_X = (int16_t) 0;
	_a3_obj->f_Y = (int16_t) 0;
	l5 = (void*) _a3_obj;
	vader_struct_system_windows$ConsoleScreenBufferInfo_t* _a4_obj = (vader_struct_system_windows$ConsoleScreenBufferInfo_t*) vader_gc_alloc(sizeof(vader_struct_system_windows$ConsoleScreenBufferInfo_t));
	vader_obj_header_init(_a4_obj, 1883u);
	_a4_obj->f_dwSize = l2;
	_a4_obj->f_dwCursorPosition = l3;
	_a4_obj->f_wAttributes = (uint16_t) 0;
	_a4_obj->f_srWindow = l4;
	_a4_obj->f_dwMaximumWindowSize = l5;
	l2 = (void*) _a4_obj;
	t1 = system_windows$get_console_screen_buffer_info(l1, l2);
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t2 = ((vader_struct_system_windows$SmallRect_t*) ((vader_struct_system_windows$ConsoleScreenBufferInfo_t*) l2)->f_srWindow)->f_Right;
	l6 = ((int32_t) (int16_t) t2);
	t2 = ((vader_struct_system_windows$SmallRect_t*) ((vader_struct_system_windows$ConsoleScreenBufferInfo_t*) l2)->f_srWindow)->f_Left;
	l7 = ((int32_t) (int16_t) t2);
	t3 = vader_chk_sub(i32, l6, l7);
	l6 = vader_chk_add(i32, t3, INT32_C(1));
	if (!((l6 <= INT32_C(0)))) {
		{ vader_box_t __vret = vader_box_i32(1180u, l6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static bool std_tty$covers(void* l0, uint32_t l1) {
	int64_t l2, l3, l4, l5;
	uint32_t l6;
	int64_t t0;
	int32_t t1;
	l2 = INT64_C(0);
	t0 = vader_array_length(((vader_array_t*) l0));
	l3 = vader_div_i64(t0, INT64_C(2));
	while ((l2 < l3)) {
		t0 = vader_chk_add(i64, l2, l3);
		l4 = vader_div_i64(t0, INT64_C(2));
		t0 = vader_chk_mul(i64, l4, INT64_C(2));
		l5 = vader_chk_add(i64, t0, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		l6 = (uint32_t) (int32_t) t1;
		if ((l1 > l6)) {
			l2 = vader_chk_add(i64, l4, INT64_C(1));
			continue;
		}
		l3 = l4;
	}
	l3 = vader_chk_mul(i64, l2, INT64_C(2));
	l4 = vader_array_length(((vader_array_t*) l0));
	if ((l3 < l4)) {
		l2 = vader_chk_mul(i64, l2, INT64_C(2));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		t1 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2];
		l6 = (uint32_t) (int32_t) t1;
		return (l1 >= l6);
	}
	return false;
}

vader_string_t std_tty$cyan(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(641u, l0);
	return t0;
}

vader_string_t std_tty$dim(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(637u, l0);
	return t0;
}

static vader_string_t std_tty$escape(bool l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0) {
		t0 = concat_3(21u, l1, 3356u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 0u; }
}

bool std_tty$is_tty(uint8_t l0) {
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
	t0 = std_tty$paint(640u, l0);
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
		vader_host_std_core$Runtime$panic(3717u);
		vader_unreachable("a no-return call returned");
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
	l0 = std_env$get_env(999u);
	if (l0.tag == 0u) {
		l1 = 0u;
		l2 = 0u;
		{ bool __vret = l1 != l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l0.payload.s;
	l2 = 0u;
	{ bool __vret = l1 != l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint32_t std_tty$output_handle(uint8_t l0) {
	if (l0 == INT32_C(0)) {
		return (uint32_t) -11;
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return (uint32_t) -12;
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
	l4 = std_tty$escape(l2, 629u);
	t0 = concat_3(l3, l1, l4);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_tty$probe_tty(uint8_t l0) {
	void* l1 = NULL;
	bool l2;
	uint32_t l3;
	uint32_t t0;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_tty$output_handle(l0);
	l1 = system_windows$get_std_handle(t0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	system_windows$get_console_mode(l1, &t1, &t0);
	l3 = t0;
	l2 = t1;
	if (!(l2)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t2 = (l3 | INT32_C(4));
	l3 = (uint32_t) (int32_t) t2;
	t1 = system_windows$set_console_mode(l1, l3);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_tty$red(vader_string_t l0) {
	vader_string_t t0;
	t0 = std_tty$paint(638u, l0);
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
		vader_host_std_core$Runtime$panic(3722u);
		vader_unreachable("a no-return call returned");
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
		vader_host_std_core$Runtime$panic(3724u);
		vader_unreachable("a no-return call returned");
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
	t0 = std_tty$paint(639u, l0);
	return t0;
}
