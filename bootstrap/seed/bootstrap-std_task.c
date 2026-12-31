#include "bootstrap.split.h"

static bool std_task$Task$std_core$Equals$equals__AnyObject(void* l0, void* l1);
static void std_task$cancel__AnyObject(void* l0);
static void std_task$cancel_and_wait__AnyObject(void* l0);
static void std_task$end__AnyObject(void* l0);
static void* std_task$join__AnyObject(void* l0);
static int64_t std_task$next_ended(void* l0);
static int64_t std_task$next_number(void);
static void std_task$note_ended(void* l0, int64_t l1, int64_t l2);
static void* std_task$outcome__AnyObject(void* l0);
static void* std_task$outcome__vader_front_resolver_ParsedFile____(void* l0);
static void std_task$run__AnyObject(void* l0, void* l1);
static void* std_task$start__AnyObject(void* l0, vader_string_t l1);
static void* std_task$started(void);
static void* std_task$started$singleton(void);
static void std_task$stop_waiting__AnyObject(void* l0, int64_t l1);
static void std_task$stop_waiting_all__AnyObject(void* l0);
static void* std_task$watch__vader_front_resolver_ParsedFile____(void* l0);

vader_box_t vader_fn_tramp_std_task$started$keep(void* env) {
	(void) env;
	std_task$started$keep();
	return vader_box_obj(1178u, NULL);
}

vader_fn_t vader_fn_static_std_task$started$keep = VADER_STATIC_FN(1005u, &vader_fn_tramp_std_task$started$keep);

