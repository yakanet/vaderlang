#include "bootstrap.split.h"

static void* vader_midir_value__return$absent_arm(void* l0, int32_t l1, int32_t l2, int32_t l3, void* l4);
static int32_t vader_midir_value__return$add_local(void* l0, vader_string_t l1, void* l2);
static vader_string_t vader_midir_value__return$callee_mangle(void* l0, void* l1, void* l2);
static void* vader_midir_value__return$callee_shape(void* l0, void* l1, void* l2);
static void* vader_midir_value__return$choose_functions(void* l0, void* l1, void* l2);
static int32_t vader_midir_value__return$const_i32(void* l0, void* l1, int64_t l2, void* l3);
static void vader_midir_value__return$drop_records_touching(void* l0, int32_t l1);
static int32_t vader_midir_value__return$emit_rewritten_block(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5, int32_t l6);
static void vader_midir_value__return$fill_mangles_by_symbol_id(void* l0, void* l1, void* l2);
static void* vader_midir_value__return$forward_block_with(void* l0, void* l1);
static void* vader_midir_value__return$forward_struct_fields_in_fn(void* l0);
static void* vader_midir_value__return$forwarded_symbol(void* l0, vader_string_t l1);
static void* vader_midir_value__return$forwarding_body(void* l0, vader_string_t l1);
static bool vader_midir_value__return$has_null_variant(void* l0);
static void* vader_midir_value__return$join_of_predecessors(void* l0, void* l1, int32_t l2);
static void vader_midir_value__return$mark_forwarding(vader_string_t l0, void* l1, void* l2);
static void vader_midir_value__return$note_call(void* l0, void* l1, void* l2, void* l3, void* l4, vader_string_t l5);
static void vader_midir_value__return$note_symbol(void* l0, void* l1, void* l2);
static void* vader_midir_value__return$nullable_results(void* l0);
static void* vader_midir_value__return$nullable_return_of(void* l0);
static void vader_midir_value__return$place(void* l0, void* l1, int32_t l2, int32_t l3, void* l4);
static void vader_midir_value__return$plan_forwarding(void* l0, void* l1, void* l2, void* l3);
static void* vader_midir_value__return$present_arm(void* l0, int32_t l1, void* l2, void* l3, int32_t l4, int32_t l5, void* l6);
static void* vader_midir_value__return$return_source(void* l0, int32_t l1);
static void* vader_midir_value__return$returns_fresh_composite(void* l0);
static void* vader_midir_value__return$rewrite_call_sites(void* l0, void* l1, void* l2, void* l3);
static void* vader_midir_value__return$rewrite_callee(void* l0, void* l1, bool l2);
static void* vader_midir_value__return$rewrite_nullable_return(void* l0, void* l1, void* l2);
static void* vader_midir_value__return$rewrite_return_block(void* l0, void* l1, void* l2);
static bool vader_midir_value__return$same_carrier(void* l0, void* l1);
static void* vader_midir_value__return$scalarised_copy(void* l0, vader_string_t l1);
static void* vader_midir_value__return$scalarised_forms(void* l0, void* l1);
static int64_t vader_midir_value__return$tuple_field_index(vader_string_t l0);
static void* vader_midir_value__return$zero_const_for(void* l0);
static int32_t vader_midir_value__return$zero_of(void* l0, void* l1, void* l2, void* l3);

static void* vader_midir_value__return$absent_arm(void* l0, int32_t l1, int32_t l2, int32_t l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l4, &l5, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_span;
	t0 = (void*) &vader_data_134;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l7 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_type;
	vader_struct_vader_midir$InstrConst_t* _a1_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
	vader_obj_header_init(_a1_obj, 2821u);
	_a1_obj->f_span = l5;
	_a1_obj->f_dst = l1;
	_a1_obj->f_value = l6;
	_a1_obj->f_type = l7;
	t0 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(954u, 1u, VADER_ARRAY_KIND_REF, 3955u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
	l5 = (void*) _a2_arr;
	vader_struct_vader_midir$TermBranch_t* _a3_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
	vader_obj_header_init(_a3_obj, 2849u);
	_a3_obj->f_span = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_span;
	_a3_obj->f_target = l3;
	l6 = (void*) _a3_obj;
	vader_struct_vader_midir$BasicBlock_t* _a4_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
	vader_obj_header_init(_a4_obj, 2783u);
	_a4_obj->f_id = l2;
	_a4_obj->f_instructions = l5;
	_a4_obj->f_terminator = l6;
	_a4_obj->f_span = l4;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir_value__return$add_local(void* l0, vader_string_t l1, void* l2) {
	int32_t l3;
	vader_string_t l4 = 0;
	int64_t l5, l7;
	void* l6 = NULL;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l2, &l6, &l1, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	l3 = ((int32_t) (int64_t) t0);
	l4 = l1;
	l5 = (int64_t) vader_string_byte_len(l4);
	l6 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l5));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l6, l5, 377u);
	l5 = std_core$write_string_at(l6, l5, l4);
	l5 = std_core$write_string_at(l6, l5, 1386u);
	l7 = vader_array_length(((vader_array_t*) l0));
	l5 = std_core$write_int(l6, l5, l7);
	t1 = std_core$finish_buffer(l6, l5);
	vader_struct_vader_midir$CFGLocal_t* _a0_obj = (vader_struct_vader_midir$CFGLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGLocal_t));
	vader_obj_header_init(_a0_obj, 2786u);
	_a0_obj->f_name = t1;
	_a0_obj->f_type = l2;
	_a0_obj->f_symbol = vader_box_obj(0u, NULL).payload.obj;
	l6 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l0, l6);
	{ int32_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_midir_value__return$callee_mangle(void* l0, void* l1, void* l2) {
	vader_string_t l3;
	int32_t l4;
	vader_box_t l5;
	void* t0;
	vader_string_t t1;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l3);
	if (!(t0 == NULL)) {
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		return t1;
	}
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l5 = std_collections$Map$std_core$Index$at__i32__string(l2, l4);
	if (l5.tag == 0u) {
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		return t1;
	}
	t1 = l5.payload.s;
	return t1;
}

static void* vader_midir_value__return$callee_shape(void* l0, void* l1, void* l2) {
	vader_string_t l3;
	void* l4;
	int32_t l5;
	vader_box_t l6;
	void* t0;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l3);
	if (!(l4 == NULL)) {
		return l4;
	}
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l6 = std_collections$Map$std_core$Index$at__i32__string(l2, l5);
	if (l6.tag == 0u) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l3 = l6.payload.s;
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l3);
	return t0;
}

