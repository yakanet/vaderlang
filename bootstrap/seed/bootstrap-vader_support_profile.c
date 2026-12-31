#include "bootstrap.split.h"

static bool __lambda_vader_support_profile_1(void* l0);
static bool __lambda_vader_support_profile_2(void* l0);
static bool __lambda_vader_support_profile_3(void* l0, void* l1);
static bool vader_support_profile$ProfPhase$Equals$equals(uint8_t l0, uint8_t l1);
static void vader_support_profile$add_change(void* l0, void* l1, void* l2);
static void* vader_support_profile$build_log(void);
static void* vader_support_profile$build_log$singleton(void);
static vader_string_t vader_support_profile$display_duration(int64_t l0);
static void vader_support_profile$log_begin(uint8_t l0);
static void vader_support_profile$log_end(uint8_t l0, int64_t l1);
static bool vader_support_profile$measuring(void);
static vader_string_t vader_support_profile$open_name(vader_box_t l0);
static vader_string_t vader_support_profile$painted_name(int64_t l0, vader_string_t l1);
static vader_string_t vader_support_profile$phase_name(uint8_t l0);
static void vader_support_profile$print_line(int64_t l0, vader_string_t l1, vader_string_t l2, int64_t l3);
static void vader_support_profile$print_step(void* l0);
static void* vader_support_profile$profiler(void);
static void* vader_support_profile$profiler$singleton(void);
static bool vader_support_profile$profiling(void);
static bool vader_support_profile$profiling$singleton(void);
static void* vader_support_profile$read_counters(void);
static vader_string_t vader_support_profile$right(vader_string_t l0, int64_t l1);
static vader_string_t vader_support_profile$stage_detail(void* l0);
static int32_t vader_support_profile$step_of(uint8_t l0);

vader_box_t vader_fn_tramp___lambda_vader_support_profile_0(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_support_profile_0());
}

vader_fn_t vader_fn_static___lambda_vader_support_profile_0 = VADER_STATIC_FN(1020u, &vader_fn_tramp___lambda_vader_support_profile_0);

vader_box_t vader_fn_tramp_vader_support_profile$build_log$keep(void* env) {
	(void) env;
	vader_support_profile$build_log$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_vader_support_profile$build_log$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_vader_support_profile$build_log$keep);

vader_box_t vader_fn_tramp_vader_support_profile$profiler$keep(void* env) {
	(void) env;
	vader_support_profile$profiler$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_vader_support_profile$profiler$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_vader_support_profile$profiler$keep);

vader_box_t vader_fn_tramp_vader_support_profile$profiling$keep(void* env) {
	(void) env;
	vader_support_profile$profiling$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_vader_support_profile$profiling$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_vader_support_profile$profiling$keep);

void* __lambda_vader_support_profile_0(void) {
	void* l0 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_support_profile$Counters_t* _a0_obj = (vader_struct_vader_support_profile$Counters_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$Counters_t));
	vader_obj_header_init(_a0_obj, 2949u);
	_a0_obj->f_peak_rss = INT64_C(0);
	_a0_obj->f_copied = INT64_C(0);
	_a0_obj->f_allocated = INT64_C(0);
	_a0_obj->f_allocations = INT64_C(0);
	_a0_obj->f_collections = INT64_C(0);
	l0 = (void*) _a0_obj;
	vader_struct_vader_support_profile$PassTotals_t* _a1_obj = (vader_struct_vader_support_profile$PassTotals_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$PassTotals_t));
	vader_obj_header_init(_a1_obj, 2951u);
	_a1_obj->f_wall_ns = INT64_C(0);
	_a1_obj->f_calls = INT64_C(0);
	_a1_obj->f_change = l0;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_support_profile_1(void* l0) {
	int64_t t0;
	t0 = ((vader_struct_vader_support_profile$PassTime_t*) l0)->f_ns;
	return (t0 >= INT64_C(100000));
}

static bool __lambda_vader_support_profile_2(void* l0) {
	int64_t l1, l2;
	int64_t t0;
	l1 = ((vader_struct_vader_support_profile$StageTime_t*) l0)->f_sources_ns;
	l2 = ((vader_struct_vader_support_profile$StageTime_t*) l0)->f_bodies_ns;
	t0 = vader_chk_add(i64, l1, l2);
	return (t0 >= INT64_C(100000));
}

