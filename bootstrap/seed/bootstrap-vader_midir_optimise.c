#include "bootstrap.split.h"

static void* vader_midir_optimise$annotate_function(void* l0);
static void vader_midir_optimise$append_alias(void* l0, int32_t l1, int32_t l2);
static void* vader_midir_optimise$compact_locals(void* l0);
static void* vader_midir_optimise$compute_carried_across_loop_headers(void* l0, void* l1);
static void* vader_midir_optimise$compute_escaping(void* l0);
static void* vader_midir_optimise$drop_slots_using(void* l0, int32_t l1);
static void* vader_midir_optimise$fold_moves(void* l0);
static void* vader_midir_optimise$fold_moves_in_block(void* l0, void* l1, void* l2, void* l3);
static void* vader_midir_optimise$forward_block(void* l0);
static void* vader_midir_optimise$forward_function(void* l0);
static vader_box_t vader_midir_optimise$lookup_slot(void* l0, int32_t l1, int32_t l2);
static void vader_midir_optimise$mark_referenced(void* l0, int32_t l1);
static bool vader_midir_optimise$move_retags(void* l0, void* l1);
static bool vader_midir_optimise$must_run(void* l0);
static void* vader_midir_optimise$optimise_function(void* l0);
static bool vader_midir_optimise$read_may_carry_ref(void* l0);
static void vader_midir_optimise$record_alias(void* l0, void* l1, int32_t l2, int32_t l3);
static void* vader_midir_optimise$remap_instr(void* l0, void* l1);
static int32_t vader_midir_optimise$remap_local(void* l0, int32_t l1);
static vader_box_t vader_midir_optimise$remap_local_opt(void* l0, vader_box_t l1);
static void* vader_midir_optimise$remap_locals(void* l0, void* l1);
static void* vader_midir_optimise$remap_terminator(void* l0, void* l1);
static void* vader_midir_optimise$with_dst(void* l0, int32_t l1);

vader_box_t vader_fn_lift___lambda_vader_midir_optimise_0(void* env, vader_box_t a0) {
	__lambda_vader_midir_optimise_0(env, ((int32_t) a0.payload.i));
	return vader_box_obj(1133u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_midir_optimise_2(void* env, vader_box_t a0) {
	__lambda_vader_midir_optimise_2(env, ((int32_t) a0.payload.i));
	return vader_box_obj(1133u, NULL);
}

void __lambda_vader_midir_optimise_0(void* l0, int32_t l1) {
	vader_midir_optimise$mark_referenced(((vader_struct___lambda_env_vader_midir_optimise_1_t*) l0)->f_cap_0, l1);
	return;
}

void __lambda_vader_midir_optimise_2(void* l0, int32_t l1) {
	int32_t l2;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_midir_optimise_3_t*) l0)->f_cap_0;
	t0 = vader_midir$LocalId$std_core$Equals$equals(l1, l2);
	if (t0) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_midir_optimise_3_t*) l0)->f_cap_1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)] = (uint8_t) true;
		return;
	}
	return;
}