static void* vader_midir_value__return$choose_functions(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int64_t l7, l8, l9, l10;
	vader_string_t l13 = 0;
	vader_string_t l17 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	bool t3;
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 3u };
	void* gc_roots[20] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l12, &l14, &l15, &l16, &l18, &l19, &l20, &t2,
		&l13, &l17, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1646u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l4 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l7];
		t1 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		t2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l4 = ((vader_struct_vader_midir$CFGModule_t*) t2)->f_functions;
		l9 = vader_array_length(((vader_array_t*) l4));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l10);
			t3 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l11)->f_origin)->f_is_main;
			if (t3) {
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l12 = vader_core_types$value_abi_tuple_elements(((vader_struct_vader_midir$CFGFunction_t*) l11)->f_return_type);
			if (l12 == NULL) {
				l16 = vader_midir_value__return$nullable_return_of(l11);
				if (l16 == NULL) {
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l15 = l16;
				l17 = ((vader_struct_vader_midir$CFGFunction_t*) l11)->f_mangled;
				l18 = ((vader_struct_vader_midir_value__return$NullableReturn_t*) l15)->f_fields;
				l19 = ((vader_struct_vader_midir_value__return$NullableReturn_t*) l15)->f_struct_type;
				vader_struct_vader_midir_value__return$ReturnShape_t* _a7_obj = (vader_struct_vader_midir_value__return$ReturnShape_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_value__return$ReturnShape_t));
				vader_obj_header_init(_a7_obj, 2868u);
				_a7_obj->f_elements = l18;
				_a7_obj->f_rebuilt = l19;
				_a7_obj->f_forward_to = vader_box_obj(0u, NULL);
				l20 = (void*) _a7_obj;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l17, l20);
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l13 = ((vader_struct_vader_midir$CFGFunction_t*) l11)->f_mangled;
			vader_struct_vader_midir_value__return$ReturnShape_t* _a8_obj = (vader_struct_vader_midir_value__return$ReturnShape_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_value__return$ReturnShape_t));
			vader_obj_header_init(_a8_obj, 2868u);
			_a8_obj->f_elements = l12;
			_a8_obj->f_rebuilt = vader_box_obj(0u, NULL).payload.obj;
			_a8_obj->f_forward_to = vader_box_obj(0u, NULL);
			l14 = (void*) _a8_obj;
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l13, l14);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t4 = std_collections$len__string__AnyObject(l3);
	if (!(t4 == INT64_C(0))) {
		vader_midir_value__return$fill_mangles_by_symbol_id(l0, l3, l1);
		vader_midir_value__return$plan_forwarding(l0, l3, l1, l2);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir_value__return$const_i32(void* l0, void* l1, int64_t l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	int32_t l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l4, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_87;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l5 = vader_midir_value__return$add_local(l1, 3797u, l4);
	vader_struct_vader_midir$ConstInt_t* _a1_obj = (vader_struct_vader_midir$ConstInt_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstInt_t));
	vader_obj_header_init(_a1_obj, 2800u);
	_a1_obj->f_value = l2;
	l4 = (void*) _a1_obj;
	t0 = (void*) &vader_data_87;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_midir$InstrConst_t* _a3_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
	vader_obj_header_init(_a3_obj, 2821u);
	_a3_obj->f_span = l3;
	_a3_obj->f_dst = l5;
	_a3_obj->f_value = l4;
	_a3_obj->f_type = l6;
	l4 = (void*) _a3_obj;
	vader_array_push_ref((vader_array_t*) l0, l4);
	{ int32_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir_value__return$drop_records_touching(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	int64_t l6, l7;
	int32_t l8, l9, l11;
	bool l12;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l4, &l5, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l8 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l9 = l8;
		l10 = l3;
		l11 = l1;
		if (l9 == l11) {
			l12 = true;
		} else {
			l12 = std_core$$array$Contains$contains__vader_midir_LocalId(l10, l1);
		}
		if (l12) {
			vader_array_push_i32((vader_array_t*) l2, l9);
		}
		l6 = (l6 + INT64_C(1));
	}
	l6 = vader_array_length(((vader_array_t*) l2));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l8 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l7];
		std_collections$remove__i32__vader_midir_LocalId__(l0, l8);
		l7 = (l7 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t vader_midir_value__return$emit_rewritten_block(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5, int32_t l6) {
	int32_t l7, l8, l15, l23, l28, l42, l43, l44, l46, l48, l50, l53;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	void* l27 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	void* l38 = NULL;
	void* l39 = NULL;
	void* l40 = NULL;
	void* l41 = NULL;
	void* l45 = NULL;
	void* l47 = NULL;
	void* l49 = NULL;
	void* l51 = NULL;
	void* l52 = NULL;
	void* l54 = NULL;
	void* l55 = NULL;
	void* l56 = NULL;
	void* l57 = NULL;
	void* l58 = NULL;
	void* l59 = NULL;
	void* l60 = NULL;
	void* l61 = NULL;
	void* l62 = NULL;
	int64_t l11, l12, l25, l26;
	vader_box_t l16 = vader_box_null();
	vader_string_t l31 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 45u, .natoms = 1u };
	void* gc_roots[47] = {
		&l16, &l0, &l1, &l2, &l3, &l4, &l5, &l9, &l10, &l13, &l14, &l17, &l18, &l19, &l20, &l21,
		&l22, &l24, &l27, &l29, &l30, &l32, &l33, &l34, &l35, &l36, &l37, &l38, &l39, &l40, &l41,
		&l45, &l47, &l49, &l51, &l52, &l54, &l55, &l56, &l57, &l58, &l59, &l60, &l61, &l62, &t0,
		&l31,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = l6;
	l8 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_id;
	vader_array_t* _a0_arr = vader_array_new(954u, 0u, VADER_ARRAY_KIND_REF, 3955u);
	l9 = (void*) _a0_arr;
	l10 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions;
	l11 = vader_array_length(((vader_array_t*) l10));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l12)
		l13 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l12);
		if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2815u)) {
			l16 = vader_midir$call_single_dst(l13);
			if (l16.tag == 0u) {
				l17 = l13;
				vader_array_push_ref((vader_array_t*) l9, l17);
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l15 = ((int32_t) l16.payload.i);
			l19 = vader_midir_value__return$callee_shape(((vader_struct_vader_midir$InstrCall_t*) l13)->f_callee, l1, l2);
			if (l19 == NULL) {
				l20 = l13;
				vader_array_push_ref((vader_array_t*) l9, l20);
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l18 = l19;
			vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
			l21 = (void*) _a2_arr;
			if (!(((vader_struct_vader_midir_value__return$ReturnShape_t*) l18)->f_rebuilt == NULL)) {
				t0 = (void*) &vader_data_87;
				vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				l22 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
				l23 = vader_midir_value__return$add_local(l3, 2558u, l22);
				vader_array_push_i32((vader_array_t*) l21, l23);
			}
			l24 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l18)->f_elements;
			l25 = vader_array_length(((vader_array_t*) l24));
			l26 = INT64_C(0);
			while ((l26 < l25)) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l24);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l26)
				l27 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l26);
				l28 = vader_midir_value__return$add_local(l3, 2555u, l27);
				vader_array_push_i32((vader_array_t*) l21, l28);
				l26 = (l26 + INT64_C(1));
				VADER_POLL()
			}
			if (((vader_struct_vader_midir_value__return$ReturnShape_t*) l18)->f_forward_to.tag == 0u) {
				l29 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_callee;
			} else {
				l30 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_callee;
				l31 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l18)->f_forward_to.payload.s;
				l29 = vader_midir_value__return$forwarded_symbol(l30, l31);
			}
			l32 = l13;
			l33 = ((vader_struct_vader_midir$InstrCall_t*) l32)->f_span;
			l34 = ((vader_struct_vader_midir$InstrCall_t*) l32)->f_args;
			l35 = ((vader_struct_vader_midir$InstrCall_t*) l32)->f_type;
			vader_struct_vader_midir$InstrCall_t* _a5_obj = (vader_struct_vader_midir$InstrCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCall_t));
			vader_obj_header_init(_a5_obj, 2815u);
			_a5_obj->f_span = l33;
			_a5_obj->f_dsts = l21;
			_a5_obj->f_callee = l29;
			_a5_obj->f_args = l34;
			_a5_obj->f_type = l35;
			l36 = (void*) _a5_obj;
			vader_array_push_ref((vader_array_t*) l9, l36);
			l38 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l18)->f_rebuilt;
			if (l38 == NULL) {
				l39 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_span;
				l40 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_type;
				vader_struct_vader_midir$InstrStructNew_t* _a6_obj = (vader_struct_vader_midir$InstrStructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrStructNew_t));
				vader_obj_header_init(_a6_obj, 2834u);
				_a6_obj->f_span = l39;
				_a6_obj->f_dst = l15;
				_a6_obj->f_type = l40;
				_a6_obj->f_fields = l21;
				_a6_obj->f_stack = false;
				l41 = (void*) _a6_obj;
				vader_array_push_ref((vader_array_t*) l9, l41);
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l37 = l38;
			l42 = l7;
			l43 = vader_chk_add(i32, l7, INT32_C(1));
			l44 = vader_chk_add(i32, l7, INT32_C(2));
			l7 = vader_chk_add(i32, l7, INT32_C(3));
			t0 = (void*) &vader_data_57;
			vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			l45 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
			l46 = vader_midir_value__return$add_local(l3, 2278u, l45);
			l47 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_span;
			l48 = vader_midir_value__return$const_i32(l9, l3, INT64_C(0), l47);
			l49 = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_span;
			vader_array_t* _a8_slotarr = ((vader_array_t*) l21);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, INT32_C(0))
			l50 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) INT32_C(0)];
			t0 = (void*) &vader_data_57;
			vader_array_t* _a9_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			l51 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) INT64_C(0));
			vader_struct_vader_midir$InstrBinOp_t* _a10_obj = (vader_struct_vader_midir$InstrBinOp_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrBinOp_t));
			vader_obj_header_init(_a10_obj, 2814u);
			_a10_obj->f_span = l49;
			_a10_obj->f_dst = l46;
			_a10_obj->f_op = (uint8_t) 12;
			_a10_obj->f_lhs = l50;
			_a10_obj->f_rhs = l48;
			_a10_obj->f_type = l51;
			l52 = (void*) _a10_obj;
			vader_array_push_ref((vader_array_t*) l9, l52);
			l53 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_id;
			vader_struct_vader_midir$TermCondBranch_t* _a11_obj = (vader_struct_vader_midir$TermCondBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermCondBranch_t));
			vader_obj_header_init(_a11_obj, 2850u);
			_a11_obj->f_span = ((vader_struct_vader_midir$InstrCall_t*) l13)->f_span;
			_a11_obj->f_cond = l46;
			_a11_obj->f_then_block = l42;
			_a11_obj->f_else_block = l43;
			l54 = (void*) _a11_obj;
			l55 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_span;
			vader_struct_vader_midir$BasicBlock_t* _a12_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
			vader_obj_header_init(_a12_obj, 2783u);
			_a12_obj->f_id = l8;
			_a12_obj->f_instructions = l9;
			_a12_obj->f_terminator = l54;
			_a12_obj->f_span = l55;
			l56 = (void*) _a12_obj;
			vader_midir_value__return$place(l4, l5, l8, l53, l56);
			l57 = l13;
			l58 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_span;
			l59 = vader_midir_value__return$absent_arm(l57, l15, l42, l44, l58);
			vader_array_push_ref((vader_array_t*) l5, l59);
			l60 = l13;
			l61 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_span;
			l62 = vader_midir_value__return$present_arm(l60, l15, l21, l37, l43, l44, l61);
			vader_array_push_ref((vader_array_t*) l5, l62);
			l8 = l44;
			vader_array_t* _a13_arr = vader_array_new(954u, 0u, VADER_ARRAY_KIND_REF, 3955u);
			l9 = (void*) _a13_arr;
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l14 = l13;
		vader_array_push_ref((vader_array_t*) l9, l14);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	l15 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_id;
	l10 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_terminator;
	l13 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_span;
	vader_struct_vader_midir$BasicBlock_t* _a14_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
	vader_obj_header_init(_a14_obj, 2783u);
	_a14_obj->f_id = l8;
	_a14_obj->f_instructions = l9;
	_a14_obj->f_terminator = l10;
	_a14_obj->f_span = l13;
	l9 = (void*) _a14_obj;
	vader_midir_value__return$place(l4, l5, l8, l15, l9);
	{ int32_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir_value__return$fill_mangles_by_symbol_id(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l6, l7, l8, l9;
	vader_string_t l12 = 0;
	vader_string_t l14 = 0;
	int32_t l13;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 3u };
	void* gc_roots[13] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l11, &t2, &l12, &l14, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l4 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		t1 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l3 = ((vader_struct_vader_midir$CFGModule_t*) t2)->f_functions;
		l8 = vader_array_length(((vader_array_t*) l3));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l11 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l10)->f_origin)->f_symbol;
			if (!(l11 == NULL)) {
				l12 = ((vader_struct_vader_midir$CFGFunction_t*) l10)->f_mangled;
				t2 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l12);
				if (!(t2 == NULL)) {
					l13 = ((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_id;
					l14 = ((vader_struct_vader_midir$CFGFunction_t*) l10)->f_mangled;
					std_collections$Map$std_core$IndexSet$set_at__i32__string(l2, l13, l14);
				}
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir_value__return$forward_block_with(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l26 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	int64_t l4, l5, l9, l10, l24, l25;
	int32_t l11, l13, l14, l17, l19, l22, l27, l28;
	vader_box_t l12 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 17u, .natoms = 1u };
	void* gc_roots[19] = {
		&l12, &l0, &l1, &l2, &l3, &l6, &l7, &l8, &l15, &l16, &l18, &l20, &l21, &l23, &l26, &l29,
		&l30, &t1, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(954u, 0u, VADER_ARRAY_KIND_REF, 3955u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = std_collections$len__i32__AnyObject(l1);
		if ((t0 > INT64_C(0))) {
			l7 = vader_midir$multi_dsts(l6);
			if (l7 == NULL) {
				l12 = vader_midir$dst_of(l6);
				if (!(l12.tag == 0u)) {
					l13 = ((int32_t) l12.payload.i);
					vader_midir_value__return$drop_records_touching(l1, l13);
				}
			} else {
				l8 = l7;
				l9 = vader_array_length(((vader_array_t*) l8));
				l10 = INT64_C(0);
				while ((l10 < l9)) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) l8);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					l11 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l10];
					vader_midir_value__return$drop_records_touching(l1, l11);
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
				}
			}
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2834u)) {
			t1 = vader_core_types$tuple_backing(((vader_struct_vader_midir$InstrStructNew_t*) l6)->f_type);
			if (!(t1 == NULL)) {
				l14 = ((vader_struct_vader_midir$InstrStructNew_t*) l6)->f_dst;
				l15 = ((vader_struct_vader_midir$InstrStructNew_t*) l6)->f_fields;
				std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l1, l14, l15);
				l16 = l6;
				vader_array_push_ref((vader_array_t*) l2, l16);
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2833u)) {
			l17 = ((vader_struct_vader_midir$InstrMove_t*) l6)->f_src;
			l18 = std_collections$Map$std_core$Index$at__i32__AnyObject(l1, l17);
			if (!(l18 == NULL)) {
				l19 = ((vader_struct_vader_midir$InstrMove_t*) l6)->f_dst;
				l20 = l18;
				std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l1, l19, l20);
			}
			l21 = l6;
			vader_array_push_ref((vader_array_t*) l2, l21);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2825u)) {
			l22 = ((vader_struct_vader_midir$InstrFieldGet_t*) l6)->f_target;
			l23 = std_collections$Map$std_core$Index$at__i32__AnyObject(l1, l22);
			if (!(l23 == NULL)) {
				t2 = ((vader_struct_vader_midir$InstrFieldGet_t*) l6)->f_field;
				l24 = vader_midir_value__return$tuple_field_index(t2);
				if ((l24 >= INT64_C(0))) {
					l25 = vader_array_length(((vader_array_t*) l23));
					if ((l24 < l25)) {
						l26 = ((vader_struct_vader_midir$InstrFieldGet_t*) l6)->f_span;
						l27 = ((vader_struct_vader_midir$InstrFieldGet_t*) l6)->f_dst;
						vader_array_t* _a3_slotarr = ((vader_array_t*) l23);
						VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l24)
						l28 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l24];
						vader_struct_vader_midir$InstrMove_t* _a4_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
						vader_obj_header_init(_a4_obj, 2833u);
						_a4_obj->f_span = l26;
						_a4_obj->f_dst = l27;
						_a4_obj->f_src = l28;
						l29 = (void*) _a4_obj;
						vader_array_push_ref((vader_array_t*) l2, l29);
						l5 = (l5 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				}
			}
		}
		l30 = l6;
		vader_array_push_ref((vader_array_t*) l2, l30);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$forward_struct_fields_in_fn(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	int64_t l7, l8, l11;
	int32_t l9, l10, l13;
	vader_string_t l17 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 1u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l12, &l14, &l15, &l16, &t0, &l17 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir$predecessors_of(l0);
	l6 = vader_midir$reverse_postorder(l0);
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__std_collections_Map_Any__Any____t* _a3_obj = (vader_struct_std_collections$Map__i32__std_collections_Map_Any__Any____t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__std_collections_Map_Any__Any____t));
	vader_obj_header_init(_a3_obj, 1550u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a6_arr;
	vader_struct_std_collections$Map__i32__AnyObject___t* _a7_obj = (vader_struct_std_collections$Map__i32__AnyObject___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject___t));
	vader_obj_header_init(_a7_obj, 1541u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l4;
	_a7_obj->f_index = l5;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l8)
		l9 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l8];
		l4 = vader_midir_value__return$join_of_predecessors(l1, l2, l9);
		l10 = l9;
		l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
		l11 = ((int64_t) (int32_t) l9);
		vader_array_t* _a9_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l11)
		t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l11);
		l12 = vader_midir_value__return$forward_block_with(((vader_struct_vader_midir$BasicBlock_t*) t0)->f_instructions, l4);
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l3, l10, l12);
		l13 = l9;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l13, l4);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a10_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2783u);
	l1 = (void*) _a10_arr;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l7 = vader_array_length(((vader_array_t*) l2));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		l4 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l8);
		l9 = ((vader_struct_vader_midir$BasicBlock_t*) l4)->f_id;
		l5 = std_collections$Map$std_core$Index$at__i32__AnyObject(l3, l9);
		if (l5 == NULL) {
			vader_array_push_ref((vader_array_t*) l1, l4);
		} else {
			l6 = l4;
			l10 = ((vader_struct_vader_midir$BasicBlock_t*) l6)->f_id;
			l12 = l5;
			l14 = ((vader_struct_vader_midir$BasicBlock_t*) l6)->f_terminator;
			l15 = ((vader_struct_vader_midir$BasicBlock_t*) l6)->f_span;
			vader_struct_vader_midir$BasicBlock_t* _a12_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
			vader_obj_header_init(_a12_obj, 2783u);
			_a12_obj->f_id = l10;
			_a12_obj->f_instructions = l12;
			_a12_obj->f_terminator = l14;
			_a12_obj->f_span = l15;
			l16 = (void*) _a12_obj;
			vader_array_push_ref((vader_array_t*) l1, l16);
		}
		l8 = (l8 + INT64_C(1));
	}
	l2 = l0;
	l17 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_mangled;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_params;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_return_type;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_locals;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_entry;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_origin;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a13_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a13_obj, 2785u);
	_a13_obj->f_mangled = l17;
	_a13_obj->f_params = l3;
	_a13_obj->f_return_type = l4;
	_a13_obj->f_locals = l5;
	_a13_obj->f_blocks = l1;
	_a13_obj->f_entry = l9;
	_a13_obj->f_origin = l6;
	_a13_obj->f_scalarised_results = l2;
	t0 = (void*) _a13_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$forwarded_symbol(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l8 = NULL;
	int32_t l3;
	uint8_t l4, l7;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	bool l9;
	int64_t l10;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l2, &l8, &t0, &l1, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_kind;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_module;
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_module_name;
	l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_visibility;
	l8 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_defined_at;
	l9 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_is_decorator;
	l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_type_param_count;
	vader_struct_vader_core_symbol$Symbol_t* _a0_obj = (vader_struct_vader_core_symbol$Symbol_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_symbol$Symbol_t));
	vader_obj_header_init(_a0_obj, 2204u);
	_a0_obj->f_id = l3;
	_a0_obj->f_kind = l4;
	_a0_obj->f_name = l1;
	_a0_obj->f_module = l5;
	_a0_obj->f_module_name = l6;
	_a0_obj->f_visibility = l7;
	_a0_obj->f_defined_at = l8;
	_a0_obj->f_is_decorator = l9;
	_a0_obj->f_type_param_count = l10;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$forwarding_body(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l3, l4;
	int32_t l7;
	vader_string_t l9 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 2u };
	void* gc_roots[13] = { &l0, &l2, &l5, &l6, &l8, &l10, &l11, &l12, &l13, &l14, &t1, &l1, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params));
	vader_array_t* _a0_arr = vader_array_reserve(854u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2786u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params));
	while ((l3 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		vader_array_push_ref((vader_array_t*) l2, l5);
		l3 = (l3 + INT64_C(1));
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params));
	vader_array_t* _a2_arr = vader_array_reserve(435u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a2_arr;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params;
	l3 = vader_array_length(((vader_array_t*) l6));
	l4 = INT64_C(0);
	vader_array_t* _pc43_hdr = (vader_array_t*) l5;
	size_t _pc43_len = vader_array_length(_pc43_hdr);
	size_t _pc43_cap = vader_array_is_borrowed(_pc43_hdr) ? (size_t) 0 : vader_array_capacity(_pc43_hdr);
	void* _pc43_slots = _pc43_hdr->buf->slots;
	for (;;) {
		if ((l4 < l3)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l4);
			l7 = ((vader_struct_vader_midir$CFGParam_t*) t1)->f_local;
			if (VADER_LIKELY(_pc43_len < _pc43_cap)) {
				((int32_t*) _pc43_slots)[_pc43_len] = (int32_t) (l7);
				_pc43_len += 1;
			} else {
				vader_array_set_length(_pc43_hdr, _pc43_len);
				if (_pc43_hdr->buf->length < _pc43_len) {
					_pc43_hdr->buf->length = _pc43_len;
				}
				vader_array_push_i32((vader_array_t*) l5, l7);
				_pc43_hdr = (vader_array_t*) l5;
				_pc43_len = vader_array_length(_pc43_hdr);
				_pc43_cap = vader_array_is_borrowed(_pc43_hdr) ? (size_t) 0 : vader_array_capacity(_pc43_hdr);
				_pc43_slots = _pc43_hdr->buf->slots;
			}
			l4 = (l4 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc43_hdr, _pc43_len);
		if (_pc43_hdr->buf->length < _pc43_len) {
			_pc43_hdr->buf->length = _pc43_len;
		}
		break;
	}
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_return_type;
	l7 = vader_midir_value__return$add_local(l2, 2999u, l6);
	l6 = vader_midir$fn_span(l0);
	l8 = l0;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_mangled;
	l10 = ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_params;
	l11 = ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_return_type;
	vader_array_t* _a4_arr = vader_array_new(435u, 1u, VADER_ARRAY_KIND_I32, 1171u);
	((int32_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (int32_t) l7;
	l12 = (void*) _a4_arr;
	l13 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_origin)->f_symbol;
	if (l13 == NULL) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT32_C(0));
		l14 = ((vader_struct_vader_midir$CFGParam_t*) t1)->f_symbol;
	} else {
		l14 = l13;
	}
	l13 = vader_midir_value__return$forwarded_symbol(l14, l1);
	l14 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_return_type;
	vader_struct_vader_midir$InstrCall_t* _a6_obj = (vader_struct_vader_midir$InstrCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCall_t));
	vader_obj_header_init(_a6_obj, 2815u);
	_a6_obj->f_span = l6;
	_a6_obj->f_dsts = l12;
	_a6_obj->f_callee = l13;
	_a6_obj->f_args = l5;
	_a6_obj->f_type = l14;
	t1 = (void*) _a6_obj;
	vader_array_t* _a7_arr = vader_array_new(954u, 1u, VADER_ARRAY_KIND_REF, 3955u);
	((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = t1;
	l5 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(435u, 1u, VADER_ARRAY_KIND_I32, 1171u);
	((int32_t*) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = (int32_t) l7;
	l12 = (void*) _a8_arr;
	vader_struct_vader_midir$TermReturn_t* _a9_obj = (vader_struct_vader_midir$TermReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermReturn_t));
	vader_obj_header_init(_a9_obj, 2851u);
	_a9_obj->f_span = l6;
	_a9_obj->f_values = l12;
	l12 = (void*) _a9_obj;
	vader_struct_vader_midir$BasicBlock_t* _a10_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
	vader_obj_header_init(_a10_obj, 2783u);
	_a10_obj->f_id = INT32_C(0);
	_a10_obj->f_instructions = l5;
	_a10_obj->f_terminator = l12;
	_a10_obj->f_span = l6;
	t1 = (void*) _a10_obj;
	vader_array_t* _a11_arr = vader_array_new(851u, 1u, VADER_ARRAY_KIND_REF, 2783u);
	((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = t1;
	l5 = (void*) _a11_arr;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_entry;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_origin;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l8)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a12_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a12_obj, 2785u);
	_a12_obj->f_mangled = l9;
	_a12_obj->f_params = l10;
	_a12_obj->f_return_type = l11;
	_a12_obj->f_locals = l2;
	_a12_obj->f_blocks = l5;
	_a12_obj->f_entry = l7;
	_a12_obj->f_origin = l6;
	_a12_obj->f_scalarised_results = l8;
	t1 = (void*) _a12_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir_value__return$has_null_variant(void* l0) {
	void* l1;
	void* l4;
	int64_t l2, l3;
	vader_string_t t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2232u))) {
		return false;
	}
	l1 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2219u)) {
			t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l4)->f_name;
			if (t0 == 3462u) {
				return true;
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static void* vader_midir_value__return$join_of_predecessors(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	int64_t l6, l8, l19, l20, l26, l27;
	bool l7;
	int32_t l9, l12, l22, l28;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 18u };
	void* gc_roots[18] = {
		&l0, &l1, &l3, &l4, &l5, &l10, &l11, &l13, &l14, &l15, &l16, &l17, &l18, &l21, &l23, &l24,
		&l25, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__Any___t* _a3_obj = (vader_struct_std_collections$Map__i32__Any___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__Any___t));
	vader_obj_header_init(_a3_obj, 1542u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l6 = ((int64_t) (int32_t) l2);
	if ((INT64_C(0) <= l6)) {
		l8 = vader_array_length(((vader_array_t*) l0));
		l7 = (l6 < l8);
	} else {
		l7 = false;
	}
	if (!(l7)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int64_t) (int32_t) l2);
	vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
	l4 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
	t0 = vader_array_length(((vader_array_t*) l4));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(0))
	l9 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) INT32_C(0)];
	l5 = std_collections$Map$std_core$Index$at__i32__AnyObject(l1, l9);
	if (l5 == NULL) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l5)->f_ekeys;
	l11 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l5)->f_evals;
	l6 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l5)->f_size;
	while ((l6 < l8)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l9 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l6];
		vader_array_t* _a7_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l6)
		l5 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l6);
		l12 = l9;
		l13 = l5;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l3, l12, l13);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l6 = INT64_C(1);
	l8 = vader_array_length(((vader_array_t*) l4));
	while ((l6 < l8)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		l9 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l6];
		l10 = std_collections$Map$std_core$Index$at__i32__AnyObject(l1, l9);
		if (l10 == NULL) {
			vader_array_t* _a9_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
			l11 = (void*) _a9_arr;
			vader_array_t* _a10_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
			l13 = (void*) _a10_arr;
			vader_array_t* _a11_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
			l14 = (void*) _a11_arr;
			vader_struct_std_collections$Map__i32__Any___t* _a12_obj = (vader_struct_std_collections$Map__i32__Any___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__Any___t));
			vader_obj_header_init(_a12_obj, 1542u);
			_a12_obj->f_ekeys = l11;
			_a12_obj->f_evals = l13;
			_a12_obj->f_index = l14;
			_a12_obj->f_mask = INT64_C(0);
			_a12_obj->f_grow_at = INT64_C(0);
			_a12_obj->f_size = INT64_C(0);
			_a12_obj->f_tombs = INT64_C(0);
			t1 = (void*) _a12_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = l10;
		vader_array_t* _a13_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
		l15 = (void*) _a13_arr;
		l16 = l3;
		l17 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l16)->f_ekeys;
		l18 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l16)->f_evals;
		l19 = INT64_C(0);
		l20 = ((vader_struct_std_collections$Map__i32__vader_midir_LocalId___t*) l16)->f_size;
		while ((l19 < l20)) {
			vader_array_t* _a14_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l19)
			l12 = ((int32_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l19];
			vader_array_t* _a15_slotarr = ((vader_array_t*) l18);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l19)
			l21 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l19);
			l22 = l12;
			l23 = l21;
			l24 = std_collections$Map$std_core$Index$at__i32__AnyObject(l5, l22);
			if (l24 == NULL) {
				vader_array_push_i32((vader_array_t*) l15, l22);
			} else {
				t2 = std_core$content_equals__vader_midir$LocalId(l24, l23);
				if (!(t2)) {
					vader_array_push_i32((vader_array_t*) l15, l22);
				}
			}
			l19 = (l19 + INT64_C(1));
		}
		l25 = l15;
		l26 = vader_array_length(((vader_array_t*) l25));
		l27 = INT64_C(0);
		while ((l27 < l26)) {
			vader_array_t* _a16_slotarr = ((vader_array_t*) l25);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			l28 = ((int32_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l27];
			std_collections$remove__i32__vader_midir_LocalId__(l3, l28);
			l27 = (l27 + INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir_value__return$mark_forwarding(vader_string_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l4 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l1, &l2, &l3, &l5, &l6, &l0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l0);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!(((vader_struct_vader_midir_value__return$ReturnShape_t*) l3)->f_forward_to.tag == 0u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_core_mangle$derived_mangle(l0, (uint8_t) 3);
	l5 = l3;
	l6 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l5)->f_elements;
	l5 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l5)->f_rebuilt;
	vader_struct_vader_midir_value__return$ReturnShape_t* _a0_obj = (vader_struct_vader_midir_value__return$ReturnShape_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_value__return$ReturnShape_t));
	vader_obj_header_init(_a0_obj, 2868u);
	_a0_obj->f_elements = l6;
	_a0_obj->f_rebuilt = l5;
	_a0_obj->f_forward_to = vader_box_string(1168u, l4);
	l5 = (void*) _a0_obj;
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l0, l5);
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l4, l3);
	t0 = std_collections$Set$std_core$Contains$contains__string(l2, l0);
	if (t0) {
		std_collections$add__string(l2, l4);
		std_collections$add__string(l2, l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_collections$add__string(l2, l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir_value__return$note_call(void* l0, void* l1, void* l2, void* l3, void* l4, vader_string_t l5) {
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &t0, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir_value__return$callee_shape(l0, l1, l2);
	if (!(t0 == NULL)) {
		std_collections$add__string(l3, l5);
		l6 = vader_midir_value__return$callee_mangle(l0, l1, l2);
		std_collections$add__string(l4, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir_value__return$note_symbol(void* l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	int32_t l4;
	vader_box_t l5 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l5, &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
	std_collections$add__string(l2, l3);
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l5 = std_collections$Map$std_core$Index$at__i32__string(l1, l4);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l5.payload.s;
	std_collections$add__string(l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir_value__return$nullable_results(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_87;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a1_arr = vader_array_new(933u, 1u, VADER_ARRAY_KIND_REF, 3518u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l1 = (void*) _a1_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$nullable_return_of(void* l0) {
	void* l1 = NULL;
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir_value__return$has_null_variant(((vader_struct_vader_midir$CFGFunction_t*) l0)->f_return_type);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l1 = vader_midir_value__return$returns_fresh_composite(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = vader_midir_value__return$nullable_results(((vader_struct_vader_midir_value__return$NullableReturn_t*) l1)->f_fields);
	t2 = vader_core_types$value_abi_sum_leaves(t1);
	if (!((t2 < INT64_C(0)))) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void vader_midir_value__return$place(void* l0, void* l1, int32_t l2, int32_t l3, void* l4) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir$BlockId$std_core$Equals$equals(l2, l3);
	if (!(t0)) {
		vader_array_push_ref((vader_array_t*) l1, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_push_ref((vader_array_t*) l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir_value__return$plan_forwarding(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	int64_t l8, l9, l12, l13, l16, l17, l19, l20;
	vader_string_t l10 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 2u };
	void* gc_roots[19] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l11, &l14, &l15, &l18, &l21, &l22, &l23, &t0,
		&l10, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1655u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1773u);
	_a4_obj->f_inner = t0;
	l4 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l5 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l6 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l7 = (void*) _a7_arr;
	vader_struct_std_collections$Map__string__bool_t* _a8_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a8_obj, 1655u);
	_a8_obj->f_ekeys = l5;
	_a8_obj->f_evals = l6;
	_a8_obj->f_index = l7;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a8_obj;
	vader_struct_std_collections$Set__string_t* _a9_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a9_obj, 1773u);
	_a9_obj->f_inner = t0;
	l5 = (void*) _a9_obj;
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_vtable_entries;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
		t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l9);
		vader_midir_value__return$note_symbol(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) t0)->f_fn_symbol, l2, l4);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_called_by_host;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
		t1 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l9];
		l10 = t1.payload.s;
		std_collections$add__string(l4, l10);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_ekeys;
	l11 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l8)
		t1 = vader_array_box_slots(_a12_slotarr->buf)[vader_array_offset(_a12_slotarr) + (size_t) l8];
		t2 = t1.payload.s;
		vader_array_t* _a13_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l8);
		l6 = ((vader_struct_vader_midir$CFGModule_t*) t0)->f_functions;
		l12 = vader_array_length(((vader_array_t*) l6));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a14_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l13)
			l14 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l13);
			l15 = ((vader_struct_vader_midir$CFGFunction_t*) l14)->f_blocks;
			l16 = vader_array_length(((vader_array_t*) l15));
			l17 = INT64_C(0);
			while ((l17 < l16)) {
				vader_array_t* _a15_slotarr = ((vader_array_t*) l15);
				VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l17)
				t0 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l17);
				l18 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_instructions;
				l19 = vader_array_length(((vader_array_t*) l18));
				l20 = INT64_C(0);
				while ((l20 < l19)) {
					vader_array_t* _a16_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l20)
					l21 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l20);
					if ((l21 != NULL && ((vader_obj_header_t*) l21)->type_index == 2815u)) {
						l22 = ((vader_struct_vader_midir$InstrCall_t*) l21)->f_callee;
						l10 = ((vader_struct_vader_midir$CFGFunction_t*) l14)->f_mangled;
						vader_midir_value__return$note_call(l22, l1, l2, l3, l5, l10);
						l20 = (l20 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l23 = vader_midir$taken_function(l21);
					if (l23 == NULL) {
						l20 = (l20 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					vader_midir_value__return$note_symbol(l23, l2, l4);
					l20 = (l20 + INT64_C(1));
					VADER_POLL()
				}
				l17 = (l17 + INT64_C(1));
				VADER_POLL()
			}
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_std_collections$Map__string__bool_t*) ((vader_struct_std_collections$Set__string_t*) l4)->f_inner)->f_ekeys;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__bool_t*) ((vader_struct_std_collections$Set__string_t*) l4)->f_inner)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l8)
		t1 = vader_array_box_slots(_a17_slotarr->buf)[vader_array_offset(_a17_slotarr) + (size_t) l8];
		l10 = t1.payload.s;
		t3 = std_collections$Set$std_core$Contains$contains__string(l5, l10);
		if (t3) {
			vader_midir_value__return$mark_forwarding(l10, l1, l3);
		} else {
			std_collections$remove__string__vader_midir_value__return_ReturnShape(l1, l10);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir_value__return$present_arm(void* l0, int32_t l1, void* l2, void* l3, int32_t l4, int32_t l5, void* l6) {
	int64_t l7;
	void* l8 = NULL;
	void* l9 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l6, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l2, (int64_t) INT64_C(1), (int64_t) l7);
	t0 = (void*) _a0_arr;
	l8 = std_core$clone__vader_midir$LocalId(t0);
	vader_struct_vader_midir$InstrStructNew_t* _a1_obj = (vader_struct_vader_midir$InstrStructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrStructNew_t));
	vader_obj_header_init(_a1_obj, 2834u);
	_a1_obj->f_span = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_span;
	_a1_obj->f_dst = l1;
	_a1_obj->f_type = l3;
	_a1_obj->f_fields = l8;
	_a1_obj->f_stack = false;
	t0 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(954u, 1u, VADER_ARRAY_KIND_REF, 3955u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
	l8 = (void*) _a2_arr;
	vader_struct_vader_midir$TermBranch_t* _a3_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
	vader_obj_header_init(_a3_obj, 2849u);
	_a3_obj->f_span = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_span;
	_a3_obj->f_target = l5;
	l9 = (void*) _a3_obj;
	vader_struct_vader_midir$BasicBlock_t* _a4_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
	vader_obj_header_init(_a4_obj, 2783u);
	_a4_obj->f_id = l4;
	_a4_obj->f_instructions = l8;
	_a4_obj->f_terminator = l9;
	_a4_obj->f_span = l6;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$return_source(void* l0, int32_t l1) {
	int64_t l2, l3, l4;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	vader_box_t l6 = vader_box_null();
	int64_t t0;
	int32_t t1;
	bool t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l6, &l0, &l5, &l7, &l8, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) l0));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		t0 = vader_chk_sub(i64, l2, INT64_C(1));
		l4 = vader_chk_sub(i64, t0, l3);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = vader_midir$dst_of(l5);
		if (l6.tag == 0u) {
			l3 = (l3 + INT64_C(1));
			continue;
		}
		t1 = ((int32_t) l6.payload.i);
		t2 = vader_midir$LocalId$std_core$Equals$equals(t1, l1);
		if (t2) {
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2834u)) {
				l7 = ((vader_struct_vader_midir$InstrStructNew_t*) l5)->f_fields;
				l8 = ((vader_struct_vader_midir$InstrStructNew_t*) l5)->f_type;
				vader_struct_vader_midir_value__return$ReturnsStruct_t* _a1_obj = (vader_struct_vader_midir_value__return$ReturnsStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_value__return$ReturnsStruct_t));
				vader_obj_header_init(_a1_obj, 2870u);
				_a1_obj->f_fields = l7;
				_a1_obj->f_type = l8;
				t3 = (void*) _a1_obj;
				{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2821u)) {
				if ((((vader_struct_vader_midir$InstrConst_t*) l5)->f_value != NULL && ((vader_obj_header_t*) ((vader_struct_vader_midir$InstrConst_t*) l5)->f_value)->type_index == 2801u)) {
					t3 = (void*) &vader_data_225;
					vader_array_t* _a2_slotarr = ((vader_array_t*) t3);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					t3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
					{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
				}
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l3 = (l3 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_midir_value__return$returns_fresh_composite(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	int64_t l3, l4, l15, l16, l18, l20, l22;
	int32_t l7, l17;
	vader_box_t l8 = vader_box_null();
	bool l19;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 15u };
	void* gc_roots[16] = {
		&l8, &l0, &l1, &l2, &l5, &l6, &l9, &l10, &l11, &l12, &l13, &l14, &l21, &l23, &l24, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_box_obj(0u, NULL).payload.obj;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_midir$BasicBlock_t*) l5)->f_terminator;
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2851u)) {
			l8 = vader_midir$term_return_single(l6);
			if (l8.tag == 0u) {
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			l7 = ((int32_t) l8.payload.i);
			l10 = vader_midir_value__return$return_source(((vader_struct_vader_midir$BasicBlock_t*) l5)->f_instructions, l7);
			if (l10 == NULL) {
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			l9 = l10;
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2869u)) {
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			if (l1 == NULL) {
				vader_array_t* _a1_arr = vader_array_new(933u, 0u, VADER_ARRAY_KIND_REF, 3518u);
				l13 = (void*) _a1_arr;
				l14 = ((vader_struct_vader_midir_value__return$ReturnsStruct_t*) l9)->f_fields;
				l15 = vader_array_length(((vader_array_t*) l14));
				l16 = INT64_C(0);
				while ((l16 < l15)) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) l14);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					l17 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l16];
					l18 = ((int64_t) (int32_t) l17);
					if ((INT64_C(0) <= l18)) {
						l20 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
						l19 = (l18 < l20);
					} else {
						l19 = false;
					}
					if (!(l19)) {
						{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
					}
					l21 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals;
					l22 = ((int64_t) (int32_t) l17);
					vader_array_t* _a3_slotarr = ((vader_array_t*) l21);
					VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l22)
					t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l22);
					l23 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
					vader_array_push_ref((vader_array_t*) l13, l23);
					l16 = (l16 + INT64_C(1));
				}
				l24 = ((vader_struct_vader_midir_value__return$ReturnsStruct_t*) l9)->f_type;
				vader_struct_vader_midir_value__return$NullableReturn_t* _a4_obj = (vader_struct_vader_midir_value__return$NullableReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_value__return$NullableReturn_t));
				vader_obj_header_init(_a4_obj, 2867u);
				_a4_obj->f_fields = l13;
				_a4_obj->f_struct_type = l24;
				l1 = (void*) _a4_obj;
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l11 = ((vader_struct_vader_midir_value__return$NullableReturn_t*) l1)->f_struct_type;
			l12 = ((vader_struct_vader_midir_value__return$ReturnsStruct_t*) l9)->f_type;
			t1 = vader_midir_value__return$same_carrier(l11, l12);
			if (!(t1)) {
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$rewrite_call_sites(void* l0, void* l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int32_t l8;
	int64_t l10, l11;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 1u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l9, &l12, &l13, &t2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
	t0 = std_collections$Set$std_core$Contains$contains__string(l3, l4);
	if (!(t0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(854u, 0u, VADER_ARRAY_KIND_REF, 2786u);
	l5 = (void*) _a0_arr;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals;
	vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l6);
	vader_array_t* _a1_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2783u);
	l6 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2783u);
	l7 = (void*) _a2_arr;
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	l8 = ((int32_t) (int64_t) t1);
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l10 = vader_array_length(((vader_array_t*) l9));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l11)
		t2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l11);
		l8 = vader_midir_value__return$emit_rewritten_block(t2, l1, l2, l5, l6, l7, l8);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l7);
	l7 = l0;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l7)->f_mangled;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l7)->f_params;
	l12 = ((vader_struct_vader_midir$CFGFunction_t*) l7)->f_return_type;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l7)->f_entry;
	l13 = ((vader_struct_vader_midir$CFGFunction_t*) l7)->f_origin;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l7)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a4_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a4_obj, 2785u);
	_a4_obj->f_mangled = l4;
	_a4_obj->f_params = l9;
	_a4_obj->f_return_type = l12;
	_a4_obj->f_locals = l5;
	_a4_obj->f_blocks = l6;
	_a4_obj->f_entry = l8;
	_a4_obj->f_origin = l13;
	_a4_obj->f_scalarised_results = l7;
	t2 = (void*) _a4_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$rewrite_callee(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	int64_t l6, l7;
	vader_string_t l10 = 0;
	int32_t l11;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l3, &l4, &l5, &l8, &l9, &l12, &t1, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(854u, 0u, VADER_ARRAY_KIND_REF, 2786u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals;
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l4);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a1_arr = vader_array_reserve(851u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2783u);
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		if (l2) {
			l9 = vader_midir_value__return$rewrite_nullable_return(l8, l1, l3);
		} else {
			l9 = vader_midir_value__return$rewrite_return_block(l8, l1, l3);
		}
		vader_array_push_ref((vader_array_t*) l4, l9);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l5 = l0;
	l10 = ((vader_struct_vader_midir$CFGFunction_t*) l5)->f_mangled;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l5)->f_params;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l5)->f_return_type;
	l11 = ((vader_struct_vader_midir$CFGFunction_t*) l5)->f_entry;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l5)->f_origin;
	if (l2) {
		l12 = vader_midir_value__return$nullable_results(l1);
		vader_struct_vader_midir$CFGFunction_t* _a3_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
		vader_obj_header_init(_a3_obj, 2785u);
		_a3_obj->f_mangled = l10;
		_a3_obj->f_params = l8;
		_a3_obj->f_return_type = l9;
		_a3_obj->f_locals = l3;
		_a3_obj->f_blocks = l4;
		_a3_obj->f_entry = l11;
		_a3_obj->f_origin = l5;
		_a3_obj->f_scalarised_results = l12;
		t1 = (void*) _a3_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = l1;
	vader_struct_vader_midir$CFGFunction_t* _a4_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a4_obj, 2785u);
	_a4_obj->f_mangled = l10;
	_a4_obj->f_params = l8;
	_a4_obj->f_return_type = l9;
	_a4_obj->f_locals = l3;
	_a4_obj->f_blocks = l4;
	_a4_obj->f_entry = l11;
	_a4_obj->f_origin = l5;
	_a4_obj->f_scalarised_results = l12;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$rewrite_nullable_return(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int32_t l5;
	int64_t l9, l10;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l6, &l7, &l8, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_terminator;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2851u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l3)->f_values));
	if (t0 != INT64_C(1)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l3)->f_values);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l5 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	l6 = vader_midir_value__return$return_source(l4, l5);
	if (l6 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l6;
	vader_array_t* _a1_arr = vader_array_new(954u, 0u, VADER_ARRAY_KIND_REF, 3955u);
	l6 = (void*) _a1_arr;
	l7 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions;
	vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l7);
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l7 = (void*) _a2_arr;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2870u)) {
		l8 = ((vader_struct_vader_midir$TermReturn_t*) l3)->f_span;
		l5 = vader_midir_value__return$const_i32(l6, l2, INT64_C(1), l8);
		vader_array_push_i32((vader_array_t*) l7, l5);
		l4 = ((vader_struct_vader_midir_value__return$ReturnsStruct_t*) l4)->f_fields;
		vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l4);
	} else {
		l4 = ((vader_struct_vader_midir$TermReturn_t*) l3)->f_span;
		l5 = vader_midir_value__return$const_i32(l6, l2, INT64_C(0), l4);
		vader_array_push_i32((vader_array_t*) l7, l5);
		l4 = l1;
		l9 = vader_array_length(((vader_array_t*) l4));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l10)
			l8 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l10);
			l11 = ((vader_struct_vader_midir$TermReturn_t*) l3)->f_span;
			l5 = vader_midir_value__return$zero_of(l6, l2, l8, l11);
			vader_array_push_i32((vader_array_t*) l7, l5);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
	}
	l4 = l0;
	l5 = ((vader_struct_vader_midir$BasicBlock_t*) l4)->f_id;
	vader_struct_vader_midir$TermReturn_t* _a4_obj = (vader_struct_vader_midir$TermReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermReturn_t));
	vader_obj_header_init(_a4_obj, 2851u);
	_a4_obj->f_span = ((vader_struct_vader_midir$TermReturn_t*) l3)->f_span;
	_a4_obj->f_values = l7;
	l3 = (void*) _a4_obj;
	l4 = ((vader_struct_vader_midir$BasicBlock_t*) l4)->f_span;
	vader_struct_vader_midir$BasicBlock_t* _a5_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
	vader_obj_header_init(_a5_obj, 2783u);
	_a5_obj->f_id = l5;
	_a5_obj->f_instructions = l6;
	_a5_obj->f_terminator = l3;
	_a5_obj->f_span = l4;
	t1 = (void*) _a5_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$rewrite_return_block(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	int32_t l4, l10;
	vader_box_t l5 = vader_box_null();
	int64_t l7, l8, l15;
	vader_string_t l16 = 0;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u, .natoms = 1u };
	void* gc_roots[14] = {
		&l5, &l0, &l1, &l2, &l3, &l6, &l9, &l11, &l12, &l13, &l14, &l17, &t0, &l16,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_terminator;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2851u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_midir$term_return_single(l3);
	if (l5.tag == 0u) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int32_t) l5.payload.i);
	l6 = vader_midir_value__return$return_source(((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions, l4);
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2870u)) {
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir_value__return$ReturnsStruct_t*) l6)->f_fields));
		l8 = vader_array_length(((vader_array_t*) l1));
		if (l7 == l8) {
			l9 = l0;
			l10 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_id;
			l11 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_instructions;
			l12 = ((vader_struct_vader_midir$TermReturn_t*) l3)->f_span;
			l6 = ((vader_struct_vader_midir_value__return$ReturnsStruct_t*) l6)->f_fields;
			vader_struct_vader_midir$TermReturn_t* _a0_obj = (vader_struct_vader_midir$TermReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermReturn_t));
			vader_obj_header_init(_a0_obj, 2851u);
			_a0_obj->f_span = l12;
			_a0_obj->f_values = l6;
			l6 = (void*) _a0_obj;
			l9 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_span;
			vader_struct_vader_midir$BasicBlock_t* _a1_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
			vader_obj_header_init(_a1_obj, 2783u);
			_a1_obj->f_id = l10;
			_a1_obj->f_instructions = l11;
			_a1_obj->f_terminator = l6;
			_a1_obj->f_span = l9;
			t0 = (void*) _a1_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	vader_array_t* _a2_arr = vader_array_new(954u, 0u, VADER_ARRAY_KIND_REF, 3955u);
	l6 = (void*) _a2_arr;
	l9 = ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions;
	vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l9);
	t1 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a3_arr = vader_array_reserve(435u, (int64_t) t1, VADER_ARRAY_KIND_I32, 1171u);
	l9 = (void*) _a3_arr;
	l7 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) l1));
	while ((l7 < l8)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		l11 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l7);
		l10 = vader_midir_value__return$add_local(l2, 3615u, l11);
		l12 = ((vader_struct_vader_midir$TermReturn_t*) l3)->f_span;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l13 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l14 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l15 = INT64_C(0);
		l15 = std_core$write_string_at(l14, l15, 1386u);
		l15 = std_core$write_int(l14, l15, l7);
		l16 = std_core$finish_buffer(l14, l15);
		vader_struct_vader_midir$InstrFieldGet_t* _a6_obj = (vader_struct_vader_midir$InstrFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFieldGet_t));
		vader_obj_header_init(_a6_obj, 2825u);
		_a6_obj->f_span = l12;
		_a6_obj->f_dst = l10;
		_a6_obj->f_target = l4;
		_a6_obj->f_type = l13;
		_a6_obj->f_field = l16;
		l17 = (void*) _a6_obj;
		vader_array_push_ref((vader_array_t*) l6, l17);
		vader_array_push_i32((vader_array_t*) l9, l10);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l11 = l0;
	l4 = ((vader_struct_vader_midir$BasicBlock_t*) l11)->f_id;
	vader_struct_vader_midir$TermReturn_t* _a7_obj = (vader_struct_vader_midir$TermReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermReturn_t));
	vader_obj_header_init(_a7_obj, 2851u);
	_a7_obj->f_span = ((vader_struct_vader_midir$TermReturn_t*) l3)->f_span;
	_a7_obj->f_values = l9;
	l3 = (void*) _a7_obj;
	l9 = ((vader_struct_vader_midir$BasicBlock_t*) l11)->f_span;
	vader_struct_vader_midir$BasicBlock_t* _a8_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
	vader_obj_header_init(_a8_obj, 2783u);
	_a8_obj->f_id = l4;
	_a8_obj->f_instructions = l6;
	_a8_obj->f_terminator = l3;
	_a8_obj->f_span = l9;
	t0 = (void*) _a8_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir_value__return$same_carrier(void* l0, void* l1) {
	int32_t l2, l3;
	int64_t l4, l5;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2223u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2223u)) {
			l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
			if (l2 == l3) {
				l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_args));
				l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_args));
				return l4 == l5;
			}
			return false;
		}
		t0 = vader_core_types$equals_type(l0, l1);
		return t0;
	}
	t0 = vader_core_types$equals_type(l0, l1);
	return t0;
}