static bool __lambda_vader_support_profile_3(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_vader_support_profile$StageTime_t*) l1)->f_name;
	l3 = ((vader_struct___lambda_env_vader_support_profile_4_t*) l0)->f_cap_0;
	return l2 == l3;
}

static bool vader_support_profile$ProfPhase$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_support_profile$ProfPhase$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1164u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_support_profile$ProfPhase$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static void vader_support_profile$add_change(void* l0, void* l1, void* l2) {
	int64_t l3, l4, l5;
	l3 = ((vader_struct_vader_support_profile$Counters_t*) l0)->f_peak_rss;
	l4 = ((vader_struct_vader_support_profile$Counters_t*) l2)->f_peak_rss;
	l5 = ((vader_struct_vader_support_profile$Counters_t*) l1)->f_peak_rss;
	l4 = vader_chk_sub(i64, l4, l5);
	l3 = vader_chk_add(i64, l3, l4);
	((vader_struct_vader_support_profile$Counters_t*) l0)->f_peak_rss = l3;
	l3 = ((vader_struct_vader_support_profile$Counters_t*) l0)->f_copied;
	l4 = ((vader_struct_vader_support_profile$Counters_t*) l2)->f_copied;
	l5 = ((vader_struct_vader_support_profile$Counters_t*) l1)->f_copied;
	l4 = vader_chk_sub(i64, l4, l5);
	l3 = vader_chk_add(i64, l3, l4);
	((vader_struct_vader_support_profile$Counters_t*) l0)->f_copied = l3;
	l3 = ((vader_struct_vader_support_profile$Counters_t*) l0)->f_allocated;
	l4 = ((vader_struct_vader_support_profile$Counters_t*) l2)->f_allocated;
	l5 = ((vader_struct_vader_support_profile$Counters_t*) l1)->f_allocated;
	l4 = vader_chk_sub(i64, l4, l5);
	l3 = vader_chk_add(i64, l3, l4);
	((vader_struct_vader_support_profile$Counters_t*) l0)->f_allocated = l3;
	l3 = ((vader_struct_vader_support_profile$Counters_t*) l0)->f_allocations;
	l4 = ((vader_struct_vader_support_profile$Counters_t*) l2)->f_allocations;
	l5 = ((vader_struct_vader_support_profile$Counters_t*) l1)->f_allocations;
	l4 = vader_chk_sub(i64, l4, l5);
	l3 = vader_chk_add(i64, l3, l4);
	((vader_struct_vader_support_profile$Counters_t*) l0)->f_allocations = l3;
	l3 = ((vader_struct_vader_support_profile$Counters_t*) l0)->f_collections;
	l4 = ((vader_struct_vader_support_profile$Counters_t*) l2)->f_collections;
	l5 = ((vader_struct_vader_support_profile$Counters_t*) l1)->f_collections;
	l4 = vader_chk_sub(i64, l4, l5);
	l3 = vader_chk_add(i64, l3, l4);
	((vader_struct_vader_support_profile$Counters_t*) l0)->f_collections = l3;
	return;
}

