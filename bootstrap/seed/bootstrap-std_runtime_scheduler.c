#include "bootstrap.split.h"

static void std_runtime_scheduler$await_gate(void* l0, int64_t l1);
static void std_runtime_scheduler$hold_gate(void* l0, int64_t l1);
static bool std_runtime_scheduler$take_gate(void* l0, int64_t l1);
static vader_string_t std_runtime_scheduler$task_name(int64_t l0, vader_string_t l1);

vader_box_t vader_fn_lift___defer_std_runtime_scheduler_0(void* env) {
	__defer_std_runtime_scheduler_0(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_runtime_scheduler_2(void* env) {
	__defer_std_runtime_scheduler_2(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_runtime_scheduler_4(void* env) {
	__defer_std_runtime_scheduler_4(env);
	return vader_box_obj(1178u, NULL);
}

void __defer_std_runtime_scheduler_0(void* l0) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_runtime_scheduler$InitGate_t*) ((vader_struct___defer_env_std_runtime_scheduler_1_t*) l0)->f_cap_0)->f_built;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_runtime_scheduler$leave_gate(((vader_struct___defer_env_std_runtime_scheduler_1_t*) l0)->f_cap_0);
	{ vader_gc_top = gc_frame.prev; return; }
}

void __defer_std_runtime_scheduler_2(void* l0) {
	vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_runtime_scheduler$InitGate_t*) ((vader_struct___defer_env_std_runtime_scheduler_3_t*) l0)->f_cap_0)->f_mutex);
	return;
}

void __defer_std_runtime_scheduler_4(void* l0) {
	void* l1;
	int64_t l2;
	l1 = ((vader_struct_std_runtime_scheduler$InitGate_t*) ((vader_struct___defer_env_std_runtime_scheduler_5_t*) l0)->f_cap_0)->f_waiters;
	l2 = ((vader_struct___defer_env_std_runtime_scheduler_5_t*) l0)->f_cap_1;
	std_core$remove_value__i64(l1, l2);
	return;
}