void* vader_midir_optimise$annotate_escape(void* l0) {
	int32_t l1, l2;
	bool l3;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l28 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	int64_t l9, l10, l13, l14, l17, l18, l20, l21;
	vader_string_t l25 = 0;
	vader_string_t l27 = 0;
	vader_string_t l29 = 0;
	vader_string_t l30 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	int64_t t2;
	void* t3 = NULL;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 20u, .natoms = 5u };
	void* gc_roots[26] = {
		&t0, &l0, &l4, &l5, &l6, &l7, &l8, &l11, &l12, &l15, &l16, &l19, &l22, &l23, &l24, &l26,
		&l28, &l31, &l32, &l33, &t3, &l25, &l27, &l29, &l30, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = INT32_C(0);
	l2 = INT32_C(0);
	l3 = vader_support_opt__report$opt_report_enabled();
	vader_array_t* _a0_arr = vader_array_new(850u, 0u, VADER_ARRAY_KIND_REF, 2735u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a4_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1559u);
	_a4_obj->f_ekeys = l5;
	_a4_obj->f_evals = l6;
	_a4_obj->f_index = l7;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a4_obj;
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
		t0 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l9];
		t1 = t0.payload.s;
		vader_array_t* _a6_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGModule_t*) l6)->f_functions));
		vader_array_t* _a7_arr = vader_array_reserve(837u, (int64_t) t2, VADER_ARRAY_KIND_REF, 2663u);
		l11 = (void*) _a7_arr;
		l12 = ((vader_struct_vader_midir$CFGModule_t*) l6)->f_functions;
		l13 = vader_array_length(((vader_array_t*) l12));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l14)
			t3 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l14);
			l15 = vader_midir_optimise$annotate_function(t3);
			l16 = ((vader_struct_vader_midir$CFGFunction_t*) l15)->f_blocks;
			l17 = vader_array_length(((vader_array_t*) l16));
			l18 = INT64_C(0);
			while ((l18 < l17)) {
				vader_array_t* _a9_slotarr = ((vader_array_t*) l16);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l18)
				t3 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l18);
				l19 = ((vader_struct_vader_midir$BasicBlock_t*) t3)->f_instructions;
				l20 = vader_array_length(((vader_array_t*) l19));
				l21 = INT64_C(0);
				while ((l21 < l20)) {
					vader_array_t* _a10_slotarr = ((vader_array_t*) l19);
					VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l21)
					l22 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l21);
					if ((l22 != NULL && ((vader_obj_header_t*) l22)->type_index == 2712u)) {
						l23 = l22;
						l1 = vader_chk_add(i32, l1, INT32_C(1));
						t4 = ((vader_struct_vader_midir$InstrStructNew_t*) l23)->f_stack;
						if (t4) {
							l2 = vader_chk_add(i32, l2, INT32_C(1));
						} else if (l3) {
							l24 = ((vader_struct_vader_midir$InstrStructNew_t*) l23)->f_span;
							l25 = vader_core_types$display_type(((vader_struct_vader_midir$InstrStructNew_t*) l23)->f_type);
							vader_struct_vader_midir_optimise$EscapeSite_t* _a11_obj = (vader_struct_vader_midir_optimise$EscapeSite_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_optimise$EscapeSite_t));
							vader_obj_header_init(_a11_obj, 2735u);
							_a11_obj->f_span = l24;
							_a11_obj->f_type_name = l25;
							l26 = (void*) _a11_obj;
							vader_array_push_ref((vader_array_t*) l4, l26);
						}
					}
					l21 = (l21 + INT64_C(1));
					VADER_POLL()
				}
				l18 = (l18 + INT64_C(1));
				VADER_POLL()
			}
			vader_array_push_ref((vader_array_t*) l11, l15);
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		l27 = ((vader_struct_vader_midir$CFGModule_t*) l6)->f_module_id;
		l28 = l6;
		l29 = ((vader_struct_vader_midir$CFGModule_t*) l28)->f_module_id;
		l30 = ((vader_struct_vader_midir$CFGModule_t*) l28)->f_display_path;
		l31 = ((vader_struct_vader_midir$CFGModule_t*) l28)->f_externs;
		l32 = ((vader_struct_vader_midir$CFGModule_t*) l28)->f_struct_decls;
		vader_struct_vader_midir$CFGModule_t* _a12_obj = (vader_struct_vader_midir$CFGModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGModule_t));
		vader_obj_header_init(_a12_obj, 2665u);
		_a12_obj->f_module_id = l29;
		_a12_obj->f_display_path = l30;
		_a12_obj->f_functions = l11;
		_a12_obj->f_externs = l31;
		_a12_obj->f_struct_decls = l32;
		l33 = (void*) _a12_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l5, l27, l33);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = l0;
	l7 = ((vader_struct_vader_midir$CFGProject_t*) l6)->f_vtable_entries;
	l8 = ((vader_struct_vader_midir$CFGProject_t*) l6)->f_strings;
	l11 = ((vader_struct_vader_midir$CFGProject_t*) l6)->f_data_pool;
	l12 = ((vader_struct_vader_midir$CFGProject_t*) l6)->f_globals;
	l15 = ((vader_struct_vader_midir$CFGProject_t*) l6)->f_trait_membership;
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l6)->f_dispatched_instances;
	vader_struct_vader_midir$CFGProject_t* _a13_obj = (vader_struct_vader_midir$CFGProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGProject_t));
	vader_obj_header_init(_a13_obj, 2667u);
	_a13_obj->f_modules = l5;
	_a13_obj->f_vtable_entries = l7;
	_a13_obj->f_strings = l8;
	_a13_obj->f_data_pool = l11;
	_a13_obj->f_globals = l12;
	_a13_obj->f_trait_membership = l15;
	_a13_obj->f_dispatched_instances = l6;
	l5 = (void*) _a13_obj;
	vader_struct_vader_midir_optimise$EscapeStats_t* _a14_obj = (vader_struct_vader_midir_optimise$EscapeStats_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_optimise$EscapeStats_t));
	vader_obj_header_init(_a14_obj, 2736u);
	_a14_obj->f_total_allocs = l1;
	_a14_obj->f_stack_promoted = l2;
	_a14_obj->f_heap_sites = l4;
	l4 = (void*) _a14_obj;
	vader_struct_vader_midir_optimise$AnnotatedProject_t* _a15_obj = (vader_struct_vader_midir_optimise$AnnotatedProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_optimise$AnnotatedProject_t));
	vader_obj_header_init(_a15_obj, 2733u);
	_a15_obj->f_project = l5;
	_a15_obj->f_stats = l4;
	t3 = (void*) _a15_obj;
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$annotate_function(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l38 = NULL;
	void* l39 = NULL;
	void* l40 = NULL;
	void* l42 = NULL;
	void* l43 = NULL;
	void* l44 = NULL;
	int64_t l3, l4, l6, l7;
	int32_t l9, l13, l17, l29, l35, l37, l41;
	vader_box_t l12 = vader_box_null();
	bool l15, l18, l20, l22, l30, l31;
	vader_string_t l36 = 0;
	void* t0 = NULL;
	int64_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 27u, .natoms = 1u };
	void* gc_roots[29] = {
		&l12, &l0, &l1, &l2, &l5, &l8, &l10, &l11, &l14, &l16, &l19, &l21, &l23, &l24, &l25, &l26,
		&l27, &l28, &l32, &l33, &l34, &l38, &l39, &l40, &l42, &l43, &l44, &t0, &l36,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_instructions;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		vader_array_t* _pc23_hdr = (vader_array_t*) l1;
		size_t _pc23_len = vader_array_length(_pc23_hdr);
		size_t _pc23_cap = vader_array_is_borrowed(_pc23_hdr) ? (size_t) 0 : vader_array_capacity(_pc23_hdr);
		void* _pc23_slots = _pc23_hdr->buf->slots;
		for (;;) {
			if ((l7 < l6)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
				if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2712u)) {
					l9 = ((vader_struct_vader_midir$InstrStructNew_t*) l8)->f_dst;
					if (VADER_LIKELY(_pc23_len < _pc23_cap)) {
						((int32_t*) _pc23_slots)[_pc23_len] = (int32_t) (l9);
						_pc23_len += 1;
					} else {
						vader_array_set_length(_pc23_hdr, _pc23_len);
						if (_pc23_hdr->buf->length < _pc23_len) {
							_pc23_hdr->buf->length = _pc23_len;
						}
						vader_array_push_i32((vader_array_t*) l1, l9);
						_pc23_hdr = (vader_array_t*) l1;
						_pc23_len = vader_array_length(_pc23_hdr);
						_pc23_cap = vader_array_is_borrowed(_pc23_hdr) ? (size_t) 0 : vader_array_capacity(_pc23_hdr);
						_pc23_slots = _pc23_hdr->buf->slots;
					}
				}
				l7 = (l7 + INT64_C(1));
				continue;
			}
			vader_array_set_length(_pc23_hdr, _pc23_len);
			if (_pc23_hdr->buf->length < _pc23_len) {
				_pc23_hdr->buf->length = _pc23_len;
			}
			break;
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) l1));
	if (t1 == INT64_C(0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_midir_optimise$compute_escaping(l0);
	l5 = ((vader_struct_vader_midir_optimise$EscapeResult_t*) l2)->f_alias_of;
	l5 = vader_midir_optimise$compute_carried_across_loop_headers(l0, l5);
	vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l8 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l10 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l11 = (void*) _a5_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__bool_t* _a6_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__bool_t));
	vader_obj_header_init(_a6_obj, 1664u);
	_a6_obj->f_ekeys = l8;
	_a6_obj->f_evals = l10;
	_a6_obj->f_index = l11;
	_a6_obj->f_mask = INT64_C(0);
	_a6_obj->f_grow_at = INT64_C(0);
	_a6_obj->f_size = INT64_C(0);
	_a6_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a6_obj;
	vader_struct_std_collections$Set__vader_midir_LocalId_t* _a7_obj = (vader_struct_std_collections$Set__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_LocalId_t));
	vader_obj_header_init(_a7_obj, 1685u);
	_a7_obj->f_inner = t0;
	l8 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l10 = (void*) _a8_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		l9 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l4];
		t2 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(((vader_struct_vader_midir_optimise$EscapeResult_t*) l2)->f_escaping, l9);
		if (t2) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t2 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(l5, l9);
		if (t2) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		std_collections$add__vader_midir$LocalId(l8, l9);
		vader_array_push_i32((vader_array_t*) l10, l9);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	for (;;) {
		l12 = vader_array_remove_last((vader_array_t*) l10);
		if (!(l12.tag == 0u)) {
			l9 = ((int32_t) l12.payload.i);
			l1 = std_collections$Map$std_core$Index$at__vader_midir_LocalId__AnyObject(((vader_struct_vader_midir_optimise$EscapeResult_t*) l2)->f_alias_from, l9);
			if (l1 == NULL) {
				VADER_POLL()
				continue;
			}
			l11 = l1;
			l3 = vader_array_length(((vader_array_t*) l11));
			l4 = INT64_C(0);
			while ((l4 < l3)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				l13 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l4];
				t2 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(l8, l13);
				if (t2) {
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l14 = std_collections$Map$std_core$Index$at__vader_midir_LocalId__AnyObject(((vader_struct_vader_midir_optimise$EscapeResult_t*) l2)->f_alias_of, l13);
				if (!(l14 == NULL)) {
					l15 = true;
					l16 = l14;
					l6 = vader_array_length(((vader_array_t*) l16));
					l7 = INT64_C(0);
					for (;;) {
						if ((l7 < l6)) {
							vader_array_t* _a11_slotarr = ((vader_array_t*) l16);
							VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
							l17 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l7];
							t2 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(l8, l17);
							if (t2) {
								l7 = (l7 + INT64_C(1));
								continue;
							}
							l15 = false;
							break;
						}
						break;
					}
					if (l15) {
						std_collections$add__vader_midir$LocalId(l8, l13);
						vader_array_push_i32((vader_array_t*) l10, l13);
					}
				}
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	l15 = false;
	vader_array_t* _a12_arr = vader_array_new(835u, 0u, VADER_ARRAY_KIND_REF, 2661u);
	l1 = (void*) _a12_arr;
	l10 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l3 = vader_array_length(((vader_array_t*) l10));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		l11 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l4);
		l18 = false;
		vader_array_t* _a14_arr = vader_array_new(935u, 0u, VADER_ARRAY_KIND_REF, 3788u);
		l14 = (void*) _a14_arr;
		l16 = ((vader_struct_vader_midir$BasicBlock_t*) l11)->f_instructions;
		l6 = vader_array_length(((vader_array_t*) l16));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a15_slotarr = ((vader_array_t*) l16);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			l19 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l7);
			if ((l19 != NULL && ((vader_obj_header_t*) l19)->type_index == 2712u)) {
				l21 = ((vader_struct_vader_midir_optimise$EscapeResult_t*) l2)->f_escaping;
				l9 = ((vader_struct_vader_midir$InstrStructNew_t*) l19)->f_dst;
				t2 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(l21, l9);
				if (!(t2)) {
					l13 = ((vader_struct_vader_midir$InstrStructNew_t*) l19)->f_dst;
					t2 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(l5, l13);
					l20 = !(t2);
				} else {
					l20 = false;
				}
				l22 = ((vader_struct_vader_midir$InstrStructNew_t*) l19)->f_stack;
				if (l20 == l22) {
					l23 = l19;
					vader_array_push_ref((vader_array_t*) l14, l23);
					l7 = (l7 + INT64_C(1));
					continue;
				}
				l18 = true;
				l24 = l19;
				l25 = ((vader_struct_vader_midir$InstrStructNew_t*) l24)->f_span;
				l17 = ((vader_struct_vader_midir$InstrStructNew_t*) l24)->f_dst;
				l26 = ((vader_struct_vader_midir$InstrStructNew_t*) l24)->f_type;
				l27 = ((vader_struct_vader_midir$InstrStructNew_t*) l24)->f_fields;
				vader_struct_vader_midir$InstrStructNew_t* _a16_obj = (vader_struct_vader_midir$InstrStructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrStructNew_t));
				vader_obj_header_init(_a16_obj, 2712u);
				_a16_obj->f_span = l25;
				_a16_obj->f_dst = l17;
				_a16_obj->f_type = l26;
				_a16_obj->f_fields = l27;
				_a16_obj->f_stack = l20;
				l28 = (void*) _a16_obj;
				vader_array_push_ref((vader_array_t*) l14, l28);
			} else if ((l19 != NULL && ((vader_obj_header_t*) l19)->type_index == 2704u)) {
				l29 = ((vader_struct_vader_midir$InstrFieldSet_t*) l19)->f_target;
				l30 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(l8, l29);
				l31 = ((vader_struct_vader_midir$InstrFieldSet_t*) l19)->f_barrierless;
				if (l30 == l31) {
					l32 = l19;
					vader_array_push_ref((vader_array_t*) l14, l32);
					l7 = (l7 + INT64_C(1));
					continue;
				}
				l18 = true;
				l33 = l19;
				l34 = ((vader_struct_vader_midir$InstrFieldSet_t*) l33)->f_span;
				l35 = ((vader_struct_vader_midir$InstrFieldSet_t*) l33)->f_target;
				l36 = ((vader_struct_vader_midir$InstrFieldSet_t*) l33)->f_field;
				l37 = ((vader_struct_vader_midir$InstrFieldSet_t*) l33)->f_value;
				vader_struct_vader_midir$InstrFieldSet_t* _a17_obj = (vader_struct_vader_midir$InstrFieldSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFieldSet_t));
				vader_obj_header_init(_a17_obj, 2704u);
				_a17_obj->f_span = l34;
				_a17_obj->f_target = l35;
				_a17_obj->f_field = l36;
				_a17_obj->f_value = l37;
				_a17_obj->f_barrierless = l30;
				l38 = (void*) _a17_obj;
				vader_array_push_ref((vader_array_t*) l14, l38);
			} else {
				l39 = l19;
				vader_array_push_ref((vader_array_t*) l14, l39);
			}
			l7 = (l7 + INT64_C(1));
		}
		if (l18) {
			l15 = true;
			l40 = l11;
			l41 = ((vader_struct_vader_midir$BasicBlock_t*) l40)->f_id;
			l42 = ((vader_struct_vader_midir$BasicBlock_t*) l40)->f_terminator;
			l43 = ((vader_struct_vader_midir$BasicBlock_t*) l40)->f_span;
			vader_struct_vader_midir$BasicBlock_t* _a18_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
			vader_obj_header_init(_a18_obj, 2661u);
			_a18_obj->f_id = l41;
			_a18_obj->f_instructions = l14;
			_a18_obj->f_terminator = l42;
			_a18_obj->f_span = l43;
			l44 = (void*) _a18_obj;
			vader_array_push_ref((vader_array_t*) l1, l44);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_push_ref((vader_array_t*) l1, l11);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	if (!(l15)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l0;
	l36 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_mangled;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_params;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_return_type;
	l10 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_locals;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_entry;
	l11 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_origin;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a19_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a19_obj, 2663u);
	_a19_obj->f_mangled = l36;
	_a19_obj->f_params = l5;
	_a19_obj->f_return_type = l8;
	_a19_obj->f_locals = l10;
	_a19_obj->f_blocks = l1;
	_a19_obj->f_entry = l9;
	_a19_obj->f_origin = l11;
	_a19_obj->f_scalarised_results = l2;
	t0 = (void*) _a19_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir_optimise$append_alias(void* l0, int32_t l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_collections$Map$std_core$Index$at__vader_midir_LocalId__AnyObject(l0, l1);
	if (l3 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1135u);
		((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) l2;
		l4 = (void*) _a0_arr;
		std_collections$Map$std_core$IndexSet$set_at__vader_midir_LocalId__AnyObject(l0, l1, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_push_i32((vader_array_t*) l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_midir_optimise$array_load_forward_project(void* l0) {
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
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1559u);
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
		vader_array_t* _a6_arr = vader_array_reserve(837u, (int64_t) t1, VADER_ARRAY_KIND_REF, 2663u);
		l10 = (void*) _a6_arr;
		l11 = ((vader_struct_vader_midir$CFGModule_t*) l9)->f_functions;
		l12 = vader_array_length(((vader_array_t*) l11));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l13)
			t2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l13);
			l14 = vader_midir_optimise$forward_function(t2);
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
		vader_obj_header_init(_a8_obj, 2665u);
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
	l2 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_dispatched_instances;
	vader_struct_vader_midir$CFGProject_t* _a9_obj = (vader_struct_vader_midir$CFGProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGProject_t));
	vader_obj_header_init(_a9_obj, 2667u);
	_a9_obj->f_modules = l1;
	_a9_obj->f_vtable_entries = l3;
	_a9_obj->f_strings = l4;
	_a9_obj->f_data_pool = l9;
	_a9_obj->f_globals = l10;
	_a9_obj->f_trait_membership = l11;
	_a9_obj->f_dispatched_instances = l2;
	t2 = (void*) _a9_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$compact_locals(void* l0) {
	int64_t l1, l5, l6, l9, l10, l14, l15;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	vader_box_t l16 = vader_box_null();
	bool l17;
	int32_t l18;
	vader_string_t l19 = 0;
	void* t0 = NULL;
	bool t1, t3;
	int32_t t2;
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 15u, .natoms = 1u };
	void* gc_roots[17] = {
		&l16, &l0, &l2, &l3, &l4, &l7, &l8, &l11, &l12, &l13, &l20, &l21, &l22, &l23, &l24, &t0,
		&l19,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
	vader_array_t* _a0_arr = vader_array_new(423u, 1u, VADER_ARRAY_KIND_BOOL, 1130u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l2 = (void*) _a1_arr;
	vader_struct___lambda_env_vader_midir_optimise_1_t* _a2_obj = (vader_struct___lambda_env_vader_midir_optimise_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_optimise_1_t));
	vader_obj_header_init(_a2_obj, 1425u);
	_a2_obj->f_cap_0 = l2;
	t0 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 1003u);
	_a3_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_optimise_0;
	_a3_closure->env = t0;
	l3 = (void*) _a3_closure;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		vader_fn_t* _a5_fnobj = (vader_fn_t*) l3;
		((vader_fn_erased_sig_1_t) _a5_fnobj->code)(_a5_fnobj->env, vader_box_i32(1117u, ((vader_struct_vader_midir$CFGParam_t*) t0)->f_local));
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		l8 = ((vader_struct_vader_midir$BasicBlock_t*) l7)->f_instructions;
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l10);
			vader_midir$for_each_read_local(l11, l3);
			t1 = vader_midir_optimise$must_run(l11);
			if (t1) {
				l12 = vader_midir$multi_dsts(l11);
				if (l12 == NULL) {
					l16 = vader_midir$dst_of(l11);
					if (!(l16.tag == 0u)) {
						t2 = ((int32_t) l16.payload.i);
						vader_fn_t* _a8_fnobj = (vader_fn_t*) l3;
						((vader_fn_erased_sig_1_t) _a8_fnobj->code)(_a8_fnobj->env, vader_box_i32(1117u, t2));
					}
				} else {
					l13 = l12;
					l14 = vader_array_length(((vader_array_t*) l13));
					l15 = INT64_C(0);
					while ((l15 < l14)) {
						vader_array_t* _a9_slotarr = ((vader_array_t*) l13);
						VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l15)
						t2 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l15];
						vader_fn_t* _a10_fnobj = (vader_fn_t*) l3;
						((vader_fn_erased_sig_1_t) _a10_fnobj->code)(_a10_fnobj->env, vader_box_i32(1117u, t2));
						l15 = (l15 + INT64_C(1));
						VADER_POLL()
					}
				}
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		vader_midir$for_each_read_in_terminator(((vader_struct_vader_midir$BasicBlock_t*) l7)->f_terminator, l3);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l17 = false;
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params));
	for (;;) {
		if ((l5 < l1)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l5)
			t1 = ((uint8_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l5];
			t3 = t1;
			if (t3) {
				l5 = (l5 + INT64_C(1));
				continue;
			}
			l17 = true;
			break;
		}
		break;
	}
	if (!(l17)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a12_arr = vader_array_reserve(426u, (int64_t) l1, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_reserve(838u, (int64_t) l1, VADER_ARRAY_KIND_REF, 2664u);
	l4 = (void*) _a13_arr;
	l5 = INT64_C(0);
	while ((l5 < l1)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l5)
		t1 = ((uint8_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l5];
		t3 = t1;
		if (t3) {
			t4 = vader_array_length(((vader_array_t*) l4));
			l18 = ((int32_t) (int64_t) t4);
			vader_array_push_i32((vader_array_t*) l3, l18);
			vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l5)
			l7 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l5);
			vader_array_push_ref((vader_array_t*) l4, l7);
			l5 = (l5 + INT64_C(1));
			continue;
		}
		vader_array_push_i32((vader_array_t*) l3, INT32_C(-1));
		l5 = (l5 + INT64_C(1));
	}
	t4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params));
	vader_array_t* _a16_arr = vader_array_reserve(840u, (int64_t) t4, VADER_ARRAY_KIND_REF, 2666u);
	l2 = (void*) _a16_arr;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params;
	l1 = vader_array_length(((vader_array_t*) l7));
	l5 = INT64_C(0);
	while ((l5 < l1)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		l8 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l5);
		l19 = ((vader_struct_vader_midir$CFGParam_t*) l8)->f_name;
		l11 = ((vader_struct_vader_midir$CFGParam_t*) l8)->f_symbol;
		l12 = ((vader_struct_vader_midir$CFGParam_t*) l8)->f_type;
		l6 = ((int64_t) (int32_t) ((vader_struct_vader_midir$CFGParam_t*) l8)->f_local);
		vader_array_t* _a18_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l6)
		l18 = ((int32_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l6];
		vader_struct_vader_midir$CFGParam_t* _a19_obj = (vader_struct_vader_midir$CFGParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGParam_t));
		vader_obj_header_init(_a19_obj, 2666u);
		_a19_obj->f_name = l19;
		_a19_obj->f_symbol = l11;
		_a19_obj->f_type = l12;
		_a19_obj->f_local = l18;
		l13 = (void*) _a19_obj;
		vader_array_push_ref((vader_array_t*) l2, l13);
		l5 = (l5 + INT64_C(1));
	}
	t4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a20_arr = vader_array_reserve(835u, (int64_t) t4, VADER_ARRAY_KIND_REF, 2661u);
	l7 = (void*) _a20_arr;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l1 = vader_array_length(((vader_array_t*) l8));
	l5 = INT64_C(0);
	while ((l5 < l1)) {
		vader_array_t* _a21_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l5)
		l11 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l5);
		t4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l11)->f_instructions));
		vader_array_t* _a22_arr = vader_array_reserve(935u, (int64_t) t4, VADER_ARRAY_KIND_REF, 3788u);
		l12 = (void*) _a22_arr;
		l13 = ((vader_struct_vader_midir$BasicBlock_t*) l11)->f_instructions;
		l6 = vader_array_length(((vader_array_t*) l13));
		l9 = INT64_C(0);
		while ((l9 < l6)) {
			vader_array_t* _a23_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l9)
			l20 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l9);
			l16 = vader_midir$dst_of(l20);
			if (l16.tag == 1117u) {
				t2 = ((int32_t) l16.payload.i);
				l10 = ((int64_t) (int32_t) t2);
				if ((INT64_C(0) <= l10)) {
					l14 = vader_array_length(((vader_array_t*) l3));
					l17 = (l10 < l14);
				} else {
					l17 = false;
				}
				if (l17) {
					t2 = ((int32_t) l16.payload.i);
					l15 = ((int64_t) (int32_t) t2);
					vader_array_t* _a24_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l15)
					t2 = ((int32_t*) _a24_slotarr->buf->slots)[vader_array_offset(_a24_slotarr) + (size_t) l15];
					if ((t2 < INT32_C(0))) {
						t1 = vader_midir_optimise$must_run(l20);
						if (!(t1)) {
							l9 = (l9 + INT64_C(1));
							VADER_POLL()
							continue;
						}
					}
				}
			}
			l21 = vader_midir_optimise$remap_instr(l20, l3);
			vader_array_push_ref((vader_array_t*) l12, l21);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l18 = ((vader_struct_vader_midir$BasicBlock_t*) l11)->f_id;
		l22 = vader_midir_optimise$remap_terminator(((vader_struct_vader_midir$BasicBlock_t*) l11)->f_terminator, l3);
		l23 = ((vader_struct_vader_midir$BasicBlock_t*) l11)->f_span;
		vader_struct_vader_midir$BasicBlock_t* _a25_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
		vader_obj_header_init(_a25_obj, 2661u);
		_a25_obj->f_id = l18;
		_a25_obj->f_instructions = l12;
		_a25_obj->f_terminator = l22;
		_a25_obj->f_span = l23;
		l24 = (void*) _a25_obj;
		vader_array_push_ref((vader_array_t*) l7, l24);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l3 = l0;
	l19 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_mangled;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_return_type;
	l18 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_entry;
	l11 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_origin;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a26_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a26_obj, 2663u);
	_a26_obj->f_mangled = l19;
	_a26_obj->f_params = l2;
	_a26_obj->f_return_type = l8;
	_a26_obj->f_locals = l4;
	_a26_obj->f_blocks = l7;
	_a26_obj->f_entry = l18;
	_a26_obj->f_origin = l11;
	_a26_obj->f_scalarised_results = l3;
	t0 = (void*) _a26_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$compute_carried_across_loop_headers(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l35 = NULL;
	int64_t l8, l9, l19, l20, l25, l26, l30, l31, l36, l37;
	int32_t l10, l11, l21, l23, l32, l34, l38;
	vader_box_t l33 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 22u };
	void* gc_roots[23] = {
		&l33, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l12, &l13, &l14, &l15, &l16, &l17, &l18,
		&l22, &l24, &l27, &l28, &l29, &l35, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__bool_t* _a3_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__bool_t));
	vader_obj_header_init(_a3_obj, 1664u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__vader_midir_LocalId_t* _a4_obj = (vader_struct_std_collections$Set__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_LocalId_t));
	vader_obj_header_init(_a4_obj, 1685u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	l3 = vader_midir$predecessors_of(l0);
	l4 = vader_midir$compute_dominators(l0, l3);
	l3 = vader_midir$natural_loop_bodies(l0, l3, l4);
	t1 = std_collections$is_empty__vader_midir_BlockId__AnyObject(l3);
	if (t1) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_midir$compute_liveness(l0);
	l5 = l3;
	l6 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l5)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l5)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l5)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		l10 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l8];
		vader_array_t* _a6_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l8);
		l11 = l10;
		l12 = std_collections$Map$std_core$Index$at__vader_midir_BlockId__AnyObject(l3, l11);
		if (!(l12 == NULL)) {
			l5 = l12;
			vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
			l13 = (void*) _a7_arr;
			vader_array_t* _a8_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
			l14 = (void*) _a8_arr;
			vader_array_t* _a9_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
			l15 = (void*) _a9_arr;
			vader_struct_std_collections$Map__vader_midir_LocalId__bool_t* _a10_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__bool_t));
			vader_obj_header_init(_a10_obj, 1664u);
			_a10_obj->f_ekeys = l13;
			_a10_obj->f_evals = l14;
			_a10_obj->f_index = l15;
			_a10_obj->f_mask = INT64_C(0);
			_a10_obj->f_grow_at = INT64_C(0);
			_a10_obj->f_size = INT64_C(0);
			_a10_obj->f_tombs = INT64_C(0);
			t0 = (void*) _a10_obj;
			vader_struct_std_collections$Set__vader_midir_LocalId_t* _a11_obj = (vader_struct_std_collections$Set__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_LocalId_t));
			vader_obj_header_init(_a11_obj, 1685u);
			_a11_obj->f_inner = t0;
			l16 = (void*) _a11_obj;
			l17 = l5;
			l18 = ((vader_struct_std_collections$Map__vader_midir_BlockId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_BlockId_t*) l17)->f_inner)->f_ekeys;
			l19 = INT64_C(0);
			l20 = ((vader_struct_std_collections$Map__vader_midir_BlockId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_BlockId_t*) l17)->f_inner)->f_size;
			while ((l19 < l20)) {
				vader_array_t* _a12_slotarr = ((vader_array_t*) l18);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l19)
				l21 = ((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l19];
				l22 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
				l23 = l21;
				vader_array_t* _a13_slotarr = ((vader_array_t*) l22);
				VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l23)
				t0 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l23);
				l24 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_instructions;
				l25 = vader_array_length(((vader_array_t*) l24));
				l26 = INT64_C(0);
				while ((l26 < l25)) {
					vader_array_t* _a14_slotarr = ((vader_array_t*) l24);
					VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
					l27 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l26);
					l28 = vader_midir$multi_dsts(l27);
					if (l28 == NULL) {
						l33 = vader_midir$dst_of(l27);
						if (!(l33.tag == 0u)) {
							l34 = ((int32_t) l33.payload.i);
							std_collections$add__vader_midir$LocalId(l16, l34);
						}
					} else {
						l29 = l28;
						l30 = vader_array_length(((vader_array_t*) l29));
						l31 = INT64_C(0);
						while ((l31 < l30)) {
							vader_array_t* _a15_slotarr = ((vader_array_t*) l29);
							VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
							l32 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l31];
							std_collections$add__vader_midir$LocalId(l16, l32);
							l31 = (l31 + INT64_C(1));
							VADER_POLL()
						}
					}
					l26 = (l26 + INT64_C(1));
					VADER_POLL()
				}
				l19 = (l19 + INT64_C(1));
				VADER_POLL()
			}
			l35 = vader_midir$live_in_locals(l4, l11);
			l36 = vader_array_length(((vader_array_t*) l35));
			l37 = INT64_C(0);
			while ((l37 < l36)) {
				vader_array_t* _a16_slotarr = ((vader_array_t*) l35);
				VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
				l38 = ((int32_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l37];
				t1 = std_collections$Set$std_core$Contains$contains__vader_midir_LocalId(l16, l38);
				if (t1) {
					std_collections$add__vader_midir$LocalId(l2, l38);
				}
				l37 = (l37 + INT64_C(1));
				VADER_POLL()
			}
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l9 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l2)->f_inner)->f_size;
	if ((INT64_C(0) < l9)) {
		l8 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l2)->f_inner)->f_size;
	} else {
		l8 = INT64_C(0);
	}
	vader_array_t* _a17_arr = vader_array_reserve(426u, (int64_t) l8, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a17_arr;
	l4 = l2;
	l5 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l4)->f_inner)->f_ekeys;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l4)->f_inner)->f_size;
	vader_array_t* _pc267_hdr = (vader_array_t*) l3;
	size_t _pc267_len = vader_array_length(_pc267_hdr);
	size_t _pc267_cap = vader_array_is_borrowed(_pc267_hdr) ? (size_t) 0 : vader_array_capacity(_pc267_hdr);
	void* _pc267_slots = _pc267_hdr->buf->slots;
	for (;;) {
		if ((l8 < l9)) {
			vader_array_t* _a18_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l8)
			l10 = ((int32_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l8];
			if (VADER_LIKELY(_pc267_len < _pc267_cap)) {
				((int32_t*) _pc267_slots)[_pc267_len] = (int32_t) (l10);
				_pc267_len += 1;
			} else {
				vader_array_set_length(_pc267_hdr, _pc267_len);
				if (_pc267_hdr->buf->length < _pc267_len) {
					_pc267_hdr->buf->length = _pc267_len;
				}
				vader_array_push_i32((vader_array_t*) l3, l10);
				_pc267_hdr = (vader_array_t*) l3;
				_pc267_len = vader_array_length(_pc267_hdr);
				_pc267_cap = vader_array_is_borrowed(_pc267_hdr) ? (size_t) 0 : vader_array_capacity(_pc267_hdr);
				_pc267_slots = _pc267_hdr->buf->slots;
			}
			l8 = (l8 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc267_hdr, _pc267_len);
		if (_pc267_hdr->buf->length < _pc267_len) {
			_pc267_hdr->buf->length = _pc267_len;
		}
		break;
	}
	for (;;) {
		l33 = vader_array_remove_last((vader_array_t*) l3);
		if (!(l33.tag == 0u)) {
			l10 = ((int32_t) l33.payload.i);
			l4 = std_collections$Map$std_core$Index$at__vader_midir_LocalId__AnyObject(l1, l10);
			if (l4 == NULL) {
				VADER_POLL()
				continue;
			}
			l5 = l4;
			l8 = vader_array_length(((vader_array_t*) l5));
			l9 = INT64_C(0);
			while ((l9 < l8)) {
				vader_array_t* _a19_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
				l11 = ((int32_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l9];
				t1 = std_collections$add__vader_midir$LocalId(l2, l11);
				if (t1) {
					vader_array_push_i32((vader_array_t*) l3, l11);
				}
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$compute_escaping(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l28 = NULL;
	void* l33 = NULL;
	void* l38 = NULL;
	void* l42 = NULL;
	void* l47 = NULL;
	void* l52 = NULL;
	void* l59 = NULL;
	void* l60 = NULL;
	int64_t l6, l7, l9, l10, l29, l30, l34, l35, l39, l40, l43, l44, l48, l49, l53, l54, l61, l62;
	int32_t l12, l13, l14, l15, l16, l17, l18, l19, l20, l21, l22, l23, l24, l25, l26, l27, l31, l32, l36, l37, l41, l45, l46, l50, l51, l55, l56, l57, l58, l63;
	vader_box_t l64 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 17u };
	void* gc_roots[18] = {
		&l64, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l11, &l28, &l33, &l38, &l42, &l47, &l52, &l59,
		&l60, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__bool_t* _a3_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__bool_t));
	vader_obj_header_init(_a3_obj, 1664u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__vader_midir_LocalId_t* _a4_obj = (vader_struct_std_collections$Set__vader_midir_LocalId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_LocalId_t));
	vader_obj_header_init(_a4_obj, 1685u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l3 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a7_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__Any___t* _a8_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__Any___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__Any___t));
	vader_obj_header_init(_a8_obj, 1663u);
	_a8_obj->f_ekeys = l2;
	_a8_obj->f_evals = l3;
	_a8_obj->f_index = l4;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a8_obj;
	vader_array_t* _a9_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l4 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a11_arr;
	vader_struct_std_collections$Map__vader_midir_LocalId__Any___t* _a12_obj = (vader_struct_std_collections$Map__vader_midir_LocalId__Any___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_LocalId__Any___t));
	vader_obj_header_init(_a12_obj, 1663u);
	_a12_obj->f_ekeys = l3;
	_a12_obj->f_evals = l4;
	_a12_obj->f_index = l5;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a12_obj;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_midir$BasicBlock_t*) l5)->f_instructions;
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a14_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l10);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2711u)) {
				l12 = ((vader_struct_vader_midir$InstrMove_t*) l11)->f_dst;
				l13 = ((vader_struct_vader_midir$InstrMove_t*) l11)->f_src;
				vader_midir_optimise$record_alias(l2, l3, l12, l13);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2695u)) {
				l14 = ((vader_struct_vader_midir$InstrCast_t*) l11)->f_dst;
				l15 = ((vader_struct_vader_midir$InstrCast_t*) l11)->f_value;
				vader_midir_optimise$record_alias(l2, l3, l14, l15);
			} else if ((l11 != NULL && (((vader_obj_header_t*) l11)->type_index == 2704u || ((vader_obj_header_t*) l11)->type_index == 2717u))) {
				l16 = VADER_UNION_FIELD(int32_t, vader_struct_vader_midir$InstrFieldSet_t, f_value, l11);
				std_collections$add__vader_midir$LocalId(l1, l16);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2690u)) {
				l17 = ((vader_struct_vader_midir$InstrArraySet_t*) l11)->f_value;
				std_collections$add__vader_midir$LocalId(l1, l17);
				l18 = ((vader_struct_vader_midir$InstrArraySet_t*) l11)->f_target;
				std_collections$add__vader_midir$LocalId(l1, l18);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2689u)) {
				l19 = ((vader_struct_vader_midir$InstrArrayPush_t*) l11)->f_value;
				std_collections$add__vader_midir$LocalId(l1, l19);
				l20 = ((vader_struct_vader_midir$InstrArrayPush_t*) l11)->f_target;
				std_collections$add__vader_midir$LocalId(l1, l20);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2691u)) {
				l21 = ((vader_struct_vader_midir$InstrArraySlice_t*) l11)->f_target;
				std_collections$add__vader_midir$LocalId(l1, l21);
				l22 = ((vader_struct_vader_midir$InstrArraySlice_t*) l11)->f_lo;
				std_collections$add__vader_midir$LocalId(l1, l22);
				l23 = ((vader_struct_vader_midir$InstrArraySlice_t*) l11)->f_hi;
				std_collections$add__vader_midir$LocalId(l1, l23);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2697u)) {
				l24 = ((vader_struct_vader_midir$InstrCellNew_t*) l11)->f_value;
				std_collections$add__vader_midir$LocalId(l1, l24);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2698u)) {
				l25 = ((vader_struct_vader_midir$InstrCellSet_t*) l11)->f_value;
				std_collections$add__vader_midir$LocalId(l1, l25);
				l26 = ((vader_struct_vader_midir$InstrCellSet_t*) l11)->f_cell;
				std_collections$add__vader_midir$LocalId(l1, l26);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2708u)) {
				l27 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l11)->f_value;
				std_collections$add__vader_midir$LocalId(l1, l27);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2693u)) {
				l28 = ((vader_struct_vader_midir$InstrCall_t*) l11)->f_args;
				l29 = vader_array_length(((vader_array_t*) l28));
				l30 = INT64_C(0);
				while ((l30 < l29)) {
					vader_array_t* _a15_slotarr = ((vader_array_t*) l28);
					VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
					l31 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l30];
					std_collections$add__vader_midir$LocalId(l1, l31);
					l30 = (l30 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2694u)) {
				l32 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l11)->f_callee;
				std_collections$add__vader_midir$LocalId(l1, l32);
				l33 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l11)->f_args;
				l34 = vader_array_length(((vader_array_t*) l33));
				l35 = INT64_C(0);
				while ((l35 < l34)) {
					vader_array_t* _a16_slotarr = ((vader_array_t*) l33);
					VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
					l36 = ((int32_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l35];
					std_collections$add__vader_midir$LocalId(l1, l36);
					l35 = (l35 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2718u)) {
				l37 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l11)->f_receiver;
				std_collections$add__vader_midir$LocalId(l1, l37);
				l38 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l11)->f_args;
				l39 = vader_array_length(((vader_array_t*) l38));
				l40 = INT64_C(0);
				while ((l40 < l39)) {
					vader_array_t* _a17_slotarr = ((vader_array_t*) l38);
					VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
					l41 = ((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l40];
					std_collections$add__vader_midir$LocalId(l1, l41);
					l40 = (l40 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2709u)) {
				l42 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l11)->f_args;
				l43 = vader_array_length(((vader_array_t*) l42));
				l44 = INT64_C(0);
				while ((l44 < l43)) {
					vader_array_t* _a18_slotarr = ((vader_array_t*) l42);
					VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
					l45 = ((int32_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l44];
					std_collections$add__vader_midir$LocalId(l1, l45);
					l44 = (l44 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2710u)) {
				l46 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l11)->f_env;
				std_collections$add__vader_midir$LocalId(l1, l46);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2712u)) {
				l47 = ((vader_struct_vader_midir$InstrStructNew_t*) l11)->f_fields;
				l48 = vader_array_length(((vader_array_t*) l47));
				l49 = INT64_C(0);
				while ((l49 < l48)) {
					vader_array_t* _a19_slotarr = ((vader_array_t*) l47);
					VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
					l50 = ((int32_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l49];
					l51 = ((vader_struct_vader_midir$InstrStructNew_t*) l11)->f_dst;
					vader_midir_optimise$append_alias(l2, l51, l50);
					l49 = (l49 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2688u)) {
				l52 = ((vader_struct_vader_midir$InstrArrayNew_t*) l11)->f_elements;
				l53 = vader_array_length(((vader_array_t*) l52));
				l54 = INT64_C(0);
				while ((l54 < l53)) {
					vader_array_t* _a20_slotarr = ((vader_array_t*) l52);
					VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
					l55 = ((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l54];
					l56 = ((vader_struct_vader_midir$InstrArrayNew_t*) l11)->f_dst;
					vader_midir_optimise$append_alias(l2, l56, l55);
					l54 = (l54 + INT64_C(1));
					VADER_POLL()
				}
			} else if ((l11 != NULL && (((vader_obj_header_t*) l11)->type_index == 2686u || ((vader_obj_header_t*) l11)->type_index == 2703u || ((vader_obj_header_t*) l11)->type_index == 2716u))) {
				t1 = vader_midir_optimise$read_may_carry_ref(VADER_UNION_FIELD(void*, vader_struct_vader_midir$InstrArrayGet_t, f_type, l11));
				if (t1) {
					l57 = VADER_UNION_FIELD(int32_t, vader_struct_vader_midir$InstrArrayGet_t, f_dst, l11);
					l58 = VADER_UNION_FIELD(int32_t, vader_struct_vader_midir$InstrArrayGet_t, f_target, l11);
					vader_midir_optimise$append_alias(l2, l57, l58);
				}
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l59 = ((vader_struct_vader_midir$BasicBlock_t*) l5)->f_terminator;
		if ((l59 != NULL && ((vader_obj_header_t*) l59)->type_index == 2730u)) {
			l60 = ((vader_struct_vader_midir$TermReturn_t*) l59)->f_values;
			l61 = vader_array_length(((vader_array_t*) l60));
			l62 = INT64_C(0);
			while ((l62 < l61)) {
				vader_array_t* _a21_slotarr = ((vader_array_t*) l60);
				VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
				l63 = ((int32_t*) _a21_slotarr->buf->slots)[vader_array_offset(_a21_slotarr) + (size_t) l62];
				std_collections$add__vader_midir$LocalId(l1, l63);
				l62 = (l62 + INT64_C(1));
				VADER_POLL()
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l7 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l1)->f_inner)->f_size;
	if ((INT64_C(0) < l7)) {
		l6 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l1)->f_inner)->f_size;
	} else {
		l6 = INT64_C(0);
	}
	vader_array_t* _a22_arr = vader_array_reserve(426u, (int64_t) l6, VADER_ARRAY_KIND_I32, 1135u);
	l4 = (void*) _a22_arr;
	l5 = l1;
	l8 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l5)->f_inner)->f_ekeys;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__vader_midir_LocalId__bool_t*) ((vader_struct_std_collections$Set__vader_midir_LocalId_t*) l5)->f_inner)->f_size;
	vader_array_t* _pc550_hdr = (vader_array_t*) l4;
	size_t _pc550_len = vader_array_length(_pc550_hdr);
	size_t _pc550_cap = vader_array_is_borrowed(_pc550_hdr) ? (size_t) 0 : vader_array_capacity(_pc550_hdr);
	void* _pc550_slots = _pc550_hdr->buf->slots;
	for (;;) {
		if ((l6 < l7)) {
			vader_array_t* _a23_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l6)
			l12 = ((int32_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l6];
			if (VADER_LIKELY(_pc550_len < _pc550_cap)) {
				((int32_t*) _pc550_slots)[_pc550_len] = (int32_t) (l12);
				_pc550_len += 1;
			} else {
				vader_array_set_length(_pc550_hdr, _pc550_len);
				if (_pc550_hdr->buf->length < _pc550_len) {
					_pc550_hdr->buf->length = _pc550_len;
				}
				vader_array_push_i32((vader_array_t*) l4, l12);
				_pc550_hdr = (vader_array_t*) l4;
				_pc550_len = vader_array_length(_pc550_hdr);
				_pc550_cap = vader_array_is_borrowed(_pc550_hdr) ? (size_t) 0 : vader_array_capacity(_pc550_hdr);
				_pc550_slots = _pc550_hdr->buf->slots;
			}
			l6 = (l6 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc550_hdr, _pc550_len);
		if (_pc550_hdr->buf->length < _pc550_len) {
			_pc550_hdr->buf->length = _pc550_len;
		}
		break;
	}
	for (;;) {
		l64 = vader_array_remove_last((vader_array_t*) l4);
		if (!(l64.tag == 0u)) {
			l12 = ((int32_t) l64.payload.i);
			l5 = std_collections$Map$std_core$Index$at__vader_midir_LocalId__AnyObject(l2, l12);
			if (l5 == NULL) {
				VADER_POLL()
				continue;
			}
			l8 = l5;
			l6 = vader_array_length(((vader_array_t*) l8));
			l7 = INT64_C(0);
			while ((l7 < l6)) {
				vader_array_t* _a24_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
				l13 = ((int32_t*) _a24_slotarr->buf->slots)[vader_array_offset(_a24_slotarr) + (size_t) l7];
				t1 = std_collections$add__vader_midir$LocalId(l1, l13);
				if (t1) {
					vader_array_push_i32((vader_array_t*) l4, l13);
				}
				l7 = (l7 + INT64_C(1));
				VADER_POLL()
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	vader_struct_vader_midir_optimise$EscapeResult_t* _a25_obj = (vader_struct_vader_midir_optimise$EscapeResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_optimise$EscapeResult_t));
	vader_obj_header_init(_a25_obj, 2734u);
	_a25_obj->f_escaping = l1;
	_a25_obj->f_alias_of = l2;
	_a25_obj->f_alias_from = l3;
	t0 = (void*) _a25_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$drop_slots_using(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2737u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = vader_midir$LocalId$std_core$Equals$equals(((vader_struct_vader_midir_optimise$SlotVal_t*) l6)->f_target, l1);
		if (!(t0)) {
			t0 = vader_midir$LocalId$std_core$Equals$equals(((vader_struct_vader_midir_optimise$SlotVal_t*) l6)->f_index, l1);
			if (!(t0)) {
				t0 = vader_midir$LocalId$std_core$Equals$equals(((vader_struct_vader_midir_optimise$SlotVal_t*) l6)->f_value, l1);
				if (!(t0)) {
					vader_array_push_ref((vader_array_t*) l2, l6);
				}
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir_optimise$eliminate_dead_cfg(void* l0) {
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
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1559u);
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
		vader_array_t* _a6_arr = vader_array_reserve(837u, (int64_t) t1, VADER_ARRAY_KIND_REF, 2663u);
		l10 = (void*) _a6_arr;
		l11 = ((vader_struct_vader_midir$CFGModule_t*) l9)->f_functions;
		l12 = vader_array_length(((vader_array_t*) l11));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l13)
			t2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l13);
			l14 = vader_midir_optimise$optimise_function(t2);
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
		vader_obj_header_init(_a8_obj, 2665u);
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
	l2 = ((vader_struct_vader_midir$CFGProject_t*) l2)->f_dispatched_instances;
	vader_struct_vader_midir$CFGProject_t* _a9_obj = (vader_struct_vader_midir$CFGProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGProject_t));
	vader_obj_header_init(_a9_obj, 2667u);
	_a9_obj->f_modules = l1;
	_a9_obj->f_vtable_entries = l3;
	_a9_obj->f_strings = l4;
	_a9_obj->f_data_pool = l9;
	_a9_obj->f_globals = l10;
	_a9_obj->f_trait_membership = l11;
	_a9_obj->f_dispatched_instances = l2;
	t2 = (void*) _a9_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$fold_moves(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l3, l5, l6;
	int32_t l10;
	vader_string_t l16 = 0;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 1u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l4, &l7, &l8, &l9, &l11, &l12, &l13, &l14, &l15, &t0, &l16,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir$count_uses(l0);
	vader_array_t* _a0_arr = vader_array_new(423u, 1u, VADER_ARRAY_KIND_BOOL, 1130u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) false;
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l2, (int64_t) l3);
	l2 = (void*) _a1_arr;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params;
	l3 = vader_array_length(((vader_array_t*) l4));
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l6 = ((int64_t) (int32_t) ((vader_struct_vader_midir$CFGParam_t*) t0)->f_local);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l6] = (uint8_t) true;
		l5 = (l5 + INT64_C(1));
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a4_arr = vader_array_reserve(835u, (int64_t) t1, VADER_ARRAY_KIND_REF, 2661u);
	l4 = (void*) _a4_arr;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l3 = vader_array_length(((vader_array_t*) l7));
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		l8 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		l9 = l8;
		l10 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_id;
		l11 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals;
		l12 = vader_midir_optimise$fold_moves_in_block(l8, l11, l1, l2);
		l13 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_terminator;
		l14 = ((vader_struct_vader_midir$BasicBlock_t*) l9)->f_span;
		vader_struct_vader_midir$BasicBlock_t* _a6_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
		vader_obj_header_init(_a6_obj, 2661u);
		_a6_obj->f_id = l10;
		_a6_obj->f_instructions = l12;
		_a6_obj->f_terminator = l13;
		_a6_obj->f_span = l14;
		l15 = (void*) _a6_obj;
		vader_array_push_ref((vader_array_t*) l4, l15);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l1 = l0;
	l16 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_mangled;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_params;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_return_type;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_locals;
	l10 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_entry;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_origin;
	l1 = ((vader_struct_vader_midir$CFGFunction_t*) l1)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a7_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a7_obj, 2663u);
	_a7_obj->f_mangled = l16;
	_a7_obj->f_params = l2;
	_a7_obj->f_return_type = l7;
	_a7_obj->f_locals = l8;
	_a7_obj->f_blocks = l4;
	_a7_obj->f_entry = l10;
	_a7_obj->f_origin = l9;
	_a7_obj->f_scalarised_results = l1;
	t0 = (void*) _a7_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$fold_moves_in_block(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l30 = NULL;
	int64_t l5, l6, l9, l11, l16, l19;
	bool l12, l17, l25;
	int32_t l15, l22, l23, l29;
	vader_box_t l21 = vader_box_null();
	bool t0, t1;
	int32_t t2;
	int64_t t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 18u };
	void* gc_roots[19] = {
		&l21, &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l10, &l13, &l14, &l18, &l20, &l24, &l26, &l27,
		&l28, &l30, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(935u, 0u, VADER_ARRAY_KIND_REF, 3788u);
	l4 = (void*) _a0_arr;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions));
	while ((l5 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2711u)) {
			if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2711u)) {
				l9 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrMove_t*) l7)->f_src);
				vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
				t0 = ((uint8_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l9];
				t1 = t0;
				if (t1) {
					l10 = l7;
					vader_array_push_ref((vader_array_t*) l4, l10);
					l5 = (l5 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l11 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrMove_t*) l7)->f_src);
				vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l11)
				t2 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l11];
				if (t2 != INT32_C(1)) {
					l12 = true;
				} else {
					l13 = l7;
					l12 = vader_midir_optimise$move_retags(l1, l13);
				}
				if (l12) {
					l14 = l7;
					vader_array_push_ref((vader_array_t*) l4, l14);
					l5 = (l5 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l15 = ((vader_struct_vader_midir$InstrMove_t*) l7)->f_dst;
				l16 = INT64_C(-1);
				l17 = false;
				vader_array_t* _a4_arr = vader_array_new(423u, 1u, VADER_ARRAY_KIND_BOOL, 1130u);
				((uint8_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (uint8_t) false;
				l18 = (void*) _a4_arr;
				t3 = vader_array_length(((vader_array_t*) l4));
				l19 = vader_chk_sub(i64, t3, INT64_C(1));
				while ((l19 >= INT64_C(0))) {
					vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l19)
					l20 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l19);
					l21 = vader_midir$dst_of(l20);
					if (l21.tag == 1117u) {
						l22 = ((int32_t) l21.payload.i);
						l23 = ((vader_struct_vader_midir$InstrMove_t*) l7)->f_src;
						t0 = vader_midir$LocalId$std_core$Equals$equals(l22, l23);
						if (t0) {
							l16 = l19;
							break;
						}
						t2 = ((int32_t) l21.payload.i);
						t0 = vader_midir$LocalId$std_core$Equals$equals(t2, l15);
						if (t0) {
							l17 = true;
							break;
						}
					}
					vader_array_t* _a6_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
					((uint8_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0)] = (uint8_t) false;
					vader_struct___lambda_env_vader_midir_optimise_3_t* _a7_obj = (vader_struct___lambda_env_vader_midir_optimise_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_midir_optimise_3_t));
					vader_obj_header_init(_a7_obj, 1426u);
					_a7_obj->f_cap_0 = l15;
					_a7_obj->f_cap_1 = l18;
					t4 = (void*) _a7_obj;
					vader_fn_t* _a8_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
					vader_obj_header_init(_a8_closure, 1003u);
					_a8_closure->code = (void*) &vader_fn_lift___lambda_vader_midir_optimise_2;
					_a8_closure->env = t4;
					l24 = (void*) _a8_closure;
					vader_midir$for_each_read_local(l20, l24);
					vader_array_t* _a9_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a9_slotarr, INT32_C(0))
					t0 = ((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) INT32_C(0)];
					t1 = t0;
					if (t1) {
						l17 = true;
						break;
					}
					l19 = vader_chk_sub(i64, l19, INT64_C(1));
					VADER_POLL()
				}
				if ((l16 < INT64_C(0))) {
					l25 = true;
				} else {
					l25 = l17;
				}
				if (l25) {
					l26 = l7;
					vader_array_push_ref((vader_array_t*) l4, l26);
					l5 = (l5 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l16)
				l27 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l16);
				t0 = vader_midir$instruction_has_side_effect(l27);
				if (t0) {
					l28 = l7;
					vader_array_push_ref((vader_array_t*) l4, l28);
					l5 = (l5 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l29 = ((vader_struct_vader_midir$InstrMove_t*) l7)->f_dst;
				l30 = vader_midir_optimise$with_dst(l27, l29);
				vader_array_t* _a11_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l16)
				vader_array_ref_store(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l16, l30);
				VADER_WRITE_BARRIER(_a11_slotarr->buf);
			}
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l8 = l7;
		vader_array_push_ref((vader_array_t*) l4, l8);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$forward_block(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	int64_t l4, l5;
	vader_box_t l7 = vader_box_null(), l11 = vader_box_null();
	int32_t l8, l9, l10, l13, l14, l16, l17, l18, l21, l22, l23;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 12u };
	void* gc_roots[14] = {
		&l7, &l11, &l0, &l1, &l2, &l3, &l6, &l12, &l15, &l19, &l20, &l24, &l25, &l26,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2737u);
	l1 = (void*) _a0_arr;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a1_arr = vader_array_reserve(935u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3788u);
	l2 = (void*) _a1_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l7 = vader_midir$dst_of(l6);
		if (!(l7.tag == 0u)) {
			t0 = vader_array_length(((vader_array_t*) l1));
			if ((t0 > INT64_C(0))) {
				l8 = ((int32_t) l7.payload.i);
				l1 = vader_midir_optimise$drop_slots_using(l1, l8);
			}
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2686u)) {
			l9 = ((vader_struct_vader_midir$InstrArrayGet_t*) l6)->f_target;
			l10 = ((vader_struct_vader_midir$InstrArrayGet_t*) l6)->f_index;
			l11 = vader_midir_optimise$lookup_slot(l1, l9, l10);
			if (l11.tag == 0u) {
				l16 = ((vader_struct_vader_midir$InstrArrayGet_t*) l6)->f_target;
				l17 = ((vader_struct_vader_midir$InstrArrayGet_t*) l6)->f_index;
				l18 = ((vader_struct_vader_midir$InstrArrayGet_t*) l6)->f_dst;
				vader_struct_vader_midir_optimise$SlotVal_t* _a3_obj = (vader_struct_vader_midir_optimise$SlotVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_optimise$SlotVal_t));
				vader_obj_header_init(_a3_obj, 2737u);
				_a3_obj->f_target = l16;
				_a3_obj->f_index = l17;
				_a3_obj->f_value = l18;
				l19 = (void*) _a3_obj;
				vader_array_push_ref((vader_array_t*) l1, l19);
				l20 = l6;
				vader_array_push_ref((vader_array_t*) l2, l20);
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l12 = ((vader_struct_vader_midir$InstrArrayGet_t*) l6)->f_span;
			l13 = ((vader_struct_vader_midir$InstrArrayGet_t*) l6)->f_dst;
			l14 = ((int32_t) l11.payload.i);
			vader_struct_vader_midir$InstrMove_t* _a4_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
			vader_obj_header_init(_a4_obj, 2711u);
			_a4_obj->f_span = l12;
			_a4_obj->f_dst = l13;
			_a4_obj->f_src = l14;
			l15 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l2, l15);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2690u)) {
			vader_array_clear((vader_array_t*) l1);
			l21 = ((vader_struct_vader_midir$InstrArraySet_t*) l6)->f_target;
			l22 = ((vader_struct_vader_midir$InstrArraySet_t*) l6)->f_index;
			l23 = ((vader_struct_vader_midir$InstrArraySet_t*) l6)->f_value;
			vader_struct_vader_midir_optimise$SlotVal_t* _a5_obj = (vader_struct_vader_midir_optimise$SlotVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_optimise$SlotVal_t));
			vader_obj_header_init(_a5_obj, 2737u);
			_a5_obj->f_target = l21;
			_a5_obj->f_index = l22;
			_a5_obj->f_value = l23;
			l24 = (void*) _a5_obj;
			vader_array_push_ref((vader_array_t*) l1, l24);
			l25 = l6;
			vader_array_push_ref((vader_array_t*) l2, l25);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t1 = vader_midir$instruction_has_side_effect(l6);
		if (t1) {
			vader_array_clear((vader_array_t*) l1);
		}
		l26 = l6;
		vader_array_push_ref((vader_array_t*) l2, l26);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$forward_function(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l3, l4;
	int32_t l7;
	vader_string_t l12 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l5, &l6, &l8, &l9, &l10, &l11, &t1, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a0_arr = vader_array_reserve(835u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2661u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = l5;
		l7 = ((vader_struct_vader_midir$BasicBlock_t*) l6)->f_id;
		l8 = vader_midir_optimise$forward_block(((vader_struct_vader_midir$BasicBlock_t*) l5)->f_instructions);
		l9 = ((vader_struct_vader_midir$BasicBlock_t*) l6)->f_terminator;
		l10 = ((vader_struct_vader_midir$BasicBlock_t*) l6)->f_span;
		vader_struct_vader_midir$BasicBlock_t* _a2_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
		vader_obj_header_init(_a2_obj, 2661u);
		_a2_obj->f_id = l7;
		_a2_obj->f_instructions = l8;
		_a2_obj->f_terminator = l9;
		_a2_obj->f_span = l10;
		l11 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l1, l11);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = l0;
	l12 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_mangled;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_params;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_return_type;
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_locals;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_entry;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_origin;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l2)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a3_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a3_obj, 2663u);
	_a3_obj->f_mangled = l12;
	_a3_obj->f_params = l5;
	_a3_obj->f_return_type = l6;
	_a3_obj->f_locals = l8;
	_a3_obj->f_blocks = l1;
	_a3_obj->f_entry = l7;
	_a3_obj->f_origin = l9;
	_a3_obj->f_scalarised_results = l2;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir_optimise$lookup_slot(void* l0, int32_t l1, int32_t l2) {
	void* l3;
	void* l6;
	int64_t l4, l5;
	bool t0;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = vader_midir$LocalId$std_core$Equals$equals(((vader_struct_vader_midir_optimise$SlotVal_t*) l6)->f_target, l1);
		if (t0) {
			t0 = vader_midir$LocalId$std_core$Equals$equals(((vader_struct_vader_midir_optimise$SlotVal_t*) l6)->f_index, l2);
			if (t0) {
				return vader_box_i32(1117u, ((vader_struct_vader_midir_optimise$SlotVal_t*) l6)->f_value);
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

static void vader_midir_optimise$mark_referenced(void* l0, int32_t l1) {
	int64_t l2, l4;
	bool l3;
	l2 = ((int64_t) (int32_t) l1);
	if ((INT64_C(0) <= l2)) {
		l4 = vader_array_length(((vader_array_t*) l0));
		l3 = (l2 < l4);
	} else {
		l3 = false;
	}
	if (l3) {
		l2 = ((int64_t) (int32_t) l1);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2] = (uint8_t) true;
		return;
	}
	return;
}

static bool vader_midir_optimise$move_retags(void* l0, void* l1) {
	int64_t l2;
	void* t0 = NULL;
	bool t1;
	uint8_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrMove_t*) l1)->f_dst);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t1 = vader_midir_select$is_boxed_slot(((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type);
	if (t1) {
		l2 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrMove_t*) l1)->f_src);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		t2 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type);
		t1 = vader_midir_select$is_scalar_class(t2);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_midir_optimise$must_run(void* l0) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir$instruction_has_side_effect(l0);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = vader_midir$instruction_may_trap(l0);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$optimise_function(void* l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir_optimise$fold_moves(l0);
	t1 = vader_midir_optimise$compact_locals(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir_optimise$read_may_carry_ref(void* l0) {
	uint8_t l1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir_select$val_type_of_type(l0);
	if (l1 == INT32_C(16)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	{ bool __vret = l1 == INT32_C(17); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir_optimise$record_alias(void* l0, void* l1, int32_t l2, int32_t l3) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_midir_optimise$append_alias(l0, l2, l3);
	vader_midir_optimise$append_alias(l1, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir_optimise$remap_instr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int32_t l3, l6, l8, l16;
	uint8_t l7;
	vader_box_t l12 = vader_box_null();
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	bool l15;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &l12, &l0, &l1, &l2, &l4, &l5, &l9, &l10, &l11, &l13, &l14 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2699u)) {
		l2 = ((vader_struct_vader_midir$InstrConst_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrConst_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l4 = ((vader_struct_vader_midir$InstrConst_t*) l0)->f_value;
		l5 = ((vader_struct_vader_midir$InstrConst_t*) l0)->f_type;
		vader_struct_vader_midir$InstrConst_t* _a0_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
		vader_obj_header_init(_a0_obj, 2699u);
		_a0_obj->f_span = l2;
		_a0_obj->f_dst = l3;
		_a0_obj->f_value = l4;
		_a0_obj->f_type = l5;
		l2 = (void*) _a0_obj;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2711u)) {
		l4 = ((vader_struct_vader_midir$InstrMove_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrMove_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrMove_t*) l0)->f_src;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		vader_struct_vader_midir$InstrMove_t* _a1_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
		vader_obj_header_init(_a1_obj, 2711u);
		_a1_obj->f_span = l4;
		_a1_obj->f_dst = l3;
		_a1_obj->f_src = l6;
		l2 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2692u)) {
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l7 = ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_op;
		l6 = ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_lhs;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l8 = ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_rhs;
		l8 = vader_midir_optimise$remap_local(l1, l8);
		l5 = ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_type;
		vader_struct_vader_midir$InstrBinOp_t* _a2_obj = (vader_struct_vader_midir$InstrBinOp_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrBinOp_t));
		vader_obj_header_init(_a2_obj, 2692u);
		_a2_obj->f_span = l4;
		_a2_obj->f_dst = l3;
		_a2_obj->f_op = l7;
		_a2_obj->f_lhs = l6;
		_a2_obj->f_rhs = l8;
		_a2_obj->f_type = l5;
		l2 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2715u)) {
		l4 = ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l7 = ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_op;
		l6 = ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_operand;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_type;
		vader_struct_vader_midir$InstrUnOp_t* _a3_obj = (vader_struct_vader_midir$InstrUnOp_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnOp_t));
		vader_obj_header_init(_a3_obj, 2715u);
		_a3_obj->f_span = l4;
		_a3_obj->f_dst = l3;
		_a3_obj->f_op = l7;
		_a3_obj->f_operand = l6;
		_a3_obj->f_type = l5;
		l2 = (void*) _a3_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2693u)) {
		l4 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_span;
		l5 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_dsts;
		l5 = vader_midir_optimise$remap_locals(l1, l5);
		l9 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_callee;
		l10 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_args;
		l10 = vader_midir_optimise$remap_locals(l1, l10);
		l11 = ((vader_struct_vader_midir$InstrCall_t*) l0)->f_type;
		vader_struct_vader_midir$InstrCall_t* _a4_obj = (vader_struct_vader_midir$InstrCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCall_t));
		vader_obj_header_init(_a4_obj, 2693u);
		_a4_obj->f_span = l4;
		_a4_obj->f_dsts = l5;
		_a4_obj->f_callee = l9;
		_a4_obj->f_args = l10;
		_a4_obj->f_type = l11;
		l2 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2694u)) {
		l4 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_span;
		l12 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_dst;
		l12 = vader_midir_optimise$remap_local_opt(l1, l12);
		l3 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_callee;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_args;
		l5 = vader_midir_optimise$remap_locals(l1, l5);
		l9 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_fn_type;
		l10 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_type;
		vader_struct_vader_midir$InstrCallIndirect_t* _a5_obj = (vader_struct_vader_midir$InstrCallIndirect_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCallIndirect_t));
		vader_obj_header_init(_a5_obj, 2694u);
		_a5_obj->f_span = l4;
		_a5_obj->f_dst = l12;
		_a5_obj->f_callee = l3;
		_a5_obj->f_args = l5;
		_a5_obj->f_fn_type = l9;
		_a5_obj->f_type = l10;
		l2 = (void*) _a5_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2718u)) {
		l4 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_span;
		l12 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_dst;
		l12 = vader_midir_optimise$remap_local_opt(l1, l12);
		l13 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_trait_name;
		l14 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_method;
		l3 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_receiver;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_args;
		l5 = vader_midir_optimise$remap_locals(l1, l5);
		l9 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_type;
		l10 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_param_types;
		vader_struct_vader_midir$InstrVirtualCall_t* _a6_obj = (vader_struct_vader_midir$InstrVirtualCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrVirtualCall_t));
		vader_obj_header_init(_a6_obj, 2718u);
		_a6_obj->f_span = l4;
		_a6_obj->f_dst = l12;
		_a6_obj->f_trait_name = l13;
		_a6_obj->f_method = l14;
		_a6_obj->f_receiver = l3;
		_a6_obj->f_args = l5;
		_a6_obj->f_type = l9;
		_a6_obj->f_param_types = l10;
		l2 = (void*) _a6_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2706u)) {
		l4 = ((vader_struct_vader_midir$InstrFnRef_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrFnRef_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrFnRef_t*) l0)->f_fn_symbol;
		l9 = ((vader_struct_vader_midir$InstrFnRef_t*) l0)->f_type;
		vader_struct_vader_midir$InstrFnRef_t* _a7_obj = (vader_struct_vader_midir$InstrFnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFnRef_t));
		vader_obj_header_init(_a7_obj, 2706u);
		_a7_obj->f_span = l4;
		_a7_obj->f_dst = l3;
		_a7_obj->f_fn_symbol = l5;
		_a7_obj->f_type = l9;
		l2 = (void*) _a7_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2705u)) {
		l4 = ((vader_struct_vader_midir$InstrFnAddr_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrFnAddr_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrFnAddr_t*) l0)->f_fn_symbol;
		l9 = ((vader_struct_vader_midir$InstrFnAddr_t*) l0)->f_type;
		vader_struct_vader_midir$InstrFnAddr_t* _a8_obj = (vader_struct_vader_midir$InstrFnAddr_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFnAddr_t));
		vader_obj_header_init(_a8_obj, 2705u);
		_a8_obj->f_span = l4;
		_a8_obj->f_dst = l3;
		_a8_obj->f_fn_symbol = l5;
		_a8_obj->f_type = l9;
		l2 = (void*) _a8_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2703u)) {
		l4 = ((vader_struct_vader_midir$InstrFieldGet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrFieldGet_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrFieldGet_t*) l0)->f_target;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrFieldGet_t*) l0)->f_type;
		l13 = ((vader_struct_vader_midir$InstrFieldGet_t*) l0)->f_field;
		vader_struct_vader_midir$InstrFieldGet_t* _a9_obj = (vader_struct_vader_midir$InstrFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFieldGet_t));
		vader_obj_header_init(_a9_obj, 2703u);
		_a9_obj->f_span = l4;
		_a9_obj->f_dst = l3;
		_a9_obj->f_target = l6;
		_a9_obj->f_type = l5;
		_a9_obj->f_field = l13;
		l2 = (void*) _a9_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2704u)) {
		l4 = ((vader_struct_vader_midir$InstrFieldSet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrFieldSet_t*) l0)->f_target;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l13 = ((vader_struct_vader_midir$InstrFieldSet_t*) l0)->f_field;
		l6 = ((vader_struct_vader_midir$InstrFieldSet_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l15 = ((vader_struct_vader_midir$InstrFieldSet_t*) l0)->f_barrierless;
		vader_struct_vader_midir$InstrFieldSet_t* _a10_obj = (vader_struct_vader_midir$InstrFieldSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFieldSet_t));
		vader_obj_header_init(_a10_obj, 2704u);
		_a10_obj->f_span = l4;
		_a10_obj->f_target = l3;
		_a10_obj->f_field = l13;
		_a10_obj->f_value = l6;
		_a10_obj->f_barrierless = l15;
		l2 = (void*) _a10_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2716u)) {
		l4 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l0)->f_target;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l0)->f_type;
		l13 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l0)->f_field;
		vader_struct_vader_midir$InstrUnionFieldGet_t* _a11_obj = (vader_struct_vader_midir$InstrUnionFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnionFieldGet_t));
		vader_obj_header_init(_a11_obj, 2716u);
		_a11_obj->f_span = l4;
		_a11_obj->f_dst = l3;
		_a11_obj->f_target = l6;
		_a11_obj->f_type = l5;
		_a11_obj->f_field = l13;
		l2 = (void*) _a11_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2717u)) {
		l4 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l0)->f_target;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l13 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l0)->f_field;
		l6 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		vader_struct_vader_midir$InstrUnionFieldSet_t* _a12_obj = (vader_struct_vader_midir$InstrUnionFieldSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnionFieldSet_t));
		vader_obj_header_init(_a12_obj, 2717u);
		_a12_obj->f_span = l4;
		_a12_obj->f_target = l3;
		_a12_obj->f_field = l13;
		_a12_obj->f_value = l6;
		l2 = (void*) _a12_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2686u)) {
		l4 = ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_target;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_type;
		l8 = ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_index;
		l8 = vader_midir_optimise$remap_local(l1, l8);
		l15 = ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_bounds_safe;
		vader_struct_vader_midir$InstrArrayGet_t* _a13_obj = (vader_struct_vader_midir$InstrArrayGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayGet_t));
		vader_obj_header_init(_a13_obj, 2686u);
		_a13_obj->f_span = l4;
		_a13_obj->f_dst = l3;
		_a13_obj->f_target = l6;
		_a13_obj->f_type = l5;
		_a13_obj->f_index = l8;
		_a13_obj->f_bounds_safe = l15;
		l2 = (void*) _a13_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2690u)) {
		l4 = ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_target;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_index;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l8 = ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_value;
		l8 = vader_midir_optimise$remap_local(l1, l8);
		l15 = ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_bounds_safe;
		vader_struct_vader_midir$InstrArraySet_t* _a14_obj = (vader_struct_vader_midir$InstrArraySet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArraySet_t));
		vader_obj_header_init(_a14_obj, 2690u);
		_a14_obj->f_span = l4;
		_a14_obj->f_target = l3;
		_a14_obj->f_index = l6;
		_a14_obj->f_value = l8;
		_a14_obj->f_bounds_safe = l15;
		l2 = (void*) _a14_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2687u)) {
		l4 = ((vader_struct_vader_midir$InstrArrayLen_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrArrayLen_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrArrayLen_t*) l0)->f_target;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		vader_struct_vader_midir$InstrArrayLen_t* _a15_obj = (vader_struct_vader_midir$InstrArrayLen_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayLen_t));
		vader_obj_header_init(_a15_obj, 2687u);
		_a15_obj->f_span = l4;
		_a15_obj->f_dst = l3;
		_a15_obj->f_target = l6;
		l2 = (void*) _a15_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2689u)) {
		l4 = ((vader_struct_vader_midir$InstrArrayPush_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrArrayPush_t*) l0)->f_target;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrArrayPush_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l15 = ((vader_struct_vader_midir$InstrArrayPush_t*) l0)->f_cached;
		vader_struct_vader_midir$InstrArrayPush_t* _a16_obj = (vader_struct_vader_midir$InstrArrayPush_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayPush_t));
		vader_obj_header_init(_a16_obj, 2689u);
		_a16_obj->f_span = l4;
		_a16_obj->f_target = l3;
		_a16_obj->f_value = l6;
		_a16_obj->f_cached = l15;
		l2 = (void*) _a16_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2691u)) {
		l4 = ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_type;
		l6 = ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_target;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l8 = ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_lo;
		l8 = vader_midir_optimise$remap_local(l1, l8);
		l16 = ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_hi;
		l16 = vader_midir_optimise$remap_local(l1, l16);
		vader_struct_vader_midir$InstrArraySlice_t* _a17_obj = (vader_struct_vader_midir$InstrArraySlice_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArraySlice_t));
		vader_obj_header_init(_a17_obj, 2691u);
		_a17_obj->f_span = l4;
		_a17_obj->f_dst = l3;
		_a17_obj->f_type = l5;
		_a17_obj->f_target = l6;
		_a17_obj->f_lo = l8;
		_a17_obj->f_hi = l16;
		l2 = (void*) _a17_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2712u)) {
		l4 = ((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_type;
		l9 = ((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_fields;
		l9 = vader_midir_optimise$remap_locals(l1, l9);
		l15 = ((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_stack;
		vader_struct_vader_midir$InstrStructNew_t* _a18_obj = (vader_struct_vader_midir$InstrStructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrStructNew_t));
		vader_obj_header_init(_a18_obj, 2712u);
		_a18_obj->f_span = l4;
		_a18_obj->f_dst = l3;
		_a18_obj->f_type = l5;
		_a18_obj->f_fields = l9;
		_a18_obj->f_stack = l15;
		l2 = (void*) _a18_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2688u)) {
		l4 = ((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_type;
		l6 = ((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_length;
		l9 = ((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_elements;
		l9 = vader_midir_optimise$remap_locals(l1, l9);
		vader_struct_vader_midir$InstrArrayNew_t* _a19_obj = (vader_struct_vader_midir$InstrArrayNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayNew_t));
		vader_obj_header_init(_a19_obj, 2688u);
		_a19_obj->f_span = l4;
		_a19_obj->f_dst = l3;
		_a19_obj->f_type = l5;
		_a19_obj->f_length = l6;
		_a19_obj->f_elements = l9;
		l2 = (void*) _a19_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2700u)) {
		l4 = ((vader_struct_vader_midir$InstrDataConst_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrDataConst_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrDataConst_t*) l0)->f_type;
		l6 = ((vader_struct_vader_midir$InstrDataConst_t*) l0)->f_pool_index;
		vader_struct_vader_midir$InstrDataConst_t* _a20_obj = (vader_struct_vader_midir$InstrDataConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrDataConst_t));
		vader_obj_header_init(_a20_obj, 2700u);
		_a20_obj->f_span = l4;
		_a20_obj->f_dst = l3;
		_a20_obj->f_type = l5;
		_a20_obj->f_pool_index = l6;
		l2 = (void*) _a20_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2707u)) {
		l4 = l0;
		l5 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l4)->f_span;
		l3 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l9 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l4)->f_type;
		l6 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l4)->f_slot;
		vader_struct_vader_midir$InstrGlobalGet_t* _a21_obj = (vader_struct_vader_midir$InstrGlobalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrGlobalGet_t));
		vader_obj_header_init(_a21_obj, 2707u);
		_a21_obj->f_span = l5;
		_a21_obj->f_dst = l3;
		_a21_obj->f_type = l9;
		_a21_obj->f_slot = l6;
		l2 = (void*) _a21_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2708u)) {
		l4 = l0;
		l5 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l4)->f_span;
		l3 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l4)->f_slot;
		l6 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l4 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l4)->f_type;
		vader_struct_vader_midir$InstrGlobalSet_t* _a22_obj = (vader_struct_vader_midir$InstrGlobalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrGlobalSet_t));
		vader_obj_header_init(_a22_obj, 2708u);
		_a22_obj->f_span = l5;
		_a22_obj->f_slot = l3;
		_a22_obj->f_value = l6;
		_a22_obj->f_type = l4;
		l2 = (void*) _a22_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2713u)) {
		l4 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l0)->f_check_type;
		vader_struct_vader_midir$InstrTypeCheck_t* _a23_obj = (vader_struct_vader_midir$InstrTypeCheck_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrTypeCheck_t));
		vader_obj_header_init(_a23_obj, 2713u);
		_a23_obj->f_span = l4;
		_a23_obj->f_dst = l3;
		_a23_obj->f_value = l6;
		_a23_obj->f_check_type = l5;
		l2 = (void*) _a23_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2714u)) {
		l4 = ((vader_struct_vader_midir$InstrTypeConst_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrTypeConst_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrTypeConst_t*) l0)->f_type;
		l9 = ((vader_struct_vader_midir$InstrTypeConst_t*) l0)->f_value_type;
		vader_struct_vader_midir$InstrTypeConst_t* _a24_obj = (vader_struct_vader_midir$InstrTypeConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrTypeConst_t));
		vader_obj_header_init(_a24_obj, 2714u);
		_a24_obj->f_span = l4;
		_a24_obj->f_dst = l3;
		_a24_obj->f_type = l5;
		_a24_obj->f_value_type = l9;
		l2 = (void*) _a24_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2695u)) {
		l4 = ((vader_struct_vader_midir$InstrCast_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrCast_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrCast_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrCast_t*) l0)->f_type;
		vader_struct_vader_midir$InstrCast_t* _a25_obj = (vader_struct_vader_midir$InstrCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCast_t));
		vader_obj_header_init(_a25_obj, 2695u);
		_a25_obj->f_span = l4;
		_a25_obj->f_dst = l3;
		_a25_obj->f_value = l6;
		_a25_obj->f_type = l5;
		l2 = (void*) _a25_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2697u)) {
		l4 = ((vader_struct_vader_midir$InstrCellNew_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrCellNew_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrCellNew_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrCellNew_t*) l0)->f_value_type;
		vader_struct_vader_midir$InstrCellNew_t* _a26_obj = (vader_struct_vader_midir$InstrCellNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellNew_t));
		vader_obj_header_init(_a26_obj, 2697u);
		_a26_obj->f_span = l4;
		_a26_obj->f_dst = l3;
		_a26_obj->f_value = l6;
		_a26_obj->f_value_type = l5;
		l2 = (void*) _a26_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2696u)) {
		l4 = ((vader_struct_vader_midir$InstrCellGet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrCellGet_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrCellGet_t*) l0)->f_cell;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrCellGet_t*) l0)->f_value_type;
		vader_struct_vader_midir$InstrCellGet_t* _a27_obj = (vader_struct_vader_midir$InstrCellGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellGet_t));
		vader_obj_header_init(_a27_obj, 2696u);
		_a27_obj->f_span = l4;
		_a27_obj->f_dst = l3;
		_a27_obj->f_cell = l6;
		_a27_obj->f_value_type = l5;
		l2 = (void*) _a27_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2698u)) {
		l4 = ((vader_struct_vader_midir$InstrCellSet_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrCellSet_t*) l0)->f_cell;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l6 = ((vader_struct_vader_midir$InstrCellSet_t*) l0)->f_value;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l5 = ((vader_struct_vader_midir$InstrCellSet_t*) l0)->f_value_type;
		vader_struct_vader_midir$InstrCellSet_t* _a28_obj = (vader_struct_vader_midir$InstrCellSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellSet_t));
		vader_obj_header_init(_a28_obj, 2698u);
		_a28_obj->f_span = l4;
		_a28_obj->f_cell = l3;
		_a28_obj->f_value = l6;
		_a28_obj->f_value_type = l5;
		l2 = (void*) _a28_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2710u)) {
		l4 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_dst;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l5 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_fn_symbol;
		l6 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_env;
		l6 = vader_midir_optimise$remap_local(l1, l6);
		l9 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_type;
		vader_struct_vader_midir$InstrMakeClosure_t* _a29_obj = (vader_struct_vader_midir$InstrMakeClosure_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMakeClosure_t));
		vader_obj_header_init(_a29_obj, 2710u);
		_a29_obj->f_span = l4;
		_a29_obj->f_dst = l3;
		_a29_obj->f_fn_symbol = l5;
		_a29_obj->f_env = l6;
		_a29_obj->f_type = l9;
		l2 = (void*) _a29_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2709u)) {
		l4 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_span;
		l12 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_dst;
		l12 = vader_midir_optimise$remap_local_opt(l1, l12);
		l13 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_name;
		l5 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_args;
		l5 = vader_midir_optimise$remap_locals(l1, l5);
		l9 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_param_types;
		vader_struct_vader_midir$InstrIntrinsic_t* _a30_obj = (vader_struct_vader_midir$InstrIntrinsic_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrIntrinsic_t));
		vader_obj_header_init(_a30_obj, 2709u);
		_a30_obj->f_span = l4;
		_a30_obj->f_dst = l12;
		_a30_obj->f_name = l13;
		_a30_obj->f_args = l5;
		_a30_obj->f_param_types = l9;
		l2 = (void*) _a30_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2702u)) {
		l4 = ((vader_struct_vader_midir$InstrDeferPush_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$InstrDeferPush_t*) l0)->f_value;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		vader_struct_vader_midir$InstrDeferPush_t* _a31_obj = (vader_struct_vader_midir$InstrDeferPush_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrDeferPush_t));
		vader_obj_header_init(_a31_obj, 2702u);
		_a31_obj->f_span = l4;
		_a31_obj->f_value = l3;
		l2 = (void*) _a31_obj;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2701u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_midir_optimise$remap_local(void* l0, int32_t l1) {
	int64_t l2, l4;
	bool l3;
	int32_t t0;
	l2 = ((int64_t) (int32_t) l1);
	if ((INT64_C(0) <= l2)) {
		l4 = vader_array_length(((vader_array_t*) l0));
		l3 = (l2 < l4);
	} else {
		l3 = false;
	}
	if (!(l3)) {
		return l1;
	}
	l2 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	return t0;
}