vader_box_t vader_fn_lift___defer_std_task_0(void* env) {
	__defer_std_task_0(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_task_10(void* env) {
	__defer_std_task_10(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_task_12(void* env) {
	__defer_std_task_12(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_task_2(void* env) {
	__defer_std_task_2(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_task_6(void* env) {
	__defer_std_task_6(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___defer_std_task_8(void* env) {
	__defer_std_task_8(env);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___lambda_std_task_4(void* env) {
	__lambda_std_task_4(env);
	return vader_box_obj(1178u, NULL);
}

void __defer_std_task_0(void* l0) {
	std_task$cancel_and_wait__AnyObject(((vader_struct___defer_env_std_task_1_t*) l0)->f_cap_0);
	return;
}

void __defer_std_task_10(void* l0) {
	void* l1;
	int64_t l2;
	l1 = ((vader_struct___defer_env_std_task_11_t*) l0)->f_cap_0;
	l2 = ((vader_struct___defer_env_std_task_11_t*) l0)->f_cap_1;
	std_task$stop_waiting__AnyObject(l1, l2);
	return;
}

void __defer_std_task_12(void* l0) {
	vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Group_t*) ((vader_struct___defer_env_std_task_13_t*) l0)->f_cap_0)->f_mutex);
	return;
}

void __defer_std_task_2(void* l0) {
	std_task$stop_waiting_all__AnyObject(((vader_struct___defer_env_std_task_3_t*) l0)->f_cap_0);
	return;
}

void __defer_std_task_6(void* l0) {
	std_task$end__AnyObject(((vader_struct___defer_env_std_task_7_t*) l0)->f_cap_0);
	return;
}

void __defer_std_task_8(void* l0) {
	vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) ((vader_struct___defer_env_std_task_9_t*) l0)->f_cap_0)->f_mutex);
	return;
}

void __lambda_std_task_4(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_std_task_5_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_std_task_5_t*) l0)->f_cap_1;
	std_task$run__AnyObject(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool std_task$Task$std_core$Equals$equals__AnyObject(void* l0, void* l1) {
	return l0 == l1;
}

bool std_task$Task$std_core$Equals$equals__AnyObject$guard(void* l0, vader_box_t l1) {
	void* l2;
	bool t0;
	if (l1.tag == 1873u) {
		l2 = l1.payload.obj;
		t0 = std_task$Task$std_core$Equals$equals__AnyObject(l0, l2);
		return t0;
	}
	return false;
}

static void std_task$cancel__AnyObject(void* l0) {
	int64_t l1, l2;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_thread;
	l2 = vader_host_std_core$Scheduler$current_thread();
	if (l1 == l2) {
		t0 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_thread;
		vader_host_std_core$Scheduler$cancel_thread(t0);
	}
	vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
	t1 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_ended;
	if (t1) {
		vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_thread;
	vader_host_std_core$Scheduler$cancel_thread(t0);
	vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void std_task$cancel_and_wait__AnyObject(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		std_task$cancel__AnyObject(t0);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		std_task$join__AnyObject(t0);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void std_task$end__AnyObject(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4, l7, l8;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Scheduler$task_ended();
	vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
	((vader_struct_std_task$Task__AnyObject_t*) l0)->f_ended = true;
	vader_array_t* _a0_arr = vader_array_new(461u, 0u, VADER_ARRAY_KIND_REF, 1875u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_waiters;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		if (((vader_struct_std_task$Waiter_t*) l5)->f_group == NULL) {
			t0 = ((vader_struct_std_task$Waiter_t*) l5)->f_thread;
			vader_host_std_core$Scheduler$wake(t0);
		} else {
			vader_array_push_ref((vader_array_t*) l1, l5);
		}
		l4 = (l4 + INT64_C(1));
	}
	vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		l5 = ((vader_struct_std_task$Waiter_t*) l2)->f_group;
		if (!(l5 == NULL)) {
			l6 = l5;
			l7 = ((vader_struct_std_task$Waiter_t*) l2)->f_index;
			l8 = ((vader_struct_std_task$Waiter_t*) l2)->f_thread;
			std_task$note_ended(l6, l7, l8);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* std_task$join__AnyObject(void* l0) {
	int64_t l1;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
	vader_struct___defer_env_std_task_9_t* _a0_obj = (vader_struct___defer_env_std_task_9_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_task_9_t));
	vader_obj_header_init(_a0_obj, 1230u);
	_a0_obj->f_cap_0 = l0;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_task_8;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t0));
	t1 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_ended;
	if (!(t1)) {
		l1 = vader_host_std_core$Scheduler$current_thread();
		l2 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_waiters;
		vader_struct_std_task$Waiter_t* _a2_obj = (vader_struct_std_task$Waiter_t*) vader_gc_alloc(sizeof(vader_struct_std_task$Waiter_t));
		vader_obj_header_init(_a2_obj, 1875u);
		_a2_obj->f_thread = l1;
		_a2_obj->f_group = vader_box_obj(0u, NULL).payload.obj;
		_a2_obj->f_index = INT64_C(0);
		l3 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l2, l3);
		vader_struct___defer_env_std_task_11_t* _a3_obj = (vader_struct___defer_env_std_task_11_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_task_11_t));
		vader_obj_header_init(_a3_obj, 1226u);
		_a3_obj->f_cap_0 = l0;
		_a3_obj->f_cap_1 = l1;
		t0 = (void*) _a3_obj;
		vader_fn_t* _a4_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
		vader_obj_header_init(_a4_closure, 1005u);
		_a4_closure->code = (void*) &vader_fn_lift___defer_std_task_10;
		_a4_closure->env = t0;
		t0 = (void*) _a4_closure;
		vader_defer_push(vader_ref_box(t0));
		for (;;) {
			t1 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_ended;
			if (!(t1)) {
				vader_host_std_core$Scheduler$mutex_wait__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
				VADER_POLL()
				continue;
			}
			break;
		}
		vader_defer_pop_exec(1u);
	}
	l2 = std_task$outcome__AnyObject(l0);
	vader_defer_pop_exec(1u);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_task$launch__AnyObject(void* l0, void* l1) {
	void* t0;
	t0 = std_task$start__AnyObject(l0, 0u);
	return t0;
}

static int64_t std_task$next_ended(void* l0) {
	int64_t l1, l2;
	void* l3 = NULL;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Group_t*) l0)->f_mutex);
	vader_struct___defer_env_std_task_13_t* _a0_obj = (vader_struct___defer_env_std_task_13_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_task_13_t));
	vader_obj_header_init(_a0_obj, 1227u);
	_a0_obj->f_cap_0 = l0;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_task_12;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t0));
	for (;;) {
		l1 = ((vader_struct_std_task$Group_t*) l0)->f_taken;
		l2 = vader_array_length(((vader_array_t*) ((vader_struct_std_task$Group_t*) l0)->f_ended));
		if (l1 == l2) {
			vader_host_std_core$Scheduler$mutex_wait__std_runtime_scheduler_Mutex(((vader_struct_std_task$Group_t*) l0)->f_mutex);
			VADER_POLL()
			continue;
		}
		break;
	}
	t1 = ((vader_struct_std_task$Group_t*) l0)->f_taken;
	l1 = vader_chk_add(i64, t1, INT64_C(1));
	((vader_struct_std_task$Group_t*) l0)->f_taken = l1;
	l3 = ((vader_struct_std_task$Group_t*) l0)->f_ended;
	t1 = ((vader_struct_std_task$Group_t*) l0)->f_taken;
	l1 = vader_chk_sub(i64, t1, INT64_C(1));
	vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
	l1 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l1];
	vader_defer_pop_exec(1u);
	{ int64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t std_task$next_number(void) {
	void* l0 = NULL;
	int32_t t0;
	int64_t t1, t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_task$started$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l0 = vader_global$std_task$started$instance;
	} else {
		l0 = std_task$started();
	}
	t1 = vader_host_std_core$Runtime$atomic_add__std_task_AtomicInt(l0, INT64_C(1));
	t2 = vader_chk_add(i64, t1, INT64_C(1));
	{ int64_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void std_task$note_ended(void* l0, int64_t l1, int64_t l2) {
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Group_t*) l0)->f_mutex);
	vader_array_push_i64((vader_array_t*) ((vader_struct_std_task$Group_t*) l0)->f_ended, l1);
	vader_host_std_core$Scheduler$wake(l2);
	vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Group_t*) l0)->f_mutex);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* std_task$outcome__AnyObject(void* l0) {
	int64_t t0;
	void* t1;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_result));
	if (!(t0 == INT64_C(0))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_result);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_125;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void* std_task$outcome__vader_front_resolver_ParsedFile____(void* l0) {
	int64_t t0;
	void* t1;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_std_task$Task__vader_front_resolver_ParsedFile_____t*) l0)->f_result));
	if (!(t0 == INT64_C(0))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_std_task$Task__vader_front_resolver_ParsedFile_____t*) l0)->f_result);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_125;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void std_task$run__AnyObject(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &t2, &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___defer_env_std_task_7_t* _a0_obj = (vader_struct___defer_env_std_task_7_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_task_7_t));
	vader_obj_header_init(_a0_obj, 1229u);
	_a0_obj->f_cap_0 = l0;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_task_6;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t0));
	t1 = vader_host_std_core$Scheduler$is_cancelled();
	if (!(t1)) {
		vader_fn_t* _a2_fnobj = (vader_fn_t*) l1;
		t2 = ((vader_fn_erased_sig_0_t) _a2_fnobj->code)(_a2_fnobj->env);
		l2 = t2.payload.obj;
		vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
		vader_array_push_ref((vader_array_t*) ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_result, l2);
		vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l0)->f_mutex);
		vader_defer_pop_exec(1u);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_defer_pop_exec(1u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* std_task$start__AnyObject(void* l0, vader_string_t l1) {
	int64_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l3, &l4, &l5, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_task$next_number();
	vader_struct_std_runtime_scheduler$Mutex_t* _a0_obj = (vader_struct_std_runtime_scheduler$Mutex_t*) vader_gc_alloc(sizeof(vader_struct_std_runtime_scheduler$Mutex_t));
	vader_obj_header_init(_a0_obj, 1867u);
	_a0_obj->f_word = (uint32_t) 0;
	l3 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(461u, 0u, VADER_ARRAY_KIND_REF, 1875u);
	l5 = (void*) _a2_arr;
	vader_struct_std_task$Task__AnyObject_t* _a3_obj = (vader_struct_std_task$Task__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_task$Task__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1873u);
	_a3_obj->f_number = l2;
	_a3_obj->f_thread = INT64_C(-1);
	_a3_obj->f_mutex = l3;
	_a3_obj->f_ended = false;
	_a3_obj->f_result = l4;
	_a3_obj->f_waiters = l5;
	l3 = (void*) _a3_obj;
	vader_struct___lambda_env_std_task_5_t* _a4_obj = (vader_struct___lambda_env_std_task_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_std_task_5_t));
	vader_obj_header_init(_a4_obj, 1235u);
	_a4_obj->f_cap_0 = l3;
	_a4_obj->f_cap_1 = l0;
	t0 = (void*) _a4_obj;
	vader_fn_t* _a5_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a5_closure, 1005u);
	_a5_closure->code = (void*) &vader_fn_lift___lambda_std_task_4;
	_a5_closure->env = t0;
	l4 = (void*) _a5_closure;
	l2 = ((vader_struct_std_task$Task__AnyObject_t*) l3)->f_number;
	l2 = vader_host_std_core$Scheduler$spawn_thread(l4, l2, l1, true);
	((vader_struct_std_task$Task__AnyObject_t*) l3)->f_thread = l2;
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_task$started(void) {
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
	t0 = __atomic_load_n(&vader_global$std_task$started$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$std_task$started$instance;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$std_task$started$gate, __ATOMIC_ACQUIRE);
	if (t1 == NULL) {
		std_runtime_scheduler$lock_gates();
		t1 = __atomic_load_n(&vader_global$std_task$started$gate, __ATOMIC_ACQUIRE);
		t2 = std_runtime_scheduler$gate_or_new(t1);
		__atomic_store_n(&vader_global$std_task$started$gate, t2, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t1 = __atomic_load_n(&vader_global$std_task$started$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t1);
	l1 = (void*) &vader_fn_static_std_task$started$keep;
	t3 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t3)) {
		vader_host_std_core$Runtime$panic(3720u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$std_task$started$instance;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void std_task$started$keep(void) {
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$std_task$started$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = std_task$started$singleton();
		vader_global$std_task$started$instance = t1;
		__atomic_store_n(&vader_global$std_task$started$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* std_task$started$singleton(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_task$AtomicInt_t* _a0_obj = (vader_struct_std_task$AtomicInt_t*) vader_gc_alloc(sizeof(vader_struct_std_task$AtomicInt_t));
	vader_obj_header_init(_a0_obj, 1871u);
	_a0_obj->f_value = INT64_C(0);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void std_task$stop_waiting__AnyObject(void* l0, int64_t l1) {
	void* l2;
	void* l6;
	int64_t l3, l4, l5;
	void* t0;
	int64_t t1;
	vader_box_t t2;
	l2 = ((vader_struct_std_task$Task__AnyObject_t*) l0)->f_waiters;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l2));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = ((vader_struct_std_task$Waiter_t*) t0)->f_thread;
		if (t1 == l1) {
			t1 = vader_array_length(((vader_array_t*) l2));
			l5 = vader_chk_sub(i64, t1, INT64_C(1));
			l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			vader_array_ref_store(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3, l6);
			VADER_WRITE_BARRIER(_a0_slotarr->buf);
			t2 = vader_array_remove_last((vader_array_t*) l2);
			return;
		}
		l3 = (l3 + INT64_C(1));
	}
	return;
}

static void std_task$stop_waiting_all__AnyObject(void* l0) {
	int64_t l1, l3, l4;
	void* l2 = NULL;
	void* l5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_host_std_core$Scheduler$current_thread();
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l5)->f_mutex);
		std_task$stop_waiting__AnyObject(l5, l1);
		vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__AnyObject_t*) l5)->f_mutex);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