static void* vader_support_profile$build_log(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int32_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$build_log$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_support_profile$build_log$instance;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_support_profile$build_log$gate, __ATOMIC_ACQUIRE);
	if (t1 == NULL) {
		std_runtime_scheduler$lock_gates();
		t1 = __atomic_load_n(&vader_global$vader_support_profile$build_log$gate, __ATOMIC_ACQUIRE);
		t2 = std_runtime_scheduler$gate_or_new(t1);
		__atomic_store_n(&vader_global$vader_support_profile$build_log$gate, t2, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t1 = __atomic_load_n(&vader_global$vader_support_profile$build_log$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t1);
	l1 = (void*) &vader_fn_static_vader_support_profile$build_log$keep;
	t3 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t3)) {
		vader_host_std_core$Runtime$panic(3713u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_support_profile$build_log$instance;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_support_profile$build_log$keep(void) {
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$build_log$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_support_profile$build_log$singleton();
		vader_global$vader_support_profile$build_log$instance = t1;
		__atomic_store_n(&vader_global$vader_support_profile$build_log$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_support_profile$build_log$singleton(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(889u, 0u, VADER_ARRAY_KIND_REF, 2950u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(891u, 0u, VADER_ARRAY_KIND_REF, 2953u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a2_arr;
	vader_struct_vader_support_profile$BuildLog_t* _a3_obj = (vader_struct_vader_support_profile$BuildLog_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$BuildLog_t));
	vader_obj_header_init(_a3_obj, 2948u);
	_a3_obj->f_verbose = false;
	_a3_obj->f_step = INT32_C(-1);
	_a3_obj->f_passes = l0;
	_a3_obj->f_note = 0u;
	_a3_obj->f_stages = l1;
	_a3_obj->f_built = l2;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_support_profile$display_duration(int64_t l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	double t0;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l1, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 < INT64_C(10000000))) {
		t0 = ((double) (int64_t) l0) / 1000000.0;
		t1 = std_numbers$to_fixed(t0, INT64_C(1));
		t2 = concat_2(t1, 255u);
		{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 < INT64_C(1000000000)))) {
		t0 = ((double) (int64_t) l0) / 1000000000.0;
		t1 = std_numbers$to_fixed(t0, INT64_C(2));
		t2 = concat_2(t1, 302u);
		{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(23));
	l2 = INT64_C(0);
	l3 = vader_div_i64(l0, INT64_C(1000000));
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 255u);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_support_profile$log_begin(uint8_t l0) {
	void* l1 = NULL;
	int32_t l2, l3;
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$build_log$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l1 = vader_global$vader_support_profile$build_log$instance;
	} else {
		l1 = vader_support_profile$build_log();
	}
	t1 = ((vader_struct_vader_support_profile$BuildLog_t*) l1)->f_verbose;
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_support_profile$step_of(l0);
	l3 = ((vader_struct_vader_support_profile$BuildLog_t*) l1)->f_step;
	if ((l2 > l3)) {
		vader_support_profile$print_step(l1);
		((vader_struct_vader_support_profile$BuildLog_t*) l1)->f_step = l2;
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_support_profile$log_end(uint8_t l0, int64_t l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	vader_string_t l3 = 0;
	int64_t l5, l6, l8;
	int32_t t0;
	bool t1;
	vader_string_t t2 = 0;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l4, &l7, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$build_log$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l2 = vader_global$vader_support_profile$build_log$instance;
	} else {
		l2 = vader_support_profile$build_log();
	}
	t1 = ((vader_struct_vader_support_profile$BuildLog_t*) l2)->f_verbose;
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = vader_support_profile$phase_name(l0);
	l4 = ((vader_struct_vader_support_profile$BuildLog_t*) l2)->f_passes;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		t2 = ((vader_struct_vader_support_profile$PassTime_t*) l7)->f_name;
		if (t2 == l3) {
			t3 = ((vader_struct_vader_support_profile$PassTime_t*) l7)->f_ns;
			l8 = vader_chk_add(i64, t3, l1);
			((vader_struct_vader_support_profile$PassTime_t*) l7)->f_ns = l8;
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l6 = (l6 + INT64_C(1));
	}
	l2 = ((vader_struct_vader_support_profile$BuildLog_t*) l2)->f_passes;
	vader_struct_vader_support_profile$PassTime_t* _a1_obj = (vader_struct_vader_support_profile$PassTime_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$PassTime_t));
	vader_obj_header_init(_a1_obj, 2950u);
	_a1_obj->f_name = l3;
	_a1_obj->f_ns = l1;
	l4 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_support_profile$measuring(void) {
	bool l0;
	void* l1 = NULL;
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$profiling$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l0 = vader_global$vader_support_profile$profiling$instance;
	} else {
		l0 = vader_support_profile$profiling();
	}
	if (l0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = __atomic_load_n(&vader_global$vader_support_profile$build_log$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l1 = vader_global$vader_support_profile$build_log$instance;
	} else {
		l1 = vader_support_profile$build_log();
	}
	t1 = ((vader_struct_vader_support_profile$BuildLog_t*) l1)->f_verbose;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_support_profile$note_stage(vader_string_t l0, bool l1, int64_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l7, l8;
	int32_t t0;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l3, &l4, &l5, &l6, &l9, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$build_log$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l3 = vader_global$vader_support_profile$build_log$instance;
	} else {
		l3 = vader_support_profile$build_log();
	}
	t1 = ((vader_struct_vader_support_profile$BuildLog_t*) l3)->f_verbose;
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_support_profile$BuildLog_t*) l3)->f_stages;
	vader_struct___lambda_env_vader_support_profile_4_t* _a0_obj = (vader_struct___lambda_env_vader_support_profile_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_support_profile_4_t));
	vader_obj_header_init(_a0_obj, 1554u);
	_a0_obj->f_cap_0 = l0;
	l5 = (void*) _a0_obj;
	l6 = vader_box_obj(0u, NULL).payload.obj;
	l7 = vader_array_length(((vader_array_t*) l4));
	l8 = INT64_C(0);
	{
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			t1 = __lambda_vader_support_profile_3(l5, l9);
			if (t1) {
				l6 = l9;
				goto end_30;
			}
			l8 = (l8 + INT64_C(1));
		}
		l6 = vader_box_obj(0u, NULL).payload.obj;
	} end_30: ;
	l4 = l6;
	if (l4 == NULL) {
		l5 = ((vader_struct_vader_support_profile$BuildLog_t*) l3)->f_stages;
		vader_struct_vader_support_profile$StageTime_t* _a2_obj = (vader_struct_vader_support_profile$StageTime_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$StageTime_t));
		vader_obj_header_init(_a2_obj, 2953u);
		_a2_obj->f_name = l0;
		_a2_obj->f_sources_ns = INT64_C(0);
		_a2_obj->f_bodies_ns = INT64_C(0);
		l6 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l5, l6);
		l5 = ((vader_struct_vader_support_profile$BuildLog_t*) l3)->f_stages;
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_support_profile$BuildLog_t*) l3)->f_stages));
		l7 = vader_chk_sub(i64, t2, INT64_C(1));
		vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		l3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
	} else {
		l3 = l4;
	}
	if (l1) {
		t2 = ((vader_struct_vader_support_profile$StageTime_t*) l3)->f_bodies_ns;
		l7 = vader_chk_add(i64, t2, l2);
		((vader_struct_vader_support_profile$StageTime_t*) l3)->f_bodies_ns = l7;
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t2 = ((vader_struct_vader_support_profile$StageTime_t*) l3)->f_sources_ns;
	l7 = vader_chk_add(i64, t2, l2);
	((vader_struct_vader_support_profile$StageTime_t*) l3)->f_sources_ns = l7;
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_support_profile$open_name(vader_box_t l0) {
	uint8_t t0;
	vader_string_t t1;
	if (!(l0.tag == 0u)) {
		t0 = ((uint8_t) l0.payload.i);
		t1 = vader_support_profile$phase_name(t0);
		return t1;
	}
	return 3494u;
}

static vader_string_t vader_support_profile$painted_name(int64_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT64_C(0)) {
		t0 = std_tty$cyan(l1);
		l2 = std_tty$bold(t0);
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT64_C(2)) {
		l2 = std_tty$magenta(l1);
	} else {
		l2 = l1;
	}
	{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_support_profile$phase_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 3315u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 4003u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2667u;
	} else if (l0 == INT32_C(3)) {
		l1 = 3334u;
	} else if (l0 == INT32_C(4)) {
		l1 = 3597u;
	} else if (l0 == INT32_C(5)) {
		l1 = 2621u;
	} else if (l0 == INT32_C(6)) {
		l1 = 2622u;
	} else if (l0 == INT32_C(7)) {
		l1 = 2839u;
	} else if (l0 == INT32_C(8)) {
		l1 = 2534u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2549u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2617u;
	} else if (l0 == INT32_C(11)) {
		l1 = 3309u;
	} else if (l0 == INT32_C(12)) {
		l1 = 4277u;
	} else {
		if (!(l0 == INT32_C(13))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 3612u;
	}
	return l1;
}

static void vader_support_profile$print_line(int64_t l0, vader_string_t l1, vader_string_t l2, int64_t l3) {
	int64_t l4;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 7u };
	void* gc_roots[7] = { &l1, &l2, &l5, &l6, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_chk_mul(i64, INT64_C(2), l0);
	l4 = vader_chk_add(i64, INT64_C(2), l4);
	l5 = std_string$pad_end(0u, l4, 32u);
	l4 = vader_chk_mul(i64, INT64_C(2), l0);
	l4 = vader_chk_sub(i64, INT64_C(14), l4);
	l6 = std_string$pad_end(l1, l4, 32u);
	l6 = vader_support_profile$painted_name(l0, l6);
	t0 = vader_support_profile$display_duration(l3);
	l7 = vader_support_profile$right(t0, INT64_C(7));
	if ((l3 >= INT64_C(1000000000))) {
		l8 = std_tty$yellow(l7);
	} else {
		l8 = l7;
	}
	t0 = std_string$pad_end(l2, INT64_C(32), 32u);
	l7 = std_tty$dim(t0);
	t0 = concat_6(l5, l6, 22u, l7, 22u, l8);
	std_console$eprintln__string(t0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_support_profile$print_step(void* l0) {
	int64_t l1, l3, l4, l5, l13, l14;
	void* l2 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int32_t l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	vader_box_t t3 = vader_box_null();
	vader_string_t t4 = 0;
	int64_t t5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 3u };
	void* gc_roots[11] = { &t3, &l0, &l2, &l9, &l10, &l11, &l12, &t2, &l7, &l8, &t4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_verbose;
	if (t0) {
		t1 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_step;
		if ((t1 < INT32_C(0))) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l1 = INT64_C(0);
		l2 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_passes;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			l5 = ((vader_struct_vader_support_profile$PassTime_t*) t2)->f_ns;
			l1 = vader_chk_add(i64, l1, l5);
			l4 = (l4 + INT64_C(1));
		}
		l2 = (void*) &vader_data_34;
		l6 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_step;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t3 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l7 = t3.payload.s;
		l8 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_note;
		vader_support_profile$print_line(INT64_C(0), l7, l8, l1);
		t4 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_note;
		if (t4 == 0u) {
			t5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_passes));
			if ((t5 > INT64_C(1))) {
				l2 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_passes;
				l1 = vader_array_length(((vader_array_t*) l2));
				l3 = INT64_C(0);
				while ((l3 < l1)) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
					l9 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
					t0 = __lambda_vader_support_profile_1(l9);
					if (t0) {
						l10 = l9;
						l7 = ((vader_struct_vader_support_profile$PassTime_t*) l10)->f_name;
						l4 = ((vader_struct_vader_support_profile$PassTime_t*) l10)->f_ns;
						vader_support_profile$print_line(INT64_C(1), l7, 0u, l4);
					}
					l3 = (l3 + INT64_C(1));
					VADER_POLL()
				}
			}
		}
		l9 = ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_stages;
		vader_array_t* _a3_arr = vader_array_new(891u, 0u, VADER_ARRAY_KIND_REF, 2953u);
		l10 = (void*) _a3_arr;
		l1 = vader_array_length(((vader_array_t*) l9));
		l3 = INT64_C(0);
		while ((l3 < l1)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			l11 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l3);
			t0 = __lambda_vader_support_profile_2(l11);
			if (t0) {
				l12 = l11;
				vader_array_push_ref((vader_array_t*) l10, l12);
			}
			l3 = (l3 + INT64_C(1));
		}
		l2 = l10;
		t0 = std_core$is_empty__vader_support_profile_StageTime(l2);
		if (!(t0)) {
			l1 = INT64_C(0);
			l9 = l2;
			l3 = vader_array_length(((vader_array_t*) l9));
			l4 = INT64_C(0);
			while ((l4 < l3)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l9);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				l10 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l4);
				l5 = ((vader_struct_vader_support_profile$StageTime_t*) l10)->f_sources_ns;
				l13 = ((vader_struct_vader_support_profile$StageTime_t*) l10)->f_bodies_ns;
				l14 = vader_chk_add(i64, l5, l13);
				l1 = vader_chk_add(i64, l1, l14);
				l4 = (l4 + INT64_C(1));
			}
			vader_support_profile$print_line(INT64_C(1), 3749u, 0u, l1);
			l1 = vader_array_length(((vader_array_t*) l2));
			l3 = INT64_C(0);
			while ((l3 < l1)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l3)
				l9 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l3);
				l7 = ((vader_struct_vader_support_profile$StageTime_t*) l9)->f_name;
				l8 = vader_support_profile$stage_detail(l9);
				l4 = ((vader_struct_vader_support_profile$StageTime_t*) l9)->f_sources_ns;
				l5 = ((vader_struct_vader_support_profile$StageTime_t*) l9)->f_bodies_ns;
				l13 = vader_chk_add(i64, l4, l5);
				vader_support_profile$print_line(INT64_C(2), l7, l8, l13);
				l3 = (l3 + INT64_C(1));
				VADER_POLL()
			}
		}
		vader_array_clear((vader_array_t*) ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_passes);
		vader_array_clear((vader_array_t*) ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_stages);
		VADER_SATB_ATOM((vader_struct_vader_support_profile$BuildLog_t*) l0, ((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_note);
		((vader_struct_vader_support_profile$BuildLog_t*) l0)->f_note = 0u;
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_support_profile$prof_begin(uint8_t l0) {
	void* l1 = NULL;
	void* l6 = NULL;
	vader_box_t l2 = vader_box_null();
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	bool l5;
	int64_t l7;
	bool t0;
	int32_t t1;
	uint8_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 3u };
	void* gc_roots[6] = { &l2, &l1, &l6, &l3, &l4, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_support_profile$measuring();
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = __atomic_load_n(&vader_global$vader_support_profile$profiler$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l1 = vader_global$vader_support_profile$profiler$instance;
	} else {
		l1 = vader_support_profile$profiler();
	}
	l2 = ((vader_struct_vader_support_profile$Profiler_t*) l1)->f_open;
	if (!(l2.tag == 0u)) {
		l3 = vader_support_profile$phase_name(l0);
		l3 = concat_3(1374u, l3, 212u);
		t2 = ((uint8_t) l2.payload.i);
		t3 = vader_support_profile$phase_name(t2);
		l4 = concat_2(t3, 481u);
		t3 = concat_2(l3, l4);
		std_console$eprintln__string(t3);
	}
	vader_support_profile$log_begin(l0);
	VADER_SATB_BOX((vader_struct_vader_support_profile$Profiler_t*) l1, ((vader_struct_vader_support_profile$Profiler_t*) l1)->f_open);
	((vader_struct_vader_support_profile$Profiler_t*) l1)->f_open = vader_box_i32(1164u, (int32_t)(uint32_t) l0);
	VADER_WRITE_BARRIER((vader_struct_vader_support_profile$Profiler_t*) l1);
	t1 = __atomic_load_n(&vader_global$vader_support_profile$profiling$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l5 = vader_global$vader_support_profile$profiling$instance;
	} else {
		l5 = vader_support_profile$profiling();
	}
	if (l5) {
		l6 = vader_support_profile$read_counters();
		VADER_SATB_REF((vader_struct_vader_support_profile$Profiler_t*) l1, ((vader_struct_vader_support_profile$Profiler_t*) l1)->f_start);
		((vader_struct_vader_support_profile$Profiler_t*) l1)->f_start = l6;
		VADER_WRITE_BARRIER((vader_struct_vader_support_profile$Profiler_t*) l1);
		l7 = std_time$monotonic();
		((vader_struct_vader_support_profile$Profiler_t*) l1)->f_started = l7;
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = std_time$monotonic();
	((vader_struct_vader_support_profile$Profiler_t*) l1)->f_started = l7;
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_support_profile$prof_end(uint8_t l0) {
	void* l1 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l2, l5;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	bool l6;
	bool t0;
	int32_t t1;
	vader_string_t t2 = 0;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l1, &l7, &l8, &l3, &l4, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_support_profile$measuring();
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = __atomic_load_n(&vader_global$vader_support_profile$profiler$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l1 = vader_global$vader_support_profile$profiler$instance;
	} else {
		l1 = vader_support_profile$profiler();
	}
	l2 = std_time$since(((vader_struct_vader_support_profile$Profiler_t*) l1)->f_started);
	if (!(vader_box_eq(((vader_struct_vader_support_profile$Profiler_t*) l1)->f_open, vader_box_i32(1164u, (int32_t)(uint32_t) l0)))) {
		l3 = vader_support_profile$phase_name(l0);
		l3 = concat_3(1375u, l3, 531u);
		t2 = vader_support_profile$open_name(((vader_struct_vader_support_profile$Profiler_t*) l1)->f_open);
		l4 = concat_2(t2, 480u);
		t2 = concat_2(l3, l4);
		std_console$eprintln__string(t2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = l2;
	vader_support_profile$log_end(l0, l5);
	VADER_SATB_BOX((vader_struct_vader_support_profile$Profiler_t*) l1, ((vader_struct_vader_support_profile$Profiler_t*) l1)->f_open);
	((vader_struct_vader_support_profile$Profiler_t*) l1)->f_open = vader_box_obj(0u, NULL);
	VADER_WRITE_BARRIER((vader_struct_vader_support_profile$Profiler_t*) l1);
	t1 = __atomic_load_n(&vader_global$vader_support_profile$profiling$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l6 = vader_global$vader_support_profile$profiling$instance;
	} else {
		l6 = vader_support_profile$profiling();
	}
	if (!(l6)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_support_profile$Profiler_t*) l1)->f_totals;
	l8 = (void*) &vader_fn_static___lambda_vader_support_profile_0;
	l7 = std_collections$get_or_put_with__vader_support_profile_ProfPhase__vader_support_profile_PassTotals(l7, l0, l8);
	l5 = ((vader_struct_vader_support_profile$PassTotals_t*) l7)->f_wall_ns;
	l2 = vader_chk_add(i64, l5, l2);
	((vader_struct_vader_support_profile$PassTotals_t*) l7)->f_wall_ns = l2;
	t3 = ((vader_struct_vader_support_profile$PassTotals_t*) l7)->f_calls;
	l2 = vader_chk_add(i64, t3, INT64_C(1));
	((vader_struct_vader_support_profile$PassTotals_t*) l7)->f_calls = l2;
	l7 = ((vader_struct_vader_support_profile$PassTotals_t*) l7)->f_change;
	l1 = ((vader_struct_vader_support_profile$Profiler_t*) l1)->f_start;
	l8 = vader_support_profile$read_counters();
	vader_support_profile$add_change(l7, l1, l8);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_support_profile$profiler(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int32_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$profiler$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_support_profile$profiler$instance;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_support_profile$profiler$gate, __ATOMIC_ACQUIRE);
	if (t1 == NULL) {
		std_runtime_scheduler$lock_gates();
		t1 = __atomic_load_n(&vader_global$vader_support_profile$profiler$gate, __ATOMIC_ACQUIRE);
		t2 = std_runtime_scheduler$gate_or_new(t1);
		__atomic_store_n(&vader_global$vader_support_profile$profiler$gate, t2, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t1 = __atomic_load_n(&vader_global$vader_support_profile$profiler$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t1);
	l1 = (void*) &vader_fn_static_vader_support_profile$profiler$keep;
	t3 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t3)) {
		vader_host_std_core$Runtime$panic(3718u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_support_profile$profiler$instance;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_support_profile$profiler$keep(void) {
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$profiler$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_support_profile$profiler$singleton();
		vader_global$vader_support_profile$profiler$instance = t1;
		__atomic_store_n(&vader_global$vader_support_profile$profiler$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_support_profile$profiler$singleton(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(429u, 0u, VADER_ARRAY_KIND_U8, 1182u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_support_profile_ProfPhase__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__vader_support_profile_ProfPhase__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_support_profile_ProfPhase__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1796u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l0 = (void*) _a3_obj;
	vader_struct_vader_support_profile$Counters_t* _a4_obj = (vader_struct_vader_support_profile$Counters_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$Counters_t));
	vader_obj_header_init(_a4_obj, 2949u);
	_a4_obj->f_peak_rss = INT64_C(0);
	_a4_obj->f_copied = INT64_C(0);
	_a4_obj->f_allocated = INT64_C(0);
	_a4_obj->f_allocations = INT64_C(0);
	_a4_obj->f_collections = INT64_C(0);
	l1 = (void*) _a4_obj;
	vader_struct_vader_support_profile$Profiler_t* _a5_obj = (vader_struct_vader_support_profile$Profiler_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$Profiler_t));
	vader_obj_header_init(_a5_obj, 2952u);
	_a5_obj->f_totals = l0;
	_a5_obj->f_open = vader_box_obj(0u, NULL);
	_a5_obj->f_start = l1;
	_a5_obj->f_started = INT64_C(0);
	t0 = (void*) _a5_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_support_profile$profiling(void) {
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
	t0 = __atomic_load_n(&vader_global$vader_support_profile$profiling$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_support_profile$profiling$instance;
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = __atomic_load_n(&vader_global$vader_support_profile$profiling$gate, __ATOMIC_ACQUIRE);
	if (t2 == NULL) {
		std_runtime_scheduler$lock_gates();
		t2 = __atomic_load_n(&vader_global$vader_support_profile$profiling$gate, __ATOMIC_ACQUIRE);
		t3 = std_runtime_scheduler$gate_or_new(t2);
		__atomic_store_n(&vader_global$vader_support_profile$profiling$gate, t3, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t2 = __atomic_load_n(&vader_global$vader_support_profile$profiling$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t2);
	l1 = (void*) &vader_fn_static_vader_support_profile$profiling$keep;
	t1 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t1)) {
		vader_host_std_core$Runtime$panic(3719u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_support_profile$profiling$instance;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_support_profile$profiling$keep(void) {
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_support_profile$profiling$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_support_profile$profiling$singleton();
		vader_global$vader_support_profile$profiling$instance = t1;
		__atomic_store_n(&vader_global$vader_support_profile$profiling$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_support_profile$profiling$singleton(void) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = std_env$is_env_flag_on(1316u);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	vader_host_std_core$Runtime$count_allocations();
	{ vader_gc_top = gc_frame.prev; return true; }
}

static void* vader_support_profile$read_counters(void) {
	vader_box_t l0 = vader_box_null();
	int64_t l1, l2, l3, l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l0 = std_runtime$peak_resident_bytes();
	if (l0.tag == 0u) {
		l1 = INT64_C(0);
	} else {
		l1 = ((int64_t) l0.payload.i);
	}
	l2 = std_runtime$bytes_copied();
	l3 = std_runtime$allocated_bytes();
	l4 = std_runtime$allocations();
	l5 = std_runtime$collections();
	vader_struct_vader_support_profile$Counters_t* _a0_obj = (vader_struct_vader_support_profile$Counters_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_profile$Counters_t));
	vader_obj_header_init(_a0_obj, 2949u);
	_a0_obj->f_peak_rss = l1;
	_a0_obj->f_copied = l2;
	_a0_obj->f_allocated = l3;
	_a0_obj->f_allocations = l4;
	_a0_obj->f_collections = l5;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_support_profile$right(vader_string_t l0, int64_t l1) {
	vader_string_t t0;
	t0 = std_string$pad_start(l0, l1, 32u);
	return t0;
}

static vader_string_t vader_support_profile$stage_detail(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a0_arr;
	t0 = ((vader_struct_vader_support_profile$StageTime_t*) l0)->f_sources_ns;
	if ((t0 > INT64_C(0))) {
		t0 = ((vader_struct_vader_support_profile$StageTime_t*) l0)->f_sources_ns;
		l2 = vader_support_profile$display_duration(t0);
		l2 = concat_2(3741u, l2);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1177u, l2));
	}
	t0 = ((vader_struct_vader_support_profile$StageTime_t*) l0)->f_bodies_ns;
	if ((t0 > INT64_C(0))) {
		t0 = ((vader_struct_vader_support_profile$StageTime_t*) l0)->f_bodies_ns;
		l2 = vader_support_profile$display_duration(t0);
		l2 = concat_2(2476u, l2);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1177u, l2));
		l2 = 501u;
		t1 = std_string$join(l1, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = 501u;
	t1 = std_string$join(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_support_profile$step_of(uint8_t l0) {
	int32_t l1;
	bool l2;
	if (l0 == INT32_C(0)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(1);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(2);
	}
	if (l2) {
		l1 = INT32_C(0);
		return l1;
	}
	if (l0 == INT32_C(3)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(4);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(5);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(6);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(7);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(8);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(12);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(13);
	}
	if (l2) {
		l1 = INT32_C(1);
	} else if (l0 == INT32_C(9)) {
		l1 = INT32_C(2);
	} else if (l0 == INT32_C(10)) {
		l1 = INT32_C(3);
	} else {
		if (!(l0 == INT32_C(11))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = INT32_C(4);
	}
	return l1;
}