static vader_box_t vader_midir_optimise$remap_local_opt(void* l0, vader_box_t l1) {
	int32_t l2;
	int32_t t0;
	if (l1.tag == 0u) {
		return vader_box_obj(0u, NULL);
	}
	if (!(l1.tag == 1117u)) {
		return vader_box_obj(0u, NULL);
	}
	l2 = ((int32_t) l1.payload.i);
	t0 = vader_midir_optimise$remap_local(l0, l2);
	return vader_box_i32(1117u, t0);
}

static void* vader_midir_optimise$remap_locals(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	int32_t l6, l7;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(426u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1135u);
	l2 = (void*) _a0_arr;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	vader_array_t* _pc10_hdr = (vader_array_t*) l2;
	size_t _pc10_len = vader_array_length(_pc10_hdr);
	size_t _pc10_cap = vader_array_is_borrowed(_pc10_hdr) ? (size_t) 0 : vader_array_capacity(_pc10_hdr);
	void* _pc10_slots = _pc10_hdr->buf->slots;
	for (;;) {
		if ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l6 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
			l7 = vader_midir_optimise$remap_local(l0, l6);
			if (VADER_LIKELY(_pc10_len < _pc10_cap)) {
				((int32_t*) _pc10_slots)[_pc10_len] = (int32_t) (l7);
				_pc10_len += 1;
			} else {
				vader_array_set_length(_pc10_hdr, _pc10_len);
				if (_pc10_hdr->buf->length < _pc10_len) {
					_pc10_hdr->buf->length = _pc10_len;
				}
				vader_array_push_i32((vader_array_t*) l2, l7);
				_pc10_hdr = (vader_array_t*) l2;
				_pc10_len = vader_array_length(_pc10_hdr);
				_pc10_cap = vader_array_is_borrowed(_pc10_hdr) ? (size_t) 0 : vader_array_capacity(_pc10_hdr);
				_pc10_slots = _pc10_hdr->buf->slots;
			}
			l5 = (l5 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc10_hdr, _pc10_len);
		if (_pc10_hdr->buf->length < _pc10_len) {
			_pc10_hdr->buf->length = _pc10_len;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_optimise$remap_terminator(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int32_t l3, l4, l5;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &t1, &l0, &l1, &l2, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2728u)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2731u)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2729u)) {
		l2 = ((vader_struct_vader_midir$TermCondBranch_t*) l0)->f_span;
		l3 = ((vader_struct_vader_midir$TermCondBranch_t*) l0)->f_cond;
		l3 = vader_midir_optimise$remap_local(l1, l3);
		l4 = ((vader_struct_vader_midir$TermCondBranch_t*) l0)->f_then_block;
		l5 = ((vader_struct_vader_midir$TermCondBranch_t*) l0)->f_else_block;
		vader_struct_vader_midir$TermCondBranch_t* _a0_obj = (vader_struct_vader_midir$TermCondBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermCondBranch_t));
		vader_obj_header_init(_a0_obj, 2729u);
		_a0_obj->f_span = l2;
		_a0_obj->f_cond = l3;
		_a0_obj->f_then_block = l4;
		_a0_obj->f_else_block = l5;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2730u))) {
		t1 = vader_ref_box(l0);
		{ void* __vret = t1.payload.obj; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_midir$TermReturn_t*) l0)->f_span;
	l6 = ((vader_struct_vader_midir$TermReturn_t*) l0)->f_values;
	l6 = vader_midir_optimise$remap_locals(l1, l6);
	vader_struct_vader_midir$TermReturn_t* _a1_obj = (vader_struct_vader_midir$TermReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermReturn_t));
	vader_obj_header_init(_a1_obj, 2730u);
	_a1_obj->f_span = l2;
	_a1_obj->f_values = l6;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_midir_optimise$report_heap_allocations(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 4u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l6, &t1, &l5, &l7, &l8, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir_optimise$EscapeStats_t*) l0)->f_heap_sites));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	t1 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1739u);
	_a1_obj->f_parts = t1;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 11u);
	l2 = (void*) vader_buffer_new((size_t) INT64_C(102));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l2, l3, 52u);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir_optimise$EscapeStats_t*) l0)->f_heap_sites));
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 249u);
	t2 = ((vader_struct_vader_midir_optimise$EscapeStats_t*) l0)->f_total_allocs;
	l4 = ((int64_t) (int32_t) t2);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 70u);
	t2 = ((vader_struct_vader_midir_optimise$EscapeStats_t*) l0)->f_stack_promoted;
	l4 = ((int64_t) (int32_t) t2);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 429u);
	l5 = std_core$finish_buffer(l2, l3);
	std_string__builder$append(l1, l5);
	l2 = ((vader_struct_vader_midir_optimise$EscapeStats_t*) l0)->f_heap_sites;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		l5 = toolchain_span$source_position(((vader_struct_vader_midir_optimise$EscapeSite_t*) l6)->f_span);
		l7 = ((vader_struct_vader_midir_optimise$EscapeSite_t*) l6)->f_type_name;
		l8 = concat_5(38u, l5, 1351u, l7, 164u);
		std_string__builder$append(l1, l8);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	std_console$eprintln__string(t3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir_optimise$with_dst(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l12 = NULL;
	int32_t l6, l8, l11;
	uint8_t l7;
	vader_string_t l9 = 0;
	bool l10;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l5, &l12, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2699u)) {
		l2 = l0;
		l3 = ((vader_struct_vader_midir$InstrConst_t*) l2)->f_span;
		l4 = ((vader_struct_vader_midir$InstrConst_t*) l2)->f_value;
		l5 = ((vader_struct_vader_midir$InstrConst_t*) l2)->f_type;
		vader_struct_vader_midir$InstrConst_t* _a0_obj = (vader_struct_vader_midir$InstrConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrConst_t));
		vader_obj_header_init(_a0_obj, 2699u);
		_a0_obj->f_span = l3;
		_a0_obj->f_dst = l1;
		_a0_obj->f_value = l4;
		_a0_obj->f_type = l5;
		l2 = (void*) _a0_obj;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2711u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrMove_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrMove_t*) l3)->f_src;
		vader_struct_vader_midir$InstrMove_t* _a1_obj = (vader_struct_vader_midir$InstrMove_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMove_t));
		vader_obj_header_init(_a1_obj, 2711u);
		_a1_obj->f_span = l4;
		_a1_obj->f_dst = l1;
		_a1_obj->f_src = l6;
		l2 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2692u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l3)->f_span;
		l7 = ((vader_struct_vader_midir$InstrBinOp_t*) l3)->f_op;
		l6 = ((vader_struct_vader_midir$InstrBinOp_t*) l3)->f_lhs;
		l8 = ((vader_struct_vader_midir$InstrBinOp_t*) l3)->f_rhs;
		l3 = ((vader_struct_vader_midir$InstrBinOp_t*) l3)->f_type;
		vader_struct_vader_midir$InstrBinOp_t* _a2_obj = (vader_struct_vader_midir$InstrBinOp_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrBinOp_t));
		vader_obj_header_init(_a2_obj, 2692u);
		_a2_obj->f_span = l4;
		_a2_obj->f_dst = l1;
		_a2_obj->f_op = l7;
		_a2_obj->f_lhs = l6;
		_a2_obj->f_rhs = l8;
		_a2_obj->f_type = l3;
		l2 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2715u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrUnOp_t*) l3)->f_span;
		l7 = ((vader_struct_vader_midir$InstrUnOp_t*) l3)->f_op;
		l6 = ((vader_struct_vader_midir$InstrUnOp_t*) l3)->f_operand;
		l3 = ((vader_struct_vader_midir$InstrUnOp_t*) l3)->f_type;
		vader_struct_vader_midir$InstrUnOp_t* _a3_obj = (vader_struct_vader_midir$InstrUnOp_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnOp_t));
		vader_obj_header_init(_a3_obj, 2715u);
		_a3_obj->f_span = l4;
		_a3_obj->f_dst = l1;
		_a3_obj->f_op = l7;
		_a3_obj->f_operand = l6;
		_a3_obj->f_type = l3;
		l2 = (void*) _a3_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2703u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrFieldGet_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrFieldGet_t*) l3)->f_target;
		l5 = ((vader_struct_vader_midir$InstrFieldGet_t*) l3)->f_type;
		l9 = ((vader_struct_vader_midir$InstrFieldGet_t*) l3)->f_field;
		vader_struct_vader_midir$InstrFieldGet_t* _a4_obj = (vader_struct_vader_midir$InstrFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFieldGet_t));
		vader_obj_header_init(_a4_obj, 2703u);
		_a4_obj->f_span = l4;
		_a4_obj->f_dst = l1;
		_a4_obj->f_target = l6;
		_a4_obj->f_type = l5;
		_a4_obj->f_field = l9;
		l2 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2716u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l3)->f_target;
		l5 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l3)->f_type;
		l9 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l3)->f_field;
		vader_struct_vader_midir$InstrUnionFieldGet_t* _a5_obj = (vader_struct_vader_midir$InstrUnionFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrUnionFieldGet_t));
		vader_obj_header_init(_a5_obj, 2716u);
		_a5_obj->f_span = l4;
		_a5_obj->f_dst = l1;
		_a5_obj->f_target = l6;
		_a5_obj->f_type = l5;
		_a5_obj->f_field = l9;
		l2 = (void*) _a5_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2686u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrArrayGet_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrArrayGet_t*) l3)->f_target;
		l5 = ((vader_struct_vader_midir$InstrArrayGet_t*) l3)->f_type;
		l8 = ((vader_struct_vader_midir$InstrArrayGet_t*) l3)->f_index;
		l10 = ((vader_struct_vader_midir$InstrArrayGet_t*) l3)->f_bounds_safe;
		vader_struct_vader_midir$InstrArrayGet_t* _a6_obj = (vader_struct_vader_midir$InstrArrayGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayGet_t));
		vader_obj_header_init(_a6_obj, 2686u);
		_a6_obj->f_span = l4;
		_a6_obj->f_dst = l1;
		_a6_obj->f_target = l6;
		_a6_obj->f_type = l5;
		_a6_obj->f_index = l8;
		_a6_obj->f_bounds_safe = l10;
		l2 = (void*) _a6_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2687u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrArrayLen_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrArrayLen_t*) l3)->f_target;
		vader_struct_vader_midir$InstrArrayLen_t* _a7_obj = (vader_struct_vader_midir$InstrArrayLen_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayLen_t));
		vader_obj_header_init(_a7_obj, 2687u);
		_a7_obj->f_span = l4;
		_a7_obj->f_dst = l1;
		_a7_obj->f_target = l6;
		l2 = (void*) _a7_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2691u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrArraySlice_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrArraySlice_t*) l3)->f_type;
		l6 = ((vader_struct_vader_midir$InstrArraySlice_t*) l3)->f_target;
		l8 = ((vader_struct_vader_midir$InstrArraySlice_t*) l3)->f_lo;
		l11 = ((vader_struct_vader_midir$InstrArraySlice_t*) l3)->f_hi;
		vader_struct_vader_midir$InstrArraySlice_t* _a8_obj = (vader_struct_vader_midir$InstrArraySlice_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArraySlice_t));
		vader_obj_header_init(_a8_obj, 2691u);
		_a8_obj->f_span = l4;
		_a8_obj->f_dst = l1;
		_a8_obj->f_type = l5;
		_a8_obj->f_target = l6;
		_a8_obj->f_lo = l8;
		_a8_obj->f_hi = l11;
		l2 = (void*) _a8_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2712u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrStructNew_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrStructNew_t*) l3)->f_type;
		l12 = ((vader_struct_vader_midir$InstrStructNew_t*) l3)->f_fields;
		l10 = ((vader_struct_vader_midir$InstrStructNew_t*) l3)->f_stack;
		vader_struct_vader_midir$InstrStructNew_t* _a9_obj = (vader_struct_vader_midir$InstrStructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrStructNew_t));
		vader_obj_header_init(_a9_obj, 2712u);
		_a9_obj->f_span = l4;
		_a9_obj->f_dst = l1;
		_a9_obj->f_type = l5;
		_a9_obj->f_fields = l12;
		_a9_obj->f_stack = l10;
		l2 = (void*) _a9_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2688u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrArrayNew_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrArrayNew_t*) l3)->f_type;
		l6 = ((vader_struct_vader_midir$InstrArrayNew_t*) l3)->f_length;
		l3 = ((vader_struct_vader_midir$InstrArrayNew_t*) l3)->f_elements;
		vader_struct_vader_midir$InstrArrayNew_t* _a10_obj = (vader_struct_vader_midir$InstrArrayNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrArrayNew_t));
		vader_obj_header_init(_a10_obj, 2688u);
		_a10_obj->f_span = l4;
		_a10_obj->f_dst = l1;
		_a10_obj->f_type = l5;
		_a10_obj->f_length = l6;
		_a10_obj->f_elements = l3;
		l2 = (void*) _a10_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2700u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrDataConst_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrDataConst_t*) l3)->f_type;
		l6 = ((vader_struct_vader_midir$InstrDataConst_t*) l3)->f_pool_index;
		vader_struct_vader_midir$InstrDataConst_t* _a11_obj = (vader_struct_vader_midir$InstrDataConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrDataConst_t));
		vader_obj_header_init(_a11_obj, 2700u);
		_a11_obj->f_span = l4;
		_a11_obj->f_dst = l1;
		_a11_obj->f_type = l5;
		_a11_obj->f_pool_index = l6;
		l2 = (void*) _a11_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2707u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l3)->f_type;
		l6 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l3)->f_slot;
		vader_struct_vader_midir$InstrGlobalGet_t* _a12_obj = (vader_struct_vader_midir$InstrGlobalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrGlobalGet_t));
		vader_obj_header_init(_a12_obj, 2707u);
		_a12_obj->f_span = l4;
		_a12_obj->f_dst = l1;
		_a12_obj->f_type = l5;
		_a12_obj->f_slot = l6;
		l2 = (void*) _a12_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2713u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l3)->f_value;
		l3 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l3)->f_check_type;
		vader_struct_vader_midir$InstrTypeCheck_t* _a13_obj = (vader_struct_vader_midir$InstrTypeCheck_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrTypeCheck_t));
		vader_obj_header_init(_a13_obj, 2713u);
		_a13_obj->f_span = l4;
		_a13_obj->f_dst = l1;
		_a13_obj->f_value = l6;
		_a13_obj->f_check_type = l3;
		l2 = (void*) _a13_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2714u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrTypeConst_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrTypeConst_t*) l3)->f_type;
		l3 = ((vader_struct_vader_midir$InstrTypeConst_t*) l3)->f_value_type;
		vader_struct_vader_midir$InstrTypeConst_t* _a14_obj = (vader_struct_vader_midir$InstrTypeConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrTypeConst_t));
		vader_obj_header_init(_a14_obj, 2714u);
		_a14_obj->f_span = l4;
		_a14_obj->f_dst = l1;
		_a14_obj->f_type = l5;
		_a14_obj->f_value_type = l3;
		l2 = (void*) _a14_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2695u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrCast_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrCast_t*) l3)->f_value;
		l3 = ((vader_struct_vader_midir$InstrCast_t*) l3)->f_type;
		vader_struct_vader_midir$InstrCast_t* _a15_obj = (vader_struct_vader_midir$InstrCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCast_t));
		vader_obj_header_init(_a15_obj, 2695u);
		_a15_obj->f_span = l4;
		_a15_obj->f_dst = l1;
		_a15_obj->f_value = l6;
		_a15_obj->f_type = l3;
		l2 = (void*) _a15_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2697u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrCellNew_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrCellNew_t*) l3)->f_value;
		l3 = ((vader_struct_vader_midir$InstrCellNew_t*) l3)->f_value_type;
		vader_struct_vader_midir$InstrCellNew_t* _a16_obj = (vader_struct_vader_midir$InstrCellNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellNew_t));
		vader_obj_header_init(_a16_obj, 2697u);
		_a16_obj->f_span = l4;
		_a16_obj->f_dst = l1;
		_a16_obj->f_value = l6;
		_a16_obj->f_value_type = l3;
		l2 = (void*) _a16_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2696u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrCellGet_t*) l3)->f_span;
		l6 = ((vader_struct_vader_midir$InstrCellGet_t*) l3)->f_cell;
		l3 = ((vader_struct_vader_midir$InstrCellGet_t*) l3)->f_value_type;
		vader_struct_vader_midir$InstrCellGet_t* _a17_obj = (vader_struct_vader_midir$InstrCellGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrCellGet_t));
		vader_obj_header_init(_a17_obj, 2696u);
		_a17_obj->f_span = l4;
		_a17_obj->f_dst = l1;
		_a17_obj->f_cell = l6;
		_a17_obj->f_value_type = l3;
		l2 = (void*) _a17_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2710u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l3)->f_fn_symbol;
		l6 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l3)->f_env;
		l3 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l3)->f_type;
		vader_struct_vader_midir$InstrMakeClosure_t* _a18_obj = (vader_struct_vader_midir$InstrMakeClosure_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrMakeClosure_t));
		vader_obj_header_init(_a18_obj, 2710u);
		_a18_obj->f_span = l4;
		_a18_obj->f_dst = l1;
		_a18_obj->f_fn_symbol = l5;
		_a18_obj->f_env = l6;
		_a18_obj->f_type = l3;
		l2 = (void*) _a18_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2706u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrFnRef_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrFnRef_t*) l3)->f_fn_symbol;
		l3 = ((vader_struct_vader_midir$InstrFnRef_t*) l3)->f_type;
		vader_struct_vader_midir$InstrFnRef_t* _a19_obj = (vader_struct_vader_midir$InstrFnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFnRef_t));
		vader_obj_header_init(_a19_obj, 2706u);
		_a19_obj->f_span = l4;
		_a19_obj->f_dst = l1;
		_a19_obj->f_fn_symbol = l5;
		_a19_obj->f_type = l3;
		l2 = (void*) _a19_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2705u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_midir$InstrFnAddr_t*) l3)->f_span;
		l5 = ((vader_struct_vader_midir$InstrFnAddr_t*) l3)->f_fn_symbol;
		l3 = ((vader_struct_vader_midir$InstrFnAddr_t*) l3)->f_type;
		vader_struct_vader_midir$InstrFnAddr_t* _a20_obj = (vader_struct_vader_midir$InstrFnAddr_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$InstrFnAddr_t));
		vader_obj_header_init(_a20_obj, 2705u);
		_a20_obj->f_span = l4;
		_a20_obj->f_dst = l1;
		_a20_obj->f_fn_symbol = l5;
		_a20_obj->f_type = l3;
		l2 = (void*) _a20_obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2689u || ((vader_obj_header_t*) l0)->type_index == 2690u || ((vader_obj_header_t*) l0)->type_index == 2693u || ((vader_obj_header_t*) l0)->type_index == 2694u || ((vader_obj_header_t*) l0)->type_index == 2698u || ((vader_obj_header_t*) l0)->type_index == 2701u || ((vader_obj_header_t*) l0)->type_index == 2702u || ((vader_obj_header_t*) l0)->type_index == 2704u || ((vader_obj_header_t*) l0)->type_index == 2708u || ((vader_obj_header_t*) l0)->type_index == 2709u || ((vader_obj_header_t*) l0)->type_index == 2717u || ((vader_obj_header_t*) l0)->type_index == 2718u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}