vader_box_t std_task$try_join_all__vader_front_resolver_ParsedFile____(void* l0) {
	void* l1 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l2, l3, l4;
	vader_box_t l7 = vader_box_null();
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l7, &l0, &l1, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___defer_env_std_task_1_t* _a0_obj = (vader_struct___defer_env_std_task_1_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_task_1_t));
	vader_obj_header_init(_a0_obj, 1225u);
	_a0_obj->f_cap_0 = l0;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1005u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_std_task_0;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t0));
	l1 = std_task$watch__vader_front_resolver_ParsedFile____(l0);
	vader_struct___defer_env_std_task_3_t* _a2_obj = (vader_struct___defer_env_std_task_3_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_std_task_3_t));
	vader_obj_header_init(_a2_obj, 1228u);
	_a2_obj->f_cap_0 = l0;
	t0 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 1005u);
	_a3_closure->code = (void*) &vader_fn_lift___defer_std_task_2;
	_a3_closure->env = t0;
	t0 = (void*) _a3_closure;
	vader_defer_push(vader_ref_box(t0));
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		l4 = std_task$next_ended(l1);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
		l5 = std_task$outcome__vader_front_resolver_ParsedFile____(t0);
		l6 = l5;
		if ((l5 != NULL && ((((vader_obj_header_t*) l5)->type_index == 1194u) || (((vader_obj_header_t*) l5)->type_index == 1854u) || (((vader_obj_header_t*) l5)->type_index == 2278u) || (((vader_obj_header_t*) l5)->type_index == 1580u) || (((vader_obj_header_t*) l5)->type_index == 1819u) || (((vader_obj_header_t*) l5)->type_index == 1868u) || (((vader_obj_header_t*) l5)->type_index == 2289u) || (((vader_obj_header_t*) l5)->type_index == 2031u) || (((vader_obj_header_t*) l5)->type_index == 2651u) || (((vader_obj_header_t*) l5)->type_index == 3003u) || (((vader_obj_header_t*) l5)->type_index == 2998u) || (((vader_obj_header_t*) l5)->type_index == 2965u) || (((vader_obj_header_t*) l5)->type_index == 2050u) || (((vader_obj_header_t*) l5)->type_index == 2488u)))) {
			l7 = vader_ref_box(l6);
			vader_defer_pop_exec(2u);
			{ vader_box_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a5_arr = vader_array_reserve(390u, (int64_t) t1, VADER_ARRAY_KIND_REF, 410u);
	l1 = (void*) _a5_arr;
	l5 = l0;
	l2 = vader_array_length(((vader_array_t*) l5));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l3);
		vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_std_task$Task__vader_front_resolver_ParsedFile_____t*) t0)->f_result);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, INT32_C(0))
		l6 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT32_C(0));
		vader_array_push_ref((vader_array_t*) l1, l6);
		l3 = (l3 + INT64_C(1));
	}
	vader_defer_pop_exec(2u);
	{ vader_box_t __vret = vader_ref_box(l1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_task$watch__vader_front_resolver_ParsedFile____(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l3, l4, l5;
	bool l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_runtime_scheduler$Mutex_t* _a0_obj = (vader_struct_std_runtime_scheduler$Mutex_t*) vader_gc_alloc(sizeof(vader_struct_std_runtime_scheduler$Mutex_t));
	vader_obj_header_init(_a0_obj, 1867u);
	_a0_obj->f_word = (uint32_t) 0;
	l1 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l2 = (void*) _a1_arr;
	vader_struct_std_task$Group_t* _a2_obj = (vader_struct_std_task$Group_t*) vader_gc_alloc(sizeof(vader_struct_std_task$Group_t));
	vader_obj_header_init(_a2_obj, 1872u);
	_a2_obj->f_mutex = l1;
	_a2_obj->f_ended = l2;
	_a2_obj->f_taken = INT64_C(0);
	l1 = (void*) _a2_obj;
	l3 = vader_host_std_core$Scheduler$current_thread();
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l0));
	while ((l4 < l5)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
		l2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l4);
		vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__vader_front_resolver_ParsedFile_____t*) l2)->f_mutex);
		l6 = ((vader_struct_std_task$Task__vader_front_resolver_ParsedFile_____t*) l2)->f_ended;
		if (!(l6)) {
			l7 = ((vader_struct_std_task$Task__vader_front_resolver_ParsedFile_____t*) l2)->f_waiters;
			vader_struct_std_task$Waiter_t* _a4_obj = (vader_struct_std_task$Waiter_t*) vader_gc_alloc(sizeof(vader_struct_std_task$Waiter_t));
			vader_obj_header_init(_a4_obj, 1875u);
			_a4_obj->f_thread = l3;
			_a4_obj->f_group = l1;
			_a4_obj->f_index = l4;
			l8 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l7, l8);
		}
		vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Task__vader_front_resolver_ParsedFile_____t*) l2)->f_mutex);
		if (l6) {
			vader_host_std_core$Scheduler$mutex_lock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Group_t*) l1)->f_mutex);
			vader_array_push_i64((vader_array_t*) ((vader_struct_std_task$Group_t*) l1)->f_ended, l4);
			vader_host_std_core$Scheduler$mutex_unlock__std_runtime_scheduler_Mutex(((vader_struct_std_task$Group_t*) l1)->f_mutex);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}