static void std_runtime_scheduler$await_gate(void* l0, int64_t l1) {
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_push_i64((vader_array_t*) ((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_waiters, l1);
	vader_struct___defer_env_std_runtime_scheduler_5_t* _a0_obj = (vader_struct___defer_env_std_runtime_scheduler_5_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_runtime_scheduler_5_t));
	vader_obj_header_init(_a0_obj, 1224u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_runtime_scheduler_4;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t0));
	for (;;) {
		t1 = ((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_held;
		if (t1) {
			vader_host_std_core$Scheduler$mutex_wait__std_runtime_scheduler_Mutex(((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_mutex);
			VADER_POLL()
			continue;
		}
		break;
	}
	vader_defer_pop_exec(1u);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* std_runtime_scheduler$gate_or_new(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	if (l1 == NULL) {
		vader_struct_std_runtime_scheduler$Mutex_t* _a0_obj = (vader_struct_std_runtime_scheduler$Mutex_t*) vader_gc_alloc(sizeof(vader_struct_std_runtime_scheduler$Mutex_t));
		vader_obj_header_init(_a0_obj, 1867u);
		_a0_obj->f_word = (uint32_t) 0;
		l2 = (void*) _a0_obj;
		vader_array_t* _a1_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
		l3 = (void*) _a1_arr;
		vader_struct_std_runtime_scheduler$InitGate_t* _a2_obj = (vader_struct_std_runtime_scheduler$InitGate_t*) vader_gc_alloc(sizeof(vader_struct_std_runtime_scheduler$InitGate_t));
		vader_obj_header_init(_a2_obj, 1866u);
		_a2_obj->f_mutex = l2;
		_a2_obj->f_held = false;
		_a2_obj->f_owner = INT64_C(0);
		_a2_obj->f_built = false;
		_a2_obj->f_waiters = l3;
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void std_runtime_scheduler$hold_gate(void* l0, int64_t l1) {
	((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_held = true;
	((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_owner = l1;
	((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_built = false;
	return;
}

void std_runtime_scheduler$leave_gate(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_mutex);
	((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_held = false;
	l1 = ((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_waiters;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		vader_host_std_core$Scheduler$wake(t0);
		l3 = (l3 + INT64_C(1));
	}
	vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_mutex);
	{ vader_gc_top = gc_frame.prev; return; }
}

void std_runtime_scheduler$lock_gates(void) {
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Scheduler$lock_gates();
	{ vader_gc_top = gc_frame.prev; return; }
}

bool std_runtime_scheduler$run_gated(void* l0, void* l1) {
	int64_t l2;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_host_std_core$Scheduler$current_thread();
	t0 = std_runtime_scheduler$take_gate(l0, l2);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	vader_struct___defer_env_std_runtime_scheduler_1_t* _a0_obj = (vader_struct___defer_env_std_runtime_scheduler_1_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_runtime_scheduler_1_t));
	vader_obj_header_init(_a0_obj, 1222u);
	_a0_obj->f_cap_0 = l0;
	t1 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_runtime_scheduler_0;
	_a1_closure->env = t1;
	t1 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t1));
	vader_fn_t* _a2_fnobj = (vader_fn_t*) l1;
	((vader_fn_erased_sig_0_t) _a2_fnobj->code)(_a2_fnobj->env);
	((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_built = true;
	vader_defer_pop_exec(1u);
	{ vader_gc_top = gc_frame.prev; return true; }
}

static bool std_runtime_scheduler$take_gate(void* l0, int64_t l1) {
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_mutex);
	t0 = ((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_held;
	if (!(t0)) {
		std_runtime_scheduler$hold_gate(l0, l1);
		vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_mutex);
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	vader_struct___defer_env_std_runtime_scheduler_3_t* _a0_obj = (vader_struct___defer_env_std_runtime_scheduler_3_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_runtime_scheduler_3_t));
	vader_obj_header_init(_a0_obj, 1223u);
	_a0_obj->f_cap_0 = l0;
	t1 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_runtime_scheduler_2;
	_a1_closure->env = t1;
	t1 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t1));
	t2 = ((vader_struct_std_runtime_scheduler$InitGate_t*) l0)->f_owner;
	if (!(t2 == l1)) {
		std_runtime_scheduler$await_gate(l0, l1);
		std_runtime_scheduler$hold_gate(l0, l1);
		vader_defer_pop_exec(1u);
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	vader_defer_pop_exec(1u);
	{ vader_gc_top = gc_frame.prev; return false; }
}

static vader_string_t std_runtime_scheduler$task_name(int64_t l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_string_t l4 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l2, &l1, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty_1(l1);
	if (t0) {
		l2 = (void*) vader_buffer_new((size_t) INT64_C(26));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l2, l3, 3853u);
		l3 = std_core$write_int(l2, l3, l0);
		t1 = std_core$finish_buffer(l2, l3);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l1;
	l3 = (int64_t) vader_string_byte_len(l4);
	l2 = (void*) vader_buffer_new((size_t) (INT64_C(41) + l3));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l2, l3, 3853u);
	l3 = std_core$write_int(l2, l3, l0);
	l3 = std_core$write_string_at(l2, l3, 72u);
	l3 = std_core$write_string_at(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 451u);
	t1 = std_core$finish_buffer(l2, l3);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_runtime_scheduler$thread_name(int64_t l0, vader_string_t l1, bool l2) {
	void* l3 = NULL;
	int64_t l4;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l3, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2)) {
		t0 = std_runtime_scheduler$task_name(l0, l1);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT64_C(0))) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(36));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2182u);
		l4 = std_core$write_int(l3, l4, l0);
		t0 = std_core$finish_buffer(l3, l4);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 2181u; }
}

void std_runtime_scheduler$unlock_gates(void) {
	vader_host_std_core$Scheduler$unlock_gates();
	return;
}