void* vader_midir_value__return$scalarise_value_returns(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	int64_t l8, l9, l15, l16, l21, l22;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l18 = 0;
	vader_string_t l25 = 0;
	vader_string_t l26 = 0;
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 20u, .natoms = 5u };
	void* gc_roots[26] = {
		&t2, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l12, &l13, &l14, &l17, &l19, &l20, &l23, &l24,
		&l27, &l28, &l29, &t0, &l10, &l11, &l18, &l25, &l26,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__string_t* _a3_obj = (vader_struct_std_collections$Map__i32__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__string_t));
	vader_obj_header_init(_a3_obj, 1559u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__bool_t* _a7_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a7_obj, 1655u);
	_a7_obj->f_ekeys = l2;
	_a7_obj->f_evals = l3;
	_a7_obj->f_index = l4;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a7_obj;
	vader_struct_std_collections$Set__string_t* _a8_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a8_obj, 1773u);
	_a8_obj->f_inner = t0;
	l2 = (void*) _a8_obj;
	l3 = vader_midir_value__return$choose_functions(l0, l1, l2);
	t1 = std_collections$len__string__AnyObject(l3);
	if (t1 == INT64_C(0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a9_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l4 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a11_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a12_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a12_obj, 1646u);
	_a12_obj->f_ekeys = l4;
	_a12_obj->f_evals = l5;
	_a12_obj->f_index = l6;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a12_obj;
	l5 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l6 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l5)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l5)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l5)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l8)
		t2 = vader_array_box_slots(_a13_slotarr->buf)[vader_array_offset(_a13_slotarr) + (size_t) l8];
		l10 = t2.payload.s;
		vader_array_t* _a14_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l8)
		l5 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l8);
		l11 = l10;
		l12 = l5;
		vader_array_t* _a15_arr = vader_array_new(853u, 0u, VADER_ARRAY_KIND_REF, 2785u);
		l13 = (void*) _a15_arr;
		l14 = ((vader_struct_vader_midir$CFGModule_t*) l12)->f_functions;
		l15 = vader_array_length(((vader_array_t*) l14));
		l16 = INT64_C(0);
		while ((l16 < l15)) {
			vader_array_t* _a16_slotarr = ((vader_array_t*) l14);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l16)
			l17 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l16);
			l18 = ((vader_struct_vader_midir$CFGFunction_t*) l17)->f_mangled;
			l19 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l18);
			l20 = vader_midir_value__return$scalarised_forms(l17, l19);
			l21 = vader_array_length(((vader_array_t*) l20));
			l22 = INT64_C(0);
			while ((l22 < l21)) {
				vader_array_t* _a17_slotarr = ((vader_array_t*) l20);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l22)
				t0 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l22);
				l23 = vader_midir_value__return$rewrite_call_sites(t0, l3, l1, l2);
				vader_array_push_ref((vader_array_t*) l13, l23);
				l22 = (l22 + INT64_C(1));
				VADER_POLL()
			}
			l16 = (l16 + INT64_C(1));
			VADER_POLL()
		}
		l24 = l12;
		l25 = ((vader_struct_vader_midir$CFGModule_t*) l24)->f_module_id;
		l26 = ((vader_struct_vader_midir$CFGModule_t*) l24)->f_display_path;
		l27 = ((vader_struct_vader_midir$CFGModule_t*) l24)->f_externs;
		l28 = ((vader_struct_vader_midir$CFGModule_t*) l24)->f_struct_decls;
		vader_struct_vader_midir$CFGModule_t* _a18_obj = (vader_struct_vader_midir$CFGModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGModule_t));
		vader_obj_header_init(_a18_obj, 2787u);
		_a18_obj->f_module_id = l25;
		_a18_obj->f_display_path = l26;
		_a18_obj->f_functions = l13;
		_a18_obj->f_externs = l27;
		_a18_obj->f_struct_decls = l28;
		l29 = (void*) _a18_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l4, l11, l29);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l1 = l0;
	l2 = ((vader_struct_vader_midir$CFGProject_t*) l1)->f_vtable_entries;
	l3 = ((vader_struct_vader_midir$CFGProject_t*) l1)->f_strings;
	l5 = ((vader_struct_vader_midir$CFGProject_t*) l1)->f_data_pool;
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l1)->f_globals;
	l7 = ((vader_struct_vader_midir$CFGProject_t*) l1)->f_trait_membership;
	l12 = ((vader_struct_vader_midir$CFGProject_t*) l1)->f_dispatched_instances;
	l1 = ((vader_struct_vader_midir$CFGProject_t*) l1)->f_called_by_host;
	vader_struct_vader_midir$CFGProject_t* _a19_obj = (vader_struct_vader_midir$CFGProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGProject_t));
	vader_obj_header_init(_a19_obj, 2789u);
	_a19_obj->f_modules = l4;
	_a19_obj->f_vtable_entries = l2;
	_a19_obj->f_strings = l3;
	_a19_obj->f_data_pool = l5;
	_a19_obj->f_globals = l6;
	_a19_obj->f_trait_membership = l7;
	_a19_obj->f_dispatched_instances = l12;
	_a19_obj->f_called_by_host = l1;
	t0 = (void*) _a19_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$scalarised_copy(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int32_t l7, l9;
	bool l10;
	vader_string_t l11 = 0;
	vader_string_t l15 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 3u };
	void* gc_roots[14] = {
		&l0, &l2, &l3, &l4, &l5, &l6, &l8, &l12, &l13, &l14, &t0, &l1, &l11, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_params;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_return_type;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_locals;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_blocks;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_entry;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_origin;
	l9 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_id;
	l10 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_is_main;
	l11 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_mangled;
	l12 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_decl;
	l13 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_subst;
	l14 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_type_arguments;
	l15 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_module;
	l8 = ((vader_struct_vader_core_mono$MonoEntry_t*) l8)->f_vtable_slot;
	vader_struct_vader_core_mono$MonoEntry_t* _a0_obj = (vader_struct_vader_core_mono$MonoEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_mono$MonoEntry_t));
	vader_obj_header_init(_a0_obj, 2202u);
	_a0_obj->f_id = l9;
	_a0_obj->f_is_main = l10;
	_a0_obj->f_mangled = l11;
	_a0_obj->f_decl = l12;
	_a0_obj->f_symbol = vader_box_obj(0u, NULL).payload.obj;
	_a0_obj->f_subst = l13;
	_a0_obj->f_type_arguments = l14;
	_a0_obj->f_module = l15;
	_a0_obj->f_vtable_slot = l8;
	l8 = (void*) _a0_obj;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a1_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a1_obj, 2785u);
	_a1_obj->f_mangled = l1;
	_a1_obj->f_params = l3;
	_a1_obj->f_return_type = l4;
	_a1_obj->f_locals = l5;
	_a1_obj->f_blocks = l6;
	_a1_obj->f_entry = l7;
	_a1_obj->f_origin = l8;
	_a1_obj->f_scalarised_results = l2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$scalarised_forms(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	bool l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &l3, &l0, &l1, &l4, &l6, &l7, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(853u, 1u, VADER_ARRAY_KIND_REF, 2785u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l1)->f_forward_to;
	if (l3.tag == 0u) {
		l4 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l1)->f_elements;
		l5 = !(((vader_struct_vader_midir_value__return$ReturnShape_t*) l1)->f_rebuilt == NULL);
		t0 = vader_midir_value__return$rewrite_callee(l0, l4, l5);
		vader_array_t* _a1_arr = vader_array_new(853u, 1u, VADER_ARRAY_KIND_REF, 2785u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3.payload.s;
	l4 = vader_midir_value__return$forwarding_body(l0, l2);
	l6 = vader_midir_value__return$scalarised_copy(l0, l2);
	l7 = ((vader_struct_vader_midir_value__return$ReturnShape_t*) l1)->f_elements;
	l5 = !(((vader_struct_vader_midir_value__return$ReturnShape_t*) l1)->f_rebuilt == NULL);
	l6 = vader_midir_value__return$rewrite_callee(l6, l7, l5);
	vader_array_t* _a2_arr = vader_array_new(853u, 2u, VADER_ARRAY_KIND_REF, 2785u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l6;
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l4;
	t0 = (void*) _a2_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir_value__return$struct_field_forward_project(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int64_t l5, l6, l12, l13;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_box_t t0 = vader_box_null();
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 14u, .natoms = 4u };
	void* gc_roots[19] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l9, &l10, &l11, &l14, &l15, &l18, &l19, &l20, &t2, &l7, &l8,
		&l16, &l17,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1646u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l5];
		l7 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		l8 = l7;
		l9 = l2;
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGModule_t*) l9)->f_functions));
		vader_array_t* _a6_arr = vader_array_reserve(853u, (int64_t) t1, VADER_ARRAY_KIND_REF, 2785u);
		l10 = (void*) _a6_arr;
		l11 = ((vader_struct_vader_midir$CFGModule_t*) l9)->f_functions;
		l12 = vader_array_length(((vader_array_t*) l11));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l13)
			t2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l13);
			l14 = vader_midir_value__return$forward_struct_fields_in_fn(t2);
			vader_array_push_ref((vader_array_t*) l10, l14);
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		l15 = l9;
		l16 = ((vader_struct_vader_midir$CFGModule_t*) l15)->f_module_id;
		l17 = ((vader_struct_vader_midir$CFGModule_t*) l15)->f_display_path;
		l18 = ((vader_struct_vader_midir$CFGModule_t*) l15)->f_externs;
		l19 = ((vader_struct_vader_midir$CFGModule_t*) l15)->f_struct_decls;
		vader_struct_vader_midir$CFGModule_t* _a8_obj = (vader_struct_vader_midir$CFGModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGModule_t));
		vader_obj_header_init(_a8_obj, 2787u);
		_a8_obj->f_module_id = l16;
		_a8_obj->f_display_path = l17;
		_a8_obj->f_functions = l10;
		_a8_obj->f_externs = l18;
		_a8_obj->f_struct_decls = l19;
		l20 = (void*) _a8_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l8, l20);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l2 = l0;
	l3 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_vtable_entries;
	l4 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_strings;
	l9 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_data_pool;
	l10 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_globals;
	l11 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_trait_membership;
	l14 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_dispatched_instances;
	l2 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_called_by_host;
	vader_struct_vader_midir$CFGProject_t* _a9_obj = (vader_struct_vader_midir$CFGProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGProject_t));
	vader_obj_header_init(_a9_obj, 2789u);
	_a9_obj->f_modules = l1;
	_a9_obj->f_vtable_entries = l3;
	_a9_obj->f_strings = l4;
	_a9_obj->f_data_pool = l9;
	_a9_obj->f_globals = l10;
	_a9_obj->f_trait_membership = l11;
	_a9_obj->f_dispatched_instances = l14;
	_a9_obj->f_called_by_host = l2;
	t2 = (void*) _a9_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_midir_value__return$tuple_field_index(vader_string_t l0) {
	int64_t l1;
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null();
	bool t0;
	vader_string_t t1 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[4] = { &l3, &l2, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_string$starts_with(l0, 1386u);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
	}
	l1 = std_core$len_1(l0);
	vader_struct_std_core$Range__i64_t* _a0_obj = (vader_struct_std_core$Range__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_core$Range__i64_t));
	vader_obj_header_init(_a0_obj, 1786u);
	_a0_obj->f_start = INT64_C(1);
	_a0_obj->f_end = l1;
	_a0_obj->f_inclusive = false;
	_a0_obj->f_done = false;
	_a0_obj->f_cursor = INT64_C(1);
	l2 = (void*) _a0_obj;
	t1 = std_core$string$Index$at$1(l0, l2);
	l3 = std_string$parse_int(t1);
	if (l3.tag == 1833u) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
	}
	t2 = ((int64_t) l3.payload.i);
	{ int64_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_value__return$zero_const_for(void* l0) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2219u))) {
		vader_struct_vader_midir$ConstInt_t* _a0_obj = (vader_struct_vader_midir$ConstInt_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstInt_t));
		vader_obj_header_init(_a0_obj, 2800u);
		_a0_obj->f_value = INT64_C(0);
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
	if (t1 == 2453u) {
		vader_struct_vader_midir$ConstBool_t* _a1_obj = (vader_struct_vader_midir$ConstBool_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstBool_t));
		vader_obj_header_init(_a1_obj, 2797u);
		_a1_obj->f_value = false;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
	if (t1 == 2606u) {
		vader_struct_vader_midir$ConstChar_t* _a2_obj = (vader_struct_vader_midir$ConstChar_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstChar_t));
		vader_obj_header_init(_a2_obj, 2798u);
		_a2_obj->f_value = INT32_C(32);
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
	t2 = vader_core_types$is_float_name(t1);
	if (!(t2)) {
		vader_struct_vader_midir$ConstInt_t* _a3_obj = (vader_struct_vader_midir$ConstInt_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstInt_t));
		vader_obj_header_init(_a3_obj, 2800u);
		_a3_obj->f_value = INT64_C(0);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_midir$ConstFloat_t* _a4_obj = (vader_struct_vader_midir$ConstFloat_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$ConstFloat_t));
	vader_obj_header_init(_a4_obj, 2799u);
	_a4_obj->f_value = 0.0;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir_value__return$zero_of(void* l0, void* l1, void* l2, void* l3) {
	int32_t l4;
	void* l5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_midir_value__return$add_local(l1, 2277u, l2);
	l5 = vader_midir_value__return$zero_const_for(l2);
	vader_struct_vader_midir$InstrConst_t* _a0_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
	vader_obj_header_init(_a0_obj, 2821u);
	_a0_obj->f_span = l3;
	_a0_obj->f_dst = l4;
	_a0_obj->f_value = l5;
	_a0_obj->f_type = l2;
	l5 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l0, l5);
	{ int32_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}
