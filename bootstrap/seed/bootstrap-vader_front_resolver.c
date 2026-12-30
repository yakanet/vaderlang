#include "bootstrap.split.h"

static bool __lambda_vader_front_resolver_10(void* l0);
static bool __lambda_vader_front_resolver_11(void* l0, vader_box_t l1);
static void* __lambda_vader_front_resolver_13(void* l0, void* l1);
static bool __lambda_vader_front_resolver_15(void* l0);
static bool __lambda_vader_front_resolver_16(void* l0);
static bool __lambda_vader_front_resolver_17(void* l0, void* l1);
static void __lambda_vader_front_resolver_19(void* l0, void* l1, void* l2);
static bool __lambda_vader_front_resolver_2(void* l0);
static void* __lambda_vader_front_resolver_21(void* l0);
static bool __lambda_vader_front_resolver_22(void* l0);
static bool __lambda_vader_front_resolver_23(void* l0);
static vader_string_t __lambda_vader_front_resolver_24(void* l0);
static vader_string_t __lambda_vader_front_resolver_25(int64_t l0);
static bool __lambda_vader_front_resolver_27(void* l0, vader_string_t l1);
static bool __lambda_vader_front_resolver_30(void* l0);
static bool __lambda_vader_front_resolver_31(void* l0);
static bool __lambda_vader_front_resolver_32(void* l0, void* l1);
static bool __lambda_vader_front_resolver_34(void* l0, void* l1);
static void* __lambda_vader_front_resolver_37(void* l0);
static void* __lambda_vader_front_resolver_38(void* l0, void* l1);
static void* __lambda_vader_front_resolver_40(void* l0, void* l1);
static bool __lambda_vader_front_resolver_42(void* l0);
static bool __lambda_vader_front_resolver_45(void* l0, void* l1);
static bool __lambda_vader_front_resolver_47(void* l0, void* l1);
static bool __lambda_vader_front_resolver_49(void* l0);
static bool __lambda_vader_front_resolver_50(void* l0);
static void* __lambda_vader_front_resolver_53(void* l0, void* l1);
static vader_string_t __lambda_vader_front_resolver_55(void* l0);
static void* __lambda_vader_front_resolver_56(void* l0, void* l1);
static void* __lambda_vader_front_resolver_58(void* l0, void* l1);
static bool __lambda_vader_front_resolver_60(void* l0, void* l1);
static bool __lambda_vader_front_resolver_62(vader_string_t l0);
static vader_string_t __lambda_vader_front_resolver_65(void* l0);
static vader_string_t __lambda_vader_front_resolver_66(void* l0, vader_string_t l1);
static void* __lambda_vader_front_resolver_7(void* l0);
static bool __lambda_vader_front_resolver_8(void* l0);
static void* __lambda_vader_front_resolver_9(vader_box_t l0);
static bool vader_front_resolver$ConstLocal$Equals$equals(uint8_t l0, uint8_t l1);
static vader_string_t vader_front_resolver$absolute_path(vader_string_t l0);
static void vader_front_resolver$add_fn(void* l0, void* l1, vader_string_t l2, vader_string_t l3, void* l4, void* l5);
static void* vader_front_resolver$add_generic(void* l0, uint8_t l1, void* l2, vader_string_t l3, vader_string_t l4, void* l5, void* l6);
static void vader_front_resolver$add_leading_names(void* l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$add_named(void* l0, uint8_t l1, vader_string_t l2, void* l3, uint8_t l4, vader_string_t l5, vader_string_t l6, void* l7, void* l8);
static void* vader_front_resolver$aliases_in(void* l0, vader_string_t l1);
static void* vader_front_resolver$aliases_read_by(void* l0, void* l1, void* l2);
static void* vader_front_resolver$anchor_impls(void* l0, void* l1, vader_string_t l2);
static void* vader_front_resolver$anchors_read(void* l0, void* l1);
static vader_string_t vader_front_resolver$answer_name(void* l0);
static bool vader_front_resolver$any_has_body(void* l0);
static vader_string_t vader_front_resolver$argument_name(void* l0, int64_t l1);
static vader_string_t vader_front_resolver$arguments_type(vader_string_t l0, void* l1);
static void* vader_front_resolver$around_of(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$asked_at(void* l0, vader_string_t l1);
static void* vader_front_resolver$baked_target_of(void* l0);
static void* vader_front_resolver$bare_wildcard_fix(void* l0);
static void vader_front_resolver$bind(void* l0, vader_string_t l1, void* l2);
static void vader_front_resolver$bind_1(void* l0, vader_string_t l1, void* l2);
static void vader_front_resolver$bind_declared(void* l0, vader_string_t l1, void* l2);
static void vader_front_resolver$bind_header_name(void* l0, void* l1, uint8_t l2);
static void vader_front_resolver$bind_impl_names(void* l0, void* l1, void* l2);
static void vader_front_resolver$bind_import(void* l0, vader_string_t l1, void* l2, vader_string_t l3, vader_box_t l4, vader_string_t l5, void* l6, void* l7);
static void vader_front_resolver$bind_let_binding(void* l0, void* l1, void* l2);
static void* vader_front_resolver$bind_local(void* l0, uint8_t l1, vader_string_t l2, void* l3);
static void* vader_front_resolver$bind_local_checked(void* l0, uint8_t l1, vader_string_t l2, void* l3);
static void vader_front_resolver$bind_param(void* l0, void* l1);
static void vader_front_resolver$bind_pattern(void* l0, void* l1);
static void vader_front_resolver$bind_trait_params(void* l0, void* l1, void* l2);
static void* vader_front_resolver$binding_clashes(void* l0, void* l1);
static void* vader_front_resolver$binding_span(void* l0);
static vader_string_t vader_front_resolver$bodies_folder(vader_string_t l0);
static vader_string_t vader_front_resolver$body_record_key(vader_string_t l0, void* l1, void* l2);
static vader_string_t vader_front_resolver$body_record_path(vader_string_t l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$body_stages(void);
static void* vader_front_resolver$body_stages_of_driver(vader_box_t l0);
static bool vader_front_resolver$body_survives(void* l0, void* l1);
static void vader_front_resolver$bound_by(void* l0, void* l1, void* l2);
static void* vader_front_resolver$build_subst(void* l0, void* l1, void* l2);
static void* vader_front_resolver$builtin_type_names(void);
static bool vader_front_resolver$can_be_served(void* l0);
static void vader_front_resolver$check_groups(void* l0, void* l1);
static void vader_front_resolver$check_import_form_conflict(void* l0, void* l1);
static void vader_front_resolver$check_orphan_rule(void* l0, vader_string_t l1, void* l2, void* l3, void* l4);
static void vader_front_resolver$check_selectors(void* l0, void* l1);
static void vader_front_resolver$check_short_impl_arity(void* l0, void* l1, void* l2);
static void vader_front_resolver$check_signature(void* l0, void* l1, void* l2);
static void vader_front_resolver$check_target_selectors(void* l0, void* l1);
static void vader_front_resolver$check_wildcard_ambiguity(void* l0, vader_string_t l1, void* l2, void* l3);
static void* vader_front_resolver$checked_bound(void* l0, void* l1, void* l2);
static void* vader_front_resolver$clone_ident(void* l0);
static void vader_front_resolver$collect_decl(void* l0, void* l1, vader_string_t l2, vader_string_t l3, void* l4, void* l5, void* l6, void* l7);
static void vader_front_resolver$collect_deferred(void* l0, int64_t l1);
static void* vader_front_resolver$collect_files(void* l0, vader_string_t l1, vader_string_t l2, void* l3, void* l4, void* l5, void* l6);
static void vader_front_resolver$collect_import(void* l0, void* l1, vader_string_t l2, vader_string_t l3, void* l4, void* l5, void* l6, void* l7);
static void* vader_front_resolver$collect_module(void* l0, vader_string_t l1, vader_string_t l2, void* l3, void* l4, void* l5, void* l6);
static void* vader_front_resolver$collect_module_no_index(void* l0, vader_string_t l1, void* l2);
static int64_t vader_front_resolver$count_sam_synthetics(void* l0);
static void* vader_front_resolver$declaration_index(void* l0);
static void vader_front_resolver$declare_field_loop(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$declare_impl_self(void* l0, void* l1);
static void vader_front_resolver$declare_loop_local(void* l0, void* l1);
static void* vader_front_resolver$declare_trait_self(void* l0, void* l1);
static void* vader_front_resolver$declare_type_param(void* l0, void* l1);
static void* vader_front_resolver$declared_by(void* l0, void* l1);
static void* vader_front_resolver$declared_decorators(void* l0);
static void* vader_front_resolver$declared_in(void* l0, vader_string_t l1, vader_string_t l2);
static void* vader_front_resolver$declared_interceptors(void* l0, void* l1);
static vader_box_t vader_front_resolver$declared_name(void* l0);
static vader_box_t vader_front_resolver$declared_name_through(void* l0, vader_string_t l1);
static bool vader_front_resolver$declared_outside_lambda(void* l0, vader_string_t l1);
static void* vader_front_resolver$declared_roots(void);
static void* vader_front_resolver$declared_roots$singleton(void);
static bool vader_front_resolver$declares_type(void* l0);
static int64_t vader_front_resolver$declaring_id(void* l0);
static void* vader_front_resolver$dependency_of(void* l0, void* l1, void* l2);
static void vader_front_resolver$detect_cycles(void* l0, void* l1);
static void vader_front_resolver$detect_import_cycles(void* l0, void* l1, void* l2);
static vader_box_t vader_front_resolver$diagnose_import_path(vader_string_t l0, void* l1, vader_string_t l2, void* l3, void* l4, void* l5);
static void* vader_front_resolver$discarded_bodies(void* l0, void* l1);
static void vader_front_resolver$drain_load_queue(void* l0, void* l1);
static void* vader_front_resolver$driver_names(void* l0, vader_box_t l1);
static void* vader_front_resolver$driver_request(void* l0);
static void* vader_front_resolver$driver_sources(void* l0);
static void* vader_front_resolver$driver_stages(void);
static void* vader_front_resolver$driver_stages$singleton(void);
static void* vader_front_resolver$enter_file(void* l0, void* l1);
static vader_string_t vader_front_resolver$entry_folder_of(vader_string_t l0);
static void* vader_front_resolver$entry_namespace(vader_string_t l0, vader_string_t l1);
static bool vader_front_resolver$exports_only_functions(void* l0, void* l1, vader_string_t l2);
static void* vader_front_resolver$failed(void* l0, void* l1);
static vader_string_t vader_front_resolver$field_equality(void* l0);
static void* vader_front_resolver$fields_of(void* l0, void* l1, void* l2);
static void* vader_front_resolver$file_imports(void* l0, vader_string_t l1);
static vader_string_t vader_front_resolver$file_of(void* l0);
static void* vader_front_resolver$file_root_scope(void* l0, void* l1, void* l2, void* l3, void* l4);
static void* vader_front_resolver$file_scope(void* l0, void* l1, void* l2, void* l3, void* l4);
static void* vader_front_resolver$find_impl_trait_decl(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5, void* l6);
static vader_string_t vader_front_resolver$for_type_display_name(void* l0);
static int32_t vader_front_resolver$frame_count(void* l0);
static vader_string_t vader_front_resolver$framed_source(vader_string_t l0, vader_string_t l1, vader_string_t l2, vader_string_t l3);
static void* vader_front_resolver$function_clashes(void* l0, void* l1);
static void* vader_front_resolver$function_named(void* l0, vader_string_t l1);
static vader_string_t vader_front_resolver$generated_file(vader_string_t l0, vader_string_t l1);
static vader_string_t vader_front_resolver$generated_root_for(vader_box_t l0);
static void* vader_front_resolver$graft_body(void* l0, void* l1);
static bool vader_front_resolver$has_module(void* l0, vader_string_t l1);
static bool vader_front_resolver$has_reassignment(void* l0, void* l1);
static vader_box_t vader_front_resolver$home_root(vader_string_t l0, vader_string_t l1);
static void* vader_front_resolver$hook_diagnostic(void* l0);
static void* vader_front_resolver$immutable_fix(void* l0);
static vader_string_t vader_front_resolver$impl_head(vader_string_t l0, void* l1, vader_string_t l2);
static void* vader_front_resolver$implicit_modules(void* l0);
static void* vader_front_resolver$import_paths_of(void* l0);
static vader_box_t vader_front_resolver$imported_module(void* l0, vader_string_t l1);
static uint8_t vader_front_resolver$importer_origin(void* l0, vader_string_t l1);
static vader_string_t vader_front_resolver$imports_text(void* l0);
static void* vader_front_resolver$include_paths(void* l0, void* l1, vader_string_t l2);
static void vader_front_resolver$index_declaration(void* l0, void* l1);
static void vader_front_resolver$ingest_module(void* l0, void* l1, void* l2);
static void vader_front_resolver$intercept_functions(void* l0, vader_box_t l1, void* l2, void* l3, int64_t l4);
static void* vader_front_resolver$interceptions_of(void* l0, vader_string_t l1, void* l2, void* l3, void* l4);
static void* vader_front_resolver$interface_name_of(vader_string_t l0);
static void* vader_front_resolver$io_error(vader_string_t l0, vader_string_t l1);
static bool vader_front_resolver$is_core_file(void* l0);
static bool vader_front_resolver$is_generated_by(vader_string_t l0, vader_string_t l1);
static bool vader_front_resolver$is_host_bound(void* l0);
static bool vader_front_resolver$is_instance_of(void* l0, vader_string_t l1, void* l2);
static bool vader_front_resolver$is_named(void* l0, vader_string_t l1);
static bool vader_front_resolver$is_own_type(void* l0, vader_string_t l1, void* l2, void* l3);
static bool vader_front_resolver$is_private_to(void* l0, vader_string_t l1);
static bool vader_front_resolver$is_proceed(void* l0, vader_string_t l1, vader_string_t l2);
static bool vader_front_resolver$is_reached(void* l0, void* l1, void* l2);
static bool vader_front_resolver$is_reached_1(void* l0, vader_string_t l1, vader_string_t l2, void* l3);
static bool vader_front_resolver$is_test(void* l0);
static bool vader_front_resolver$is_trimmed(void* l0, void* l1);
static bool vader_front_resolver$is_written_out(vader_string_t l0);
static vader_string_t vader_front_resolver$late_body_origin(void* l0, vader_string_t l1);
static vader_string_t vader_front_resolver$late_fn_label(void* l0, void* l1);
static void* vader_front_resolver$late_fns_of(void* l0, vader_string_t l1, vader_string_t l2);
static vader_string_t vader_front_resolver$layer_function(vader_string_t l0, int64_t l1, int64_t l2);
static void* vader_front_resolver$layer_origin(void* l0, void* l1);
static vader_string_t vader_front_resolver$layer_text(void* l0, vader_string_t l1, vader_string_t l2, void* l3, void* l4, void* l5, int64_t l6);
static void* vader_front_resolver$leading_to(void* l0, void* l1, vader_string_t l2);
static void* vader_front_resolver$line_anchors_read(void* l0, void* l1);
static void* vader_front_resolver$line_origins(vader_string_t l0, void* l1, vader_string_t l2);
static void vader_front_resolver$load_baked_target(void* l0, void* l1, uint8_t l2);
static void vader_front_resolver$load_stage_imports(void* l0, int64_t l1, int64_t l2);
static void* vader_front_resolver$loaded_module(void* l0, void* l1, void* l2);
static void* vader_front_resolver$lookup(void* l0, vader_string_t l1);
static int32_t vader_front_resolver$lookup_frame_index(void* l0, vader_string_t l1);
static void* vader_front_resolver$lookup_subst(void* l0, vader_string_t l1);
static void* vader_front_resolver$make_builtin_scope(void* l0);
static void* vader_front_resolver$manifest_at(vader_box_t l0);
static vader_string_t vader_front_resolver$manifest_root(vader_string_t l0, vader_string_t l1, vader_box_t l2);
static bool vader_front_resolver$matches_target(void* l0, void* l1);
static void vader_front_resolver$materialize_default_members(void* l0, void* l1, void* l2, void* l3);
static void vader_front_resolver$materialize_file_impl_members(void* l0, void* l1, void* l2, void* l3, void* l4);
static void vader_front_resolver$materialize_sam_members(void* l0, void* l1, void* l2, void* l3);
static void vader_front_resolver$merge_collected(void* l0, void* l1, void* l2);
static void* vader_front_resolver$mint_local(void* l0, uint8_t l1, vader_string_t l2, void* l3);
static vader_box_t vader_front_resolver$misplaced_module_at(vader_string_t l0, void* l1);
static vader_string_t vader_front_resolver$module_of(void* l0);
static vader_box_t vader_front_resolver$module_of_source(vader_string_t l0, vader_string_t l1);
static void* vader_front_resolver$module_server_for(void* l0, void* l1);
static vader_box_t vader_front_resolver$module_text(void* l0, void* l1, void* l2, vader_string_t l3);
static void vader_front_resolver$name_declared_decorators(void* l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$name_in_file_scope(vader_string_t l0, void* l1, void* l2, void* l3);
static vader_box_t vader_front_resolver$name_in_folder(vader_string_t l0, vader_string_t l1);
static void vader_front_resolver$name_sites(void* l0, vader_string_t l1, void* l2, vader_string_t l3, void* l4);
static void vader_front_resolver$name_traits_as_asked(void* l0, void* l1);
static void vader_front_resolver$name_types_as_published(void* l0, void* l1);
static bool vader_front_resolver$names_equal(vader_box_t l0, vader_box_t l1);
static bool vader_front_resolver$names_given(void* l0, vader_string_t l1, void* l2, void* l3, void* l4);
static void* vader_front_resolver$names_in_scope(void* l0);
static bool vader_front_resolver$names_own_type(void* l0, vader_string_t l1, void* l2, void* l3);
static bool vader_front_resolver$names_prelude_trait(vader_string_t l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$names_written_by(void* l0, void* l1, vader_string_t l2);
static void* vader_front_resolver$namespace_aliases(void* l0, void* l1);
static void* vader_front_resolver$new_scope(void* l0);
static void* vader_front_resolver$new_subst(void);
static vader_string_t vader_front_resolver$normalized_path(vader_string_t l0);
static void vader_front_resolver$note_fallback_name(void* l0, void* l1, void* l2);
static void vader_front_resolver$note_rebind(void* l0, void* l1);
static void vader_front_resolver$note_uncovered(void* l0, void* l1, void* l2, void* l3, void* l4);
static void* vader_front_resolver$number_module_files(void* l0, void* l1);
static bool vader_front_resolver$only_continues(void* l0);
static void* vader_front_resolver$only_reached(void* l0, void* l1);
static void* vader_front_resolver$operator_span(void* l0);
static uint8_t vader_front_resolver$origin_of_root(vader_string_t l0);
static vader_string_t vader_front_resolver$owner_module(void* l0);
static void* vader_front_resolver$owners_of_files(void* l0);
static void* vader_front_resolver$package_folders(void* l0, void* l1);
static void* vader_front_resolver$package_in(void* l0, void* l1, void* l2);
static void* vader_front_resolver$parse_file(vader_string_t l0, vader_string_t l1, bool l2);
static void* vader_front_resolver$parse_level(void* l0, void* l1, bool l2);
static void* vader_front_resolver$parse_lot(void* l0, void* l1, bool l2);
static void* vader_front_resolver$parse_manifest(vader_string_t l0);
static void vader_front_resolver$place_diagnostics(void* l0, void* l1, void* l2);
static void* vader_front_resolver$plain_ident(void* l0, vader_string_t l1);
static void* vader_front_resolver$plain_root(vader_string_t l0, uint8_t l1);
static void* vader_front_resolver$planned_body_stages(vader_box_t l0);
static void* vader_front_resolver$planned_source_stages(vader_box_t l0, void* l1);
static void vader_front_resolver$pop(void* l0);
static vader_box_t vader_front_resolver$posix_or_null(vader_box_t l0);
static void* vader_front_resolver$prelude_trait_clashes(void* l0, void* l1, vader_string_t l2, void* l3, void* l4, void* l5, void* l6);
static void vader_front_resolver$preresolve_imports(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5);
static vader_box_t vader_front_resolver$private_owner(void* l0, vader_string_t l1);
static vader_box_t vader_front_resolver$private_type_of(void* l0, void* l1);
static void* vader_front_resolver$project_include_paths(vader_box_t l0, void* l1, void* l2);
static void* vader_front_resolver$provided_names(void* l0);
static bool vader_front_resolver$provides_body(void* l0);
static void vader_front_resolver$push(void* l0);
static vader_string_t vader_front_resolver$qualifier_of(void* l0);
static vader_box_t vader_front_resolver$reach_key(void* l0, void* l1);
static void* vader_front_resolver$read_and_parse(void* l0, void* l1, bool l2);
static vader_box_t vader_front_resolver$read_buffer_or_disk(void* l0, vader_string_t l1);
static void* vader_front_resolver$read_interfaces(void* l0);
static void* vader_front_resolver$read_manifest(vader_string_t l0);
static void* vader_front_resolver$read_recorded(vader_string_t l0);
static vader_string_t vader_front_resolver$read_with_overlay(void* l0, vader_string_t l1);
static bool vader_front_resolver$reads_a_parameter_in_default(void* l0, vader_string_t l1);
static bool vader_front_resolver$reads_parameters(void* l0);
static void* vader_front_resolver$rebind_free_locals(void* l0);
static vader_string_t vader_front_resolver$record_key(vader_string_t l0, void* l1, void* l2);
static void* vader_front_resolver$recorded_plan(vader_string_t l0);
static vader_string_t vader_front_resolver$records_folder(vader_box_t l0);
static vader_box_t vader_front_resolver$refusal(void* l0, void* l1);
static void vader_front_resolver$refuse(void* l0, void* l1, vader_string_t l2);
static vader_box_t vader_front_resolver$refused(void* l0, void* l1, vader_string_t l2);
static vader_box_t vader_front_resolver$repeated_interceptor(void* l0);
static void* vader_front_resolver$replay_warning(void* l0, vader_string_t l1);
static void* vader_front_resolver$replay_warning_at(void* l0, vader_string_t l1);
static void* vader_front_resolver$replayed_body_stages(vader_string_t l0);
static void* vader_front_resolver$replayed_diagnostics(void* l0);
static void* vader_front_resolver$replayed_stages(vader_string_t l0);
static void vader_front_resolver$report_unreassigned_mutables(void* l0);
static void* vader_front_resolver$reports_read(void* l0, void* l1);
static void* vader_front_resolver$request_files(void* l0);
static void* vader_front_resolver$required_methods(void* l0);
static void* vader_front_resolver$resolve_decl(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$resolve_in(void* l0, vader_string_t l1);
static void* vader_front_resolver$resolve_lazy(vader_string_t l0, void* l1, void* l2, void* l3, void* l4, void* l5);
static void* vader_front_resolver$resolve_module_programs(void* l0, void* l1, vader_string_t l2, void* l3);
static vader_string_t vader_front_resolver$resolve_sidecar(vader_string_t l0, vader_string_t l1);
static bool vader_front_resolver$returns_own_type(void* l0, void* l1);
static bool vader_front_resolver$returns_value(void* l0);
static vader_box_t vader_front_resolver$rooted_candidate(void* l0, vader_string_t l1);
static void vader_front_resolver$run_source_stages(void* l0, int64_t l1, void* l2, void* l3, void* l4, void* l5);
static void* vader_front_resolver$scan_folder(vader_string_t l0, void* l1, void* l2);
static void* vader_front_resolver$search_roots(vader_string_t l0, void* l1, vader_box_t l2, void* l3, void* l4);
static void* vader_front_resolver$seed_entry(vader_string_t l0, void* l1, void* l2);
static void vader_front_resolver$seed_leading(void* l0, void* l1, void* l2, void* l3);
static void vader_front_resolver$seed_wildcard_exports(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$select_target_bodies(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$selected_target_of(void* l0);
static void* vader_front_resolver$selector_exprs(void* l0);
static bool vader_front_resolver$serves_its_host(void* l0);
static vader_box_t vader_front_resolver$sidecar_root(vader_string_t l0, vader_string_t l1);
static void* vader_front_resolver$skipped_decorator(void* l0, vader_string_t l1);
static void* vader_front_resolver$skipped_decorators(void* l0, vader_string_t l1);
static void* vader_front_resolver$sort_by_name(void* l0);
static void* vader_front_resolver$source_files(void* l0);
static void* vader_front_resolver$source_files_in(vader_string_t l0, void* l1);
static void* vader_front_resolver$source_stages(void* l0);
static vader_string_t vader_front_resolver$span_origin(void* l0);
static vader_string_t vader_front_resolver$spread(int64_t l0);
static vader_string_t vader_front_resolver$stage_plan_path(vader_string_t l0);
static vader_string_t vader_front_resolver$stage_record_path(vader_string_t l0, vader_string_t l1, vader_string_t l2);
static vader_string_t vader_front_resolver$stage_records_dir(vader_string_t l0);
static vader_box_t vader_front_resolver$stage_serving(void* l0, vader_string_t l1);
static void* vader_front_resolver$stages_of_driver(vader_box_t l0);
static bool vader_front_resolver$stands_for_trait(void* l0, void* l1, void* l2, void* l3);
static vader_box_t vader_front_resolver$state_name(void* l0, vader_string_t l1, vader_string_t l2);
static vader_box_t vader_front_resolver$state_struct(void* l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$still_declared(void* l0, void* l1);
static vader_string_t vader_front_resolver$string_at(void* l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$string_list(void* l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$substitute_opt_type(void* l0, void* l1);
static void* vader_front_resolver$substitute_param(void* l0, void* l1);
static void* vader_front_resolver$substitute_params_disambiguated(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$substitute_type_expr(void* l0, void* l1);
static void* vader_front_resolver$swap_root(void* l0, void* l1);
static void* vader_front_resolver$synth_inherited(void* l0, void* l1, int64_t l2);
static void* vader_front_resolver$synth_param_span(void* l0);
static void* vader_front_resolver$target_declarations(void* l0);
static void* vader_front_resolver$tested_folders(bool l0, vader_string_t l1);
static void* vader_front_resolver$tested_or_not(void* l0, void* l1, void* l2);
static void* vader_front_resolver$tests_declared(void* l0);
static void* vader_front_resolver$through_aliases(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5);
static vader_string_t vader_front_resolver$toolchain_folder(vader_box_t l0);
static vader_string_t vader_front_resolver$toolchain_runtime(void);
static vader_string_t vader_front_resolver$toolchain_runtime$singleton(void);
static void* vader_front_resolver$trait_at_its_params(void* l0);
static void* vader_front_resolver$trait_in_file_scope(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$trait_named(void* l0, vader_string_t l1);
static void* vader_front_resolver$trait_names(void* l0);
static vader_box_t vader_front_resolver$trait_owner_module(void* l0, void* l1, void* l2);
static void* vader_front_resolver$trait_self_bound(void* l0);
static void* vader_front_resolver$traits_of(void* l0, void* l1);
static void* vader_front_resolver$trimmed_to_reached(void* l0);
static vader_box_t vader_front_resolver$try_read(vader_string_t l0);
static vader_string_t vader_front_resolver$tupled(void* l0);
static void* vader_front_resolver$two_folders(vader_string_t l0, void* l1);
static void* vader_front_resolver$type_owner_sym(void* l0, void* l1, void* l2);
static void* vader_front_resolver$type_span(void* l0);
static void* vader_front_resolver$union_in_bound(void* l0);
static void* vader_front_resolver$unloaded(void* l0, void* l1);
static void* vader_front_resolver$unplaced_param(void* l0, void* l1);
static void* vader_front_resolver$unplaced_span(void);
static vader_box_t vader_front_resolver$version_in(vader_string_t l0, void* l1);
static void vader_front_resolver$walk_block(void* l0, void* l1);
static void vader_front_resolver$walk_body(void* l0, void* l1);
static void vader_front_resolver$walk_branch_body(void* l0, void* l1);
static void vader_front_resolver$walk_decl(void* l0, void* l1);
static void vader_front_resolver$walk_declared_decorator(void* l0, void* l1);
static void vader_front_resolver$walk_decorator_args(void* l0, void* l1);
static void vader_front_resolver$walk_decorators(void* l0, void* l1);
static void vader_front_resolver$walk_defer(void* l0, void* l1);
static void vader_front_resolver$walk_enum_decl(void* l0, void* l1);
static void vader_front_resolver$walk_expr(void* l0, void* l1);
static void vader_front_resolver$walk_fn_decl(void* l0, void* l1);
static void vader_front_resolver$walk_for(void* l0, void* l1);
static void vader_front_resolver$walk_ident(void* l0, void* l1);
static void vader_front_resolver$walk_if(void* l0, void* l1);
static void vader_front_resolver$walk_impl(void* l0, void* l1);
static void vader_front_resolver$walk_impl_decl(void* l0, void* l1);
static void vader_front_resolver$walk_import_cycle(vader_string_t l0, void* l1, void* l2, void* l3, void* l4);
static void vader_front_resolver$walk_lambda(void* l0, void* l1);
static void vader_front_resolver$walk_let(void* l0, void* l1);
static void vader_front_resolver$walk_match(void* l0, void* l1);
static void vader_front_resolver$walk_member_body(void* l0, void* l1);
static void vader_front_resolver$walk_opt_expr(void* l0, void* l1);
static void vader_front_resolver$walk_parameter_readers(void* l0, void* l1);
static void vader_front_resolver$walk_signature_type(void* l0, void* l1, void* l2);
static void vader_front_resolver$walk_stmt(void* l0, void* l1);
static void vader_front_resolver$walk_struct_decl(void* l0, void* l1);
static void vader_front_resolver$walk_struct_lit(void* l0, void* l1);
static void vader_front_resolver$walk_struct_lit_items(void* l0, void* l1);
static void vader_front_resolver$walk_trait_decl(void* l0, void* l1);
static void vader_front_resolver$warn_collision(void* l0, vader_string_t l1, void* l2);
static void* vader_front_resolver$wildcard_ambiguities(void* l0, void* l1, void* l2, void* l3);
static bool vader_front_resolver$wildcard_exposable(uint8_t l0);
static void vader_front_resolver$wire_module(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_resolver$wit_diagnostic(void* l0);
static void* vader_front_resolver$with_compiler_stages(void* l0, void* l1);
static void* vader_front_resolver$with_crossing(void* l0, void* l1);
static void* vader_front_resolver$with_written_texts(void* l0, void* l1);
static void* vader_front_resolver$without_tests(void* l0, vader_string_t l1);
static void* vader_front_resolver$wrap_file(void* l0, vader_string_t l1, vader_box_t l2, void* l3, void* l4, void* l5, void* l6);
static void vader_front_resolver$write_call(void* l0, void* l1);
static void vader_front_resolver$write_empty_impl(void* l0, vader_string_t l1, void* l2, void* l3);
static void vader_front_resolver$write_enum_impls(void* l0, void* l1, void* l2);
static void vader_front_resolver$write_equality(void* l0, vader_string_t l1, void* l2);
static void vader_front_resolver$write_field_line(void* l0, vader_string_t l1, void* l2);
static void vader_front_resolver$write_import(void* l0, vader_string_t l1);
static void vader_front_resolver$write_imports(void* l0, void* l1);
static void vader_front_resolver$write_line(void* l0, vader_string_t l1);
static void vader_front_resolver$write_members(void* l0, void* l1, void* l2, void* l3);
static void vader_front_resolver$write_rendering(void* l0, vader_string_t l1, vader_string_t l2, void* l3);
static void vader_front_resolver$write_struct_impls(void* l0, void* l1, void* l2, void* l3);
static bool vader_front_resolver$writes_given(void* l0, vader_string_t l1, void* l2, void* l3);
static void* vader_front_resolver$written_module(void* l0, vader_box_t l1, vader_string_t l2, void* l3, void* l4);
static void* vader_front_resolver$written_origin(void* l0, vader_string_t l1, void* l2, void* l3);

vader_box_t vader_fn_tramp___lambda_vader_front_resolver_26(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_front_resolver_26());
}

vader_fn_t vader_fn_static___lambda_vader_front_resolver_26 = VADER_STATIC_FN(968u, &vader_fn_tramp___lambda_vader_front_resolver_26);

vader_box_t vader_fn_tramp___lambda_vader_front_resolver_29(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_front_resolver_29());
}

vader_fn_t vader_fn_static___lambda_vader_front_resolver_29 = VADER_STATIC_FN(964u, &vader_fn_tramp___lambda_vader_front_resolver_29);

vader_box_t vader_fn_tramp___lambda_vader_front_resolver_3(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_string(1153u, __lambda_vader_front_resolver_3(a0));
}

vader_fn_t vader_fn_static___lambda_vader_front_resolver_3 = VADER_STATIC_FN(1033u, &vader_fn_tramp___lambda_vader_front_resolver_3);

vader_box_t vader_fn_tramp___lambda_vader_front_resolver_36(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1151u, __lambda_vader_front_resolver_36(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_front_resolver_36 = VADER_STATIC_FN(1073u, &vader_fn_tramp___lambda_vader_front_resolver_36);

vader_box_t vader_fn_tramp___lambda_vader_front_resolver_6(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_front_resolver_6(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_front_resolver_6 = VADER_STATIC_FN(1082u, &vader_fn_tramp___lambda_vader_front_resolver_6);

vader_box_t vader_fn_tramp_vader_front_resolver$declared_roots$keep(void* env) {
	(void) env;
	vader_front_resolver$declared_roots$keep();
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_vader_front_resolver$declared_roots$keep = VADER_STATIC_FN(984u, &vader_fn_tramp_vader_front_resolver$declared_roots$keep);

vader_box_t vader_fn_tramp_vader_front_resolver$driver_stages$keep(void* env) {
	(void) env;
	vader_front_resolver$driver_stages$keep();
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_vader_front_resolver$driver_stages$keep = VADER_STATIC_FN(984u, &vader_fn_tramp_vader_front_resolver$driver_stages$keep);

vader_box_t vader_fn_tramp_vader_front_resolver$toolchain_runtime$keep(void* env) {
	(void) env;
	vader_front_resolver$toolchain_runtime$keep();
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_vader_front_resolver$toolchain_runtime$keep = VADER_STATIC_FN(984u, &vader_fn_tramp_vader_front_resolver$toolchain_runtime$keep);

vader_box_t vader_fn_lift___lambda_vader_front_resolver_0(void* env, vader_box_t a0) {
	return vader_box_bool(1151u, __lambda_vader_front_resolver_0(env, a0.payload.obj));
}

vader_box_t vader_fn_lift___lambda_vader_front_resolver_4(void* env) {
	return vader_ref_box(__lambda_vader_front_resolver_4(env));
}

vader_box_t vader_fn_lift___lambda_vader_front_resolver_43(void* env, vader_box_t a0) {
	return vader_box_bool(1151u, __lambda_vader_front_resolver_43(env, a0.payload.obj));
}

vader_box_t vader_fn_lift___lambda_vader_front_resolver_51(void* env, vader_box_t a0) {
	return vader_box_string(1153u, __lambda_vader_front_resolver_51(env, a0.payload.obj));
}

vader_box_t vader_fn_lift___lambda_vader_front_resolver_63(void* env, vader_box_t a0) {
	return vader_ref_box(__lambda_vader_front_resolver_63(env, a0.payload.obj));
}

bool __lambda_vader_front_resolver_0(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	bool t0;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &t2, &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) ((vader_struct___lambda_env_vader_front_resolver_1_t*) l0)->f_cap_0)->f_shipped_interfaces;
	l3 = ((vader_struct_vader_front_resolver$GeneratedSource_t*) l1)->f_file;
	t0 = std_collections$Set$std_core$Contains$contains__string(l2, l3);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l2 = ((vader_struct___lambda_env_vader_front_resolver_1_t*) l0)->f_cap_1;
	t1 = ((vader_struct_vader_front_resolver$GeneratedSource_t*) l1)->f_file;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	t2 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_string(1153u, t1));
	t0 = t2.payload.b;
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_10(void* l0) {
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_path;
	t1 = vader_front_resolver$is_generated_file(t0);
	return t1;
}

static bool __lambda_vader_front_resolver_11(void* l0, vader_box_t l1) {
	uint8_t l2;
	vader_string_t l3 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &t0, &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_stage$Stage$describe$$dispatch(l1);
	l2 = ((vader_struct_toolchain_stage$ModuleSpec_t*) t0.payload.obj)->f_form;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_12_t*) l0)->f_cap_0;
	t1 = toolchain_stage$serves_path(l2, l3);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_front_resolver_13(void* l0, void* l1) {
	void* l2 = NULL;
	bool l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_14_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_14_t*) l0)->f_cap_1;
	t0 = vader_front_resolver$read_and_parse(l1, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_15(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	l1 = ((vader_struct_toolchain_stage$SourceSpec_t*) l0)->f_given;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = __lambda_vader_front_resolver_16(t0);
		if (t1) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static bool __lambda_vader_front_resolver_16(void* l0) {
	return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1981u);
}

static bool __lambda_vader_front_resolver_17(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_18_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_18_t*) l0)->f_cap_1;
	l4 = ((vader_struct___lambda_env_vader_front_resolver_18_t*) l0)->f_cap_2;
	l5 = ((vader_struct___lambda_env_vader_front_resolver_18_t*) l0)->f_cap_3;
	t0 = vader_front_resolver$names_given(l2, l3, l4, l1, l5);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void __lambda_vader_front_resolver_19(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_body == NULL) {
		t0 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_decorators, (uint8_t) 13);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l3 = ((vader_struct___lambda_env_vader_front_resolver_20_t*) l0)->f_cap_0;
		l4 = ((vader_struct___lambda_env_vader_front_resolver_20_t*) l0)->f_cap_1;
		l5 = ((vader_struct___lambda_env_vader_front_resolver_20_t*) l0)->f_cap_2;
		vader_struct_vader_front_resolver$LateFn_t* _a0_obj = (vader_struct_vader_front_resolver$LateFn_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LateFn_t));
		vader_obj_header_init(_a0_obj, 2483u);
		_a0_obj->f_module = l4;
		_a0_obj->f_decl = l1;
		_a0_obj->f_owner = l2;
		_a0_obj->f_stage = l5;
		l6 = (void*) _a0_obj;
		vader_array_push_ref((vader_array_t*) l3, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool __lambda_vader_front_resolver_2(void* l0) {
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_primary)->f_start)->f_file;
	t1 = vader_front_resolver$is_generated_file(t0);
	return t1;
}

static void* __lambda_vader_front_resolver_21(void* l0) {
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
	vader_struct___Tuple_2_2712f85c52d9fc61_t* _a0_obj = (vader_struct___Tuple_2_2712f85c52d9fc61_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_2_2712f85c52d9fc61_t));
	vader_obj_header_init(_a0_obj, 1179u);
	_a0_obj->f__0 = t0;
	_a0_obj->f__1 = l0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_22(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_decls;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_front_resolver$is_test(t0);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool __lambda_vader_front_resolver_23(void* l0) {
	return ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_ty == NULL;
}

static vader_string_t __lambda_vader_front_resolver_24(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_name;
	return t0;
}

static vader_string_t __lambda_vader_front_resolver_25(int64_t l0) {
	void* l1 = NULL;
	int64_t l2;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(25));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 2370u);
	l2 = std_core$write_int(l1, l2, l0);
	t0 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_front_resolver_26(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(622u, 0u, VADER_ARRAY_KIND_REF, 2177u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_27(void* l0, vader_string_t l1) {
	bool t0;
	t0 = std_collections$Set$std_core$Contains$contains__string(((vader_struct_vader_front_resolver$LoadState_t*) ((vader_struct___lambda_env_vader_front_resolver_28_t*) l0)->f_cap_0)->f_implicit, l1);
	return t0;
}

void* __lambda_vader_front_resolver_29(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t __lambda_vader_front_resolver_3(vader_box_t l0) {
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_stage$Stage$describe$$dispatch(l0);
	t1 = ((vader_struct_toolchain_stage$BodySpec_t*) t0.payload.obj)->f_name;
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_30(void* l0) {
	bool t0;
	t0 = toolchain_ast$is_compiler(l0, (uint8_t) 4);
	return t0;
}

static bool __lambda_vader_front_resolver_31(void* l0) {
	bool t0;
	t0 = toolchain_ast$is_compiler(l0, (uint8_t) 4);
	return !(t0);
}

static bool __lambda_vader_front_resolver_32(void* l0, void* l1) {
	vader_box_t l2;
	vader_string_t l3;
	l2 = ((vader_struct_toolchain_ast$ImportName_t*) l1)->f_alias;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_33_t*) l0)->f_cap_0;
	return vader_box_eq(l2, vader_box_string(1153u, l3));
}

static bool __lambda_vader_front_resolver_34(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_toolchain_ast$ImportName_t*) l1)->f_name;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_35_t*) l0)->f_cap_0;
	if (l2 == l3) {
		return !(((vader_struct_toolchain_ast$ImportName_t*) l1)->f_alias.tag == 0u);
	}
	return false;
}

bool __lambda_vader_front_resolver_36(void* l0, void* l1) {
	vader_string_t l2, l3;
	bool t0;
	l2 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
	t0 = std_string$compare_ascending(l2, l3);
	return t0;
}

static void* __lambda_vader_front_resolver_37(void* l0) {
	void* t0;
	t0 = toolchain_ast$module_decorators(((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program);
	return t0;
}

static void* __lambda_vader_front_resolver_38(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_39_t*) l0)->f_cap_0;
	t0 = vader_front_resolver$substitute_type_expr(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_front_resolver_4(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	bool l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_vader_front_resolver_5_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_5_t*) l0)->f_cap_1;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_5_t*) l0)->f_cap_2;
	t0 = vader_front_resolver$parse_lot(l1, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_front_resolver_40(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_41_t*) l0)->f_cap_0;
	t0 = vader_front_resolver$unplaced_param(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_42(void* l0) {
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$written_name(((vader_struct_toolchain_ast$CallArg_t*) l0)->f_value);
	t1 = vader_front_resolver$is_written_out(t0);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool __lambda_vader_front_resolver_43(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_44_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_44_t*) l0)->f_cap_1;
	l4 = ((vader_struct___lambda_env_vader_front_resolver_44_t*) l0)->f_cap_2;
	t0 = vader_front_resolver$names_own_type(l1, l2, l3, l4);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_45(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &t1, &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_46_t*) l0)->f_cap_0;
	t0 = toolchain_ast$seq_item_expr(l1);
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(t0));
	t2 = t1.payload.b;
	{ bool __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_47(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l1)->f_name;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_48_t*) l0)->f_cap_0;
	return l2 == l3;
}

static bool __lambda_vader_front_resolver_49(void* l0) {
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l0)->f_name;
	t1 = vader_front_resolver$is_written_out(t0);
	return !(t1);
}

static bool __lambda_vader_front_resolver_50(void* l0) {
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l0)->f_name;
	t1 = vader_front_resolver$is_written_out(t0);
	return t1;
}

vader_string_t __lambda_vader_front_resolver_51(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	int64_t t0;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_52_t*) l0)->f_cap_0;
	t0 = (((vader_obj_header_t*) l1)->type_index == 1188u ? ((vader_struct___Tuple_AnyObject_i64_f9783a9d_t*) l1)->f__1 : ((vader_struct___Tuple_2_515c7a3f369a6290_t*) l1)->f__1);
	l3 = vader_chk_add(i64, t0, INT64_C(1));
	t1 = vader_front_resolver$argument_name(l2, l3);
	t2 = concat_2(t1, 441u);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_front_resolver_53(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l4, &l5, &t0, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = ((vader_struct_toolchain_protocol$ReportFrame_t*) l2)->f_code;
	l4 = ((vader_struct_toolchain_protocol$ReportFrame_t*) l1)->f_span;
	l5 = ((vader_struct_vader_front_resolver$DriverNames_t*) ((vader_struct___lambda_env_vader_front_resolver_54_t*) l0)->f_cap_0)->f_read;
	l4 = toolchain_protocol$renamed_span(l4, l5);
	l6 = ((vader_struct_toolchain_protocol$ReportFrame_t*) l2)->f_detail;
	vader_struct_toolchain_protocol$ReportFrame_t* _a0_obj = (vader_struct_toolchain_protocol$ReportFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ReportFrame_t));
	vader_obj_header_init(_a0_obj, 1970u);
	_a0_obj->f_code = l3;
	_a0_obj->f_span = l4;
	_a0_obj->f_detail = l6;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_front_resolver_55(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_file;
	return t0;
}

static void* __lambda_vader_front_resolver_56(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$DriverNames_t*) ((vader_struct___lambda_env_vader_front_resolver_57_t*) l0)->f_cap_0)->f_read;
	t0 = toolchain_protocol$renamed_span(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_front_resolver_58(void* l0, void* l1) {
	int64_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_stage$LineAnchor_t*) l1)->f_line;
	l3 = ((vader_struct_toolchain_stage$LineAnchor_t*) l1)->f_span;
	l4 = ((vader_struct_vader_front_resolver$DriverNames_t*) ((vader_struct___lambda_env_vader_front_resolver_59_t*) l0)->f_cap_0)->f_read;
	l3 = toolchain_protocol$renamed_span(l3, l4);
	vader_struct_toolchain_stage$LineAnchor_t* _a0_obj = (vader_struct_toolchain_stage$LineAnchor_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$LineAnchor_t));
	vader_obj_header_init(_a0_obj, 1983u);
	_a0_obj->f_line = l2;
	_a0_obj->f_span = l3;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_front_resolver_6(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_core$Runtime$deep_copy__string__(((vader_struct_vader_front_resolver$DiscoveredModule_t*) l0)->f_files);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_resolver_60(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_vader_core_wit$WitOwner_t*) ((vader_struct_vader_core_wit$WitInterface_t*) l1)->f_owner)->f_interface;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_61_t*) l0)->f_cap_0;
	return l2 == l3;
}

static bool __lambda_vader_front_resolver_62(vader_string_t l0) {
	bool t0;
	t0 = std_string$ends_with(l0, 606u);
	return t0;
}

void* __lambda_vader_front_resolver_63(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_64_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_front_resolver_64_t*) l0)->f_cap_1;
	t0 = vader_front_resolver$dependency_of(l2, l3, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_front_resolver_65(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_toolchain_ast$TypeParam_t*) l0)->f_name;
	return t0;
}

static vader_string_t __lambda_vader_front_resolver_66(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_resolver_67_t*) l0)->f_cap_0;
	t0 = concat_3(l1, 641u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_front_resolver_7(void* l0) {
	return l0;
}

static bool __lambda_vader_front_resolver_8(void* l0) {
	bool t0;
	t0 = std_collections$is_empty__string__string(((vader_struct_vader_front_resolver$DiscoveredModule_t*) l0)->f_texts);
	return t0;
}

static void* __lambda_vader_front_resolver_9(vader_box_t l0) {
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_stage$Stage$describe$$dispatch(l0);
	{ void* __vret = t0.payload.obj; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$AutoStage$toolchain_stage$Stage$describe(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_stage$DecoratedWith_t* _a0_obj = (vader_struct_toolchain_stage$DecoratedWith_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$DecoratedWith_t));
	vader_obj_header_init(_a0_obj, 1980u);
	_a0_obj->f_marker = (uint8_t) 3;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(909u, 1u, VADER_ARRAY_KIND_REF, 3376u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(909u, 0u, VADER_ARRAY_KIND_REF, 3376u);
	l2 = (void*) _a2_arr;
	vader_struct_toolchain_stage$SourceSpec_t* _a3_obj = (vader_struct_toolchain_stage$SourceSpec_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$SourceSpec_t));
	vader_obj_header_init(_a3_obj, 1989u);
	_a3_obj->f_name = 2442u;
	_a3_obj->f_given = l1;
	_a3_obj->f_generates = l2;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$AutoStage$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	int64_t l6, l7, l10, l11, l15, l16;
	vader_string_t l23 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 18u, .natoms = 1u };
	void* gc_roots[19] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l8, &l9, &l12, &l13, &l14, &l17, &l18, &l19, &l20, &l21,
		&l22, &t0, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l2 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(499u, 0u, VADER_ARRAY_KIND_REF, 1976u);
	l3 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(500u, 0u, VADER_ARRAY_KIND_REF, 1983u);
	l4 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l5 = (void*) _a4_arr;
	vader_struct_vader_front_resolver$AutoImpls_t* _a5_obj = (vader_struct_vader_front_resolver$AutoImpls_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$AutoImpls_t));
	vader_obj_header_init(_a5_obj, 2459u);
	_a5_obj->f_text = l2;
	_a5_obj->f_height = INT64_C(0);
	_a5_obj->f_anchors = l3;
	_a5_obj->f_lines = l4;
	_a5_obj->f_diagnostics = l5;
	l2 = (void*) _a5_obj;
	vader_front_resolver$write_line(l2, 1332u);
	l3 = ((vader_struct_toolchain_stage$Sources_t*) l1)->f_files;
	l6 = vader_array_length(((vader_array_t*) l3));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l7);
		l8 = ((vader_struct_toolchain_ast$Program_t*) l4)->f_decls;
		vader_array_t* _a7_arr = vader_array_new(476u, 0u, VADER_ARRAY_KIND_REF, 1906u);
		l9 = (void*) _a7_arr;
		l10 = vader_array_length(((vader_array_t*) l8));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			l12 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l11);
			if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 1906u)) {
				l13 = l12;
				vader_array_push_ref((vader_array_t*) l9, l13);
			}
			l11 = (l11 + INT64_C(1));
		}
		l5 = l9;
		l14 = ((vader_struct_toolchain_ast$Program_t*) l4)->f_decls;
		l15 = vader_array_length(((vader_array_t*) l14));
		l16 = INT64_C(0);
		while ((l16 < l15)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l14);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l16)
			l17 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l16);
			t0 = toolchain_ast$decl_decorators(l17);
			l19 = toolchain_ast$find_compiler_decorator(t0, (uint8_t) 3);
			if (l19 == NULL) {
				l16 = (l16 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l18 = l19;
			l20 = vader_front_resolver$traits_of(l2, l18);
			if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 1906u)) {
				l21 = l17;
				vader_front_resolver$write_struct_impls(l2, l21, l20, l5);
			} else if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 1852u)) {
				l22 = l17;
				vader_front_resolver$write_enum_impls(l2, l22, l20);
			}
			l16 = (l16 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t1 = std_core$is_empty__toolchain_span_Span(((vader_struct_vader_front_resolver$AutoImpls_t*) l2)->f_anchors);
	if (t1) {
		l23 = 0u;
	} else {
		l23 = std_string__builder$StringBuilder$std_core$Display$to_string(((vader_struct_vader_front_resolver$AutoImpls_t*) l2)->f_text);
	}
	l3 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l2)->f_anchors;
	l4 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l2)->f_lines;
	l2 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l2)->f_diagnostics;
	vader_struct_toolchain_stage$Generated_t* _a10_obj = (vader_struct_toolchain_stage$Generated_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Generated_t));
	vader_obj_header_init(_a10_obj, 1982u);
	_a10_obj->f_text = l23;
	_a10_obj->f_anchors = l3;
	_a10_obj->f_lines = l4;
	_a10_obj->f_diagnostics = l2;
	t0 = (void*) _a10_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$ConstLocal$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_front_resolver$ConstLocal$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1132u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_front_resolver$ConstLocal$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

void* vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$list_folder(void* l0, vader_string_t l1) {
	void* t0;
	t0 = std_fs$read_dir(l1);
	return t0;
}

vader_box_t vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$read_text(void* l0, vader_string_t l1) {
	vader_box_t t0;
	t0 = vader_front_resolver$read_buffer_or_disk(((vader_struct_vader_front_resolver$LoadFiles_t*) l0)->f_overlay, l1);
	return t0;
}

void* vader_front_resolver$PublishedStage$toolchain_stage$Stage$describe(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_stage$DecoratedWith_t* _a0_obj = (vader_struct_toolchain_stage$DecoratedWith_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$DecoratedWith_t));
	vader_obj_header_init(_a0_obj, 1980u);
	_a0_obj->f_marker = (uint8_t) 19;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(909u, 1u, VADER_ARRAY_KIND_REF, 3376u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(909u, 0u, VADER_ARRAY_KIND_REF, 3376u);
	l2 = (void*) _a2_arr;
	vader_struct_toolchain_stage$SourceSpec_t* _a3_obj = (vader_struct_toolchain_stage$SourceSpec_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$SourceSpec_t));
	vader_obj_header_init(_a3_obj, 1989u);
	_a3_obj->f_name = 3578u;
	_a3_obj->f_given = l1;
	_a3_obj->f_generates = l2;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$PublishedStage$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	vader_string_t l8 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l6, &l7, &t1, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$published_functions(((vader_struct_toolchain_stage$Sources_t*) l1)->f_files);
	vader_array_t* _a0_arr = vader_array_new(749u, 0u, VADER_ARRAY_KIND_REF, 2494u);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = vader_front_resolver$can_be_served(l6);
		if (t0) {
			l7 = l6;
			vader_array_push_ref((vader_array_t*) l3, l7);
		}
		l5 = (l5 + INT64_C(1));
	}
	l2 = l3;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t1 = (void*) _a2_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a3_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a3_obj, 1808u);
	_a3_obj->f_parts = t1;
	l3 = (void*) _a3_obj;
	std_string__builder$append(l3, 1335u);
	l6 = l2;
	l4 = vader_array_length(((vader_array_t*) l6));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		vader_front_resolver$write_imports(l3, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l3, 3579u);
	std_string__builder$append(l3, 43u);
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		vader_front_resolver$write_call(l3, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l3, 35u);
	std_string__builder$append(l3, 3581u);
	l8 = std_string__builder$StringBuilder$std_core$Display$to_string(l3);
	vader_array_t* _a6_arr = vader_array_new(499u, 0u, VADER_ARRAY_KIND_REF, 1976u);
	l2 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(500u, 0u, VADER_ARRAY_KIND_REF, 1983u);
	l3 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l6 = (void*) _a8_arr;
	vader_struct_toolchain_stage$Generated_t* _a9_obj = (vader_struct_toolchain_stage$Generated_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Generated_t));
	vader_obj_header_init(_a9_obj, 1982u);
	_a9_obj->f_text = l8;
	_a9_obj->f_anchors = l2;
	_a9_obj->f_lines = l3;
	_a9_obj->f_diagnostics = l6;
	t1 = (void*) _a9_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$describe(void* l0) {
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_resolver$ReplayedBodyStage_t*) l0)->f_name;
	vader_struct_toolchain_stage$BodySpec_t* _a0_obj = (vader_struct_toolchain_stage$BodySpec_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$BodySpec_t));
	vader_obj_header_init(_a0_obj, 1979u);
	_a0_obj->f_name = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 3u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l6, &l7, &l8, &l9, &t0, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$driver_request(l1);
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_toolchain_stage$BodyRequest_t*) l1)->f_decl)->f_name_span;
	l4 = ((vader_struct_vader_front_resolver$ReplayedBodyStage_t*) l0)->f_name;
	l5 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_toolchain_stage$BodyRequest_t*) l1)->f_decl)->f_name;
	l4 = concat_5(1468u, l4, 1593u, l5, 1489u);
	t0 = vader_front_resolver$replay_warning_at(l3, l4);
	vader_array_t* _a0_arr = vader_array_new(486u, 1u, VADER_ARRAY_KIND_REF, 1928u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l6 = (void*) _a0_arr;
	vader_struct_toolchain_stage$Body_t* _a1_obj = (vader_struct_toolchain_stage$Body_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Body_t));
	vader_obj_header_init(_a1_obj, 1977u);
	_a1_obj->f_text = 4378u;
	_a1_obj->f_diagnostics = l6;
	l6 = (void*) _a1_obj;
	l4 = ((vader_struct_vader_front_resolver$ReplayedBodyStage_t*) l0)->f_project_root;
	l5 = ((vader_struct_vader_front_resolver$ReplayedBodyStage_t*) l0)->f_name;
	t1 = vader_front_resolver$body_record_path(l4, l5, l2);
	l7 = vader_front_resolver$read_recorded(t1);
	if (l7 == NULL) {
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = ((vader_struct_vader_front_resolver$Recorded_t*) l7)->f_answer;
	if (!((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1957u))) {
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = vader_front_resolver$request_files(l2);
	l4 = ((vader_struct_vader_front_resolver$ReplayedBodyStage_t*) l0)->f_project_root;
	l6 = vader_front_resolver$driver_names(l6, vader_box_string(1153u, l4));
	t0 = vader_front_resolver$reports_read(((vader_struct_toolchain_protocol$BodyFrame_t*) l8)->f_reports, l6);
	l9 = vader_front_resolver$replayed_diagnostics(t0);
	l4 = ((vader_struct_vader_front_resolver$Recorded_t*) l7)->f_key;
	t1 = ((vader_struct_vader_front_resolver$ReplayedBodyStage_t*) l0)->f_name;
	l5 = vader_front_resolver$body_record_key(t1, l2, l6);
	if (l4 != l5) {
		l4 = ((vader_struct_vader_front_resolver$ReplayedBodyStage_t*) l0)->f_name;
		l5 = ((vader_struct_toolchain_stage$BodyRequest_t*) l1)->f_module_name;
		l4 = concat_5(1468u, l4, 1790u, l5, 1468u);
		l2 = vader_front_resolver$replay_warning_at(l3, l4);
		vader_array_push_ref((vader_array_t*) l9, l2);
	}
	t1 = ((vader_struct_toolchain_protocol$BodyFrame_t*) l8)->f_text;
	vader_struct_toolchain_stage$Body_t* _a2_obj = (vader_struct_toolchain_stage$Body_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Body_t));
	vader_obj_header_init(_a2_obj, 1977u);
	_a2_obj->f_text = t1;
	_a2_obj->f_diagnostics = l9;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$ReplayedStage$toolchain_stage$Stage$describe(void* l0) {
	return ((vader_struct_vader_front_resolver$ReplayedStage_t*) l0)->f_spec;
}

void* vader_front_resolver$ReplayedStage$toolchain_stage$Stage$run(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l1, &l5, &l6, &l7, &l8, &t0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_stage$SourceSpec_t*) ((vader_struct_vader_front_resolver$ReplayedStage_t*) l0)->f_spec)->f_name;
	l3 = ((vader_struct_vader_front_resolver$ReplayedStage_t*) l0)->f_project_root;
	l4 = ((vader_struct_toolchain_stage$Sources_t*) l1)->f_module_name;
	l3 = vader_front_resolver$stage_record_path(l3, l2, l4);
	l4 = ((vader_struct_toolchain_stage$Sources_t*) l1)->f_module_name;
	l4 = concat_5(1468u, l2, 1594u, l4, 1468u);
	vader_array_t* _a0_arr = vader_array_new(499u, 0u, VADER_ARRAY_KIND_REF, 1976u);
	l5 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(500u, 0u, VADER_ARRAY_KIND_REF, 1983u);
	l6 = (void*) _a1_arr;
	t0 = vader_front_resolver$replay_warning(l1, l4);
	vader_array_t* _a2_arr = vader_array_new(486u, 1u, VADER_ARRAY_KIND_REF, 1928u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
	l7 = (void*) _a2_arr;
	vader_struct_toolchain_stage$Generated_t* _a3_obj = (vader_struct_toolchain_stage$Generated_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Generated_t));
	vader_obj_header_init(_a3_obj, 1982u);
	_a3_obj->f_text = 0u;
	_a3_obj->f_anchors = l5;
	_a3_obj->f_lines = l6;
	_a3_obj->f_diagnostics = l7;
	l5 = (void*) _a3_obj;
	l7 = vader_front_resolver$read_recorded(l3);
	if (l7 == NULL) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l7;
	l7 = ((vader_struct_vader_front_resolver$Recorded_t*) l6)->f_answer;
	if (!((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 1966u))) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_front_resolver$source_files(l1);
	l3 = ((vader_struct_vader_front_resolver$ReplayedStage_t*) l0)->f_project_root;
	l5 = vader_front_resolver$driver_names(l5, vader_box_string(1153u, l3));
	t0 = vader_front_resolver$reports_read(((vader_struct_toolchain_protocol$GeneratedFrame_t*) l7)->f_reports, l5);
	l8 = vader_front_resolver$replayed_diagnostics(t0);
	l3 = ((vader_struct_vader_front_resolver$Recorded_t*) l6)->f_key;
	l6 = vader_front_resolver$driver_sources(l1);
	l4 = vader_front_resolver$record_key(l2, l6, l5);
	if (l3 != l4) {
		l3 = ((vader_struct_toolchain_stage$Sources_t*) l1)->f_module_name;
		l2 = concat_5(1468u, l2, 1791u, l3, 1468u);
		l6 = vader_front_resolver$replay_warning(l1, l2);
		vader_array_push_ref((vader_array_t*) l8, l6);
	}
	l2 = ((vader_struct_toolchain_protocol$GeneratedFrame_t*) l7)->f_text;
	l6 = vader_front_resolver$anchors_read(((vader_struct_toolchain_protocol$GeneratedFrame_t*) l7)->f_anchors, l5);
	l5 = vader_front_resolver$line_anchors_read(((vader_struct_toolchain_protocol$GeneratedFrame_t*) l7)->f_lines, l5);
	vader_struct_toolchain_stage$Generated_t* _a4_obj = (vader_struct_toolchain_stage$Generated_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Generated_t));
	vader_obj_header_init(_a4_obj, 1982u);
	_a4_obj->f_text = l2;
	_a4_obj->f_anchors = l6;
	_a4_obj->f_lines = l5;
	_a4_obj->f_diagnostics = l8;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$TestsStage$toolchain_stage$Stage$describe(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_stage$DecoratedWith_t* _a0_obj = (vader_struct_toolchain_stage$DecoratedWith_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$DecoratedWith_t));
	vader_obj_header_init(_a0_obj, 1980u);
	_a0_obj->f_marker = (uint8_t) 23;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(909u, 1u, VADER_ARRAY_KIND_REF, 3376u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(909u, 0u, VADER_ARRAY_KIND_REF, 3376u);
	l2 = (void*) _a2_arr;
	vader_struct_toolchain_stage$SourceSpec_t* _a3_obj = (vader_struct_toolchain_stage$SourceSpec_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$SourceSpec_t));
	vader_obj_header_init(_a3_obj, 1989u);
	_a3_obj->f_name = 3844u;
	_a3_obj->f_given = l1;
	_a3_obj->f_generates = l2;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$TestsStage$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	int64_t l4, l5, l6, l8, l10, l12;
	vader_string_t l9 = 0;
	vader_string_t l13 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l7, &l11, &t0, &l9, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l2 = (void*) _a1_obj;
	std_string__builder$append(l2, 3845u);
	std_string__builder$append(l2, 44u);
	l3 = vader_front_resolver$tests_declared(((vader_struct_toolchain_stage$Sources_t*) l1)->f_files);
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = l4;
		l9 = ((vader_struct_vader_front_resolver$DeclaredTest_t*) l7)->f_name;
		l10 = (int64_t) vader_string_byte_len(l9);
		l11 = (void*) vader_buffer_new((size_t) (INT64_C(35) + l10));
		l12 = INT64_C(0);
		l12 = std_core$write_string_at(l11, l12, 25u);
		l12 = std_core$write_int(l11, l12, l8);
		l12 = std_core$write_string_at(l11, l12, 81u);
		l12 = std_core$write_string_at(l11, l12, l9);
		l12 = std_core$write_string_at(l11, l12, 435u);
		l13 = std_core$finish_buffer(l11, l12);
		std_string__builder$append(l2, l13);
		l4 = vader_chk_add(i64, l4, INT64_C(1));
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l2, 34u);
	l9 = std_string__builder$StringBuilder$std_core$Display$to_string(l2);
	vader_array_t* _a3_arr = vader_array_new(499u, 0u, VADER_ARRAY_KIND_REF, 1976u);
	l2 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(500u, 0u, VADER_ARRAY_KIND_REF, 1983u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l7 = (void*) _a5_arr;
	vader_struct_toolchain_stage$Generated_t* _a6_obj = (vader_struct_toolchain_stage$Generated_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Generated_t));
	vader_obj_header_init(_a6_obj, 1982u);
	_a6_obj->f_text = l9;
	_a6_obj->f_anchors = l2;
	_a6_obj->f_lines = l3;
	_a6_obj->f_diagnostics = l7;
	t0 = (void*) _a6_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$WitStage$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_stage$ModuleSpec_t* _a0_obj = (vader_struct_toolchain_stage$ModuleSpec_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$ModuleSpec_t));
	vader_obj_header_init(_a0_obj, 1987u);
	_a0_obj->f_name = 4321u;
	_a0_obj->f_form = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$WitStage$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_box_t l6 = vader_box_null(), l7 = vader_box_null();
	bool l8;
	vader_string_t t0 = 0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[10] = { &l6, &l7, &l0, &l1, &l2, &l3, &l4, &t2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_stage$ModuleRequest_t*) l1)->f_name;
	l2 = vader_front_resolver$interface_name_of(t0);
	l3 = ((vader_struct_vader_front_resolver$InterfaceName_t*) l2)->f_package;
	l3 = vader_front_resolver$package_folders(l1, l3);
	t1 = vader_array_length(((vader_array_t*) l3));
	if (t1 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	t1 = vader_array_length(((vader_array_t*) l3));
	if ((t1 > INT64_C(1))) {
		t0 = ((vader_struct_toolchain_stage$ModuleRequest_t*) l1)->f_name;
		l3 = vader_front_resolver$two_folders(t0, l3);
		t2 = vader_front_resolver$failed(l4, l3);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_vader_front_resolver$InterfaceName_t*) l2)->f_interface;
	l6 = vader_front_resolver$module_text(l0, l1, l4, l5);
	l7 = l6;
	if (l6.tag == 2220u) {
		t2 = l7.payload.obj;
		l2 = vader_front_resolver$wit_diagnostic(t2);
		t2 = vader_front_resolver$failed(l4, l2);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l6.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = l6.payload.s;
	l8 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l4)->f_of_toolchain;
	vader_array_t* _a1_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l2 = (void*) _a1_arr;
	vader_struct_toolchain_stage$ModuleSource_t* _a2_obj = (vader_struct_toolchain_stage$ModuleSource_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$ModuleSource_t));
	vader_obj_header_init(_a2_obj, 1986u);
	_a2_obj->f_text = l5;
	_a2_obj->f_of_toolchain = l8;
	_a2_obj->f_diagnostics = l2;
	t2 = (void*) _a2_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$absolute_path(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_env$current_working_directory();
	l2 = std_string$trim_prefix(l0, 567u);
	t0 = std_path$Path$std_core$Div$div(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$add_fn(void* l0, void* l1, vader_string_t l2, vader_string_t l3, void* l4, void* l5) {
	uint8_t l6;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	vader_string_t l8 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 4u };
	void* gc_roots[13] = { &l0, &l1, &l4, &l5, &l7, &l9, &l10, &l11, &t1, &l2, &l3, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_visibility;
	t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
	if (t0 == 3336u) {
		l6 = (uint8_t) 0;
	}
	l7 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_symbols;
	l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
	l7 = std_collections$Map$std_core$Index$at__string__AnyObject(l7, l8);
	if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2177u)) {
		if (((vader_struct_vader_core_symbol$Symbol_t*) l7)->f_kind != INT32_C(0)) {
			l9 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name_span;
			l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
			l8 = concat_3(1468u, l8, 1500u);
			l9 = toolchain_diagnostics$resolver_error((uint8_t) 3, l9, l8);
			l10 = l7;
			l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
			l8 = concat_3(1468u, l8, 1657u);
			l9 = vader_front_resolver$leading_to(l9, l10, l8);
			vader_array_push_ref((vader_array_t*) l5, l9);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
	l9 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name_span;
	l9 = vader_core_symbol$make(l4, (uint8_t) 0, l8, l2, l3, l6, l9);
	l10 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_fn_overloads;
	l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
	l11 = (void*) &vader_fn_static___lambda_vader_front_resolver_26;
	t1 = std_collections$get_or_put_with__string__vader_core_symbol_Symbol__(l10, l8, l11);
	vader_array_push_ref((vader_array_t*) t1, l9);
	if (l7 == NULL) {
		l7 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_symbols;
		l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l7, l8, l9);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$add_generic(void* l0, uint8_t l1, void* l2, vader_string_t l3, vader_string_t l4, void* l5, void* l6) {
	vader_string_t l7 = 0;
	void* l8 = NULL;
	void* l10 = NULL;
	uint8_t l9;
	int64_t l11;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l2, &l5, &l6, &l8, &l10, &l3, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = VADER_UNION_FIELD(vader_string_t, vader_struct_toolchain_ast$StructDecl_t, f_name, l2);
	l8 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$StructDecl_t, f_name_span, l2);
	l9 = VADER_UNION_FIELD(uint8_t, vader_struct_toolchain_ast$StructDecl_t, f_visibility, l2);
	l8 = vader_front_resolver$add_named(l0, l1, l7, l8, l9, l3, l4, l5, l6);
	if (l8 == NULL) {
		{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = l8;
	l11 = vader_array_length(((vader_array_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$StructDecl_t, f_type_params, l2)));
	((vader_struct_vader_core_symbol$Symbol_t*) l10)->f_type_param_count = l11;
	{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$add_leading_names(void* l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	void* l5 = NULL;
	int64_t l6, l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &l4, &l0, &l2, &l5, &t0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1870u)) {
		l3 = toolchain_ast$impl_trait_name(l0);
		std_collections$add__string(l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_front_resolver$declared_name(l0);
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l4.payload.s;
	std_collections$add__string(l2, l3);
	if (l1 != 0u) {
		l3 = vader_front_reach$qualified_name(l1, l3);
		std_collections$add__string(l2, l3);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1915u)) {
		l5 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_members;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
			l3 = ((vader_struct_toolchain_ast$FnDecl_t*) t0)->f_name;
			std_collections$add__string(l2, l3);
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$add_named(void* l0, uint8_t l1, vader_string_t l2, void* l3, uint8_t l4, vader_string_t l5, vader_string_t l6, void* l7, void* l8) {
	void* l9 = NULL;
	void* l11 = NULL;
	vader_string_t l10 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 4u };
	void* gc_roots[10] = { &l0, &l3, &l7, &l8, &l9, &l11, &l2, &l5, &l6, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l9 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_symbols, l2);
	if (!(l9 == NULL)) {
		l10 = concat_3(1468u, l2, 1500u);
		l11 = toolchain_diagnostics$resolver_error((uint8_t) 3, l3, l10);
		l10 = concat_3(1468u, l2, 1657u);
		l9 = vader_front_resolver$leading_to(l11, l9, l10);
		vader_array_push_ref((vader_array_t*) l8, l9);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l9 = vader_core_symbol$make(l7, l1, l2, l5, l6, l4, l3);
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_symbols, l2, l9);
	{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$aliases_in(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l5, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__std_collections_Map_string__string_(l0, l1);
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l3 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l4 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l5 = (void*) _a2_arr;
		vader_struct_std_collections$Map__string__string_t* _a3_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
		vader_obj_header_init(_a3_obj, 1652u);
		_a3_obj->f_ekeys = l3;
		_a3_obj->f_evals = l4;
		_a3_obj->f_index = l5;
		_a3_obj->f_mask = INT64_C(0);
		_a3_obj->f_grow_at = INT64_C(0);
		_a3_obj->f_size = INT64_C(0);
		_a3_obj->f_tombs = INT64_C(0);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$aliases_read_by(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1861u)) {
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_body;
		if (!(l3 == NULL)) {
			l4 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l3)->f_span)->f_start)->f_file;
			t0 = vader_front_resolver$aliases_in(l2, l4);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = vader_front_resolver$file_of(l1);
		t0 = vader_front_resolver$aliases_in(l2, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_front_resolver$file_of(l1);
	t0 = vader_front_resolver$aliases_in(l2, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$anchor_impls(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l4, l6, l7, l10, l11, l12;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l3, &l5, &l8, &l9, &l13, &l14, &l15, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(731u, 0u, VADER_ARRAY_KIND_REF, 2461u);
	l3 = (void*) _a0_arr;
	l4 = INT64_C(0);
	l5 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1870u)) {
			l9 = l8;
			l10 = vader_array_length(((vader_array_t*) l1));
			if ((l4 >= l10)) break;
			l11 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_span)->f_start)->f_offset;
			l12 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_span)->f_end)->f_offset;
			vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
			l13 = vader_front_resolver$asked_at(t0, l2);
			vader_struct_vader_front_resolver$CodeOrigin_t* _a3_obj = (vader_struct_vader_front_resolver$CodeOrigin_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$CodeOrigin_t));
			vader_obj_header_init(_a3_obj, 2461u);
			_a3_obj->f_start = l11;
			_a3_obj->f_end = l12;
			_a3_obj->f_origin = l13;
			l14 = (void*) _a3_obj;
			vader_array_push_ref((vader_array_t*) l3, l14);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
			l15 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
			VADER_SATB_REF((vader_struct_toolchain_ast$ImplDecl_t*) l9, ((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_span);
			((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_span = l15;
			VADER_WRITE_BARRIER((vader_struct_toolchain_ast$ImplDecl_t*) l9);
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$anchors_read(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_vader_front_resolver_57_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_57_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_57_t));
	vader_obj_header_init(_a0_obj, 1361u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(499u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1976u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_front_resolver_56(l3, l7);
		vader_array_push_ref((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$answer_name(void* l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l0)->f_decl)->f_name;
	t1 = vader_core_mangle$generated_name(t0, (uint8_t) 6);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$any_has_body(void* l0) {
	void* l1;
	void* l4;
	int64_t l2, l3;
	void* t0;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		l4 = ((vader_struct_toolchain_ast$FnDecl_t*) t0)->f_body;
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1829u)) {
			return true;
		}
		if (!(l4 == NULL)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static vader_string_t vader_front_resolver$argument_name(void* l0, int64_t l1) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l0)->f_decl)->f_name;
	t1 = vader_core_mangle$ranked_generated_name(t0, (uint8_t) 5, l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$arguments_type(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l1, &l2, &l3, &l6, &t0, &l0, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_ty;
		if (l6 == NULL) {
			l5 = (l5 + INT64_C(1));
			continue;
		}
		l7 = toolchain_span$text_in(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l6), l0);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l7));
		l5 = (l5 + INT64_C(1));
	}
	t1 = vader_front_resolver$tupled(l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$around_of(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	vader_box_t l9 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &l9, &l0, &l1, &l2, &l3, &l4, &l5, &l7, &t0, &l6, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = toolchain_ast$argument_named(l2, 2375u, INT64_C(0));
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1866u))) {
		l5 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l4);
		l5 = toolchain_diagnostics$resolver_error((uint8_t) 35, l5, 4349u);
		vader_array_push_ref((vader_array_t*) l3, l5);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = ((vader_struct_toolchain_ast$IdentExpr_t*) l4)->f_name;
	l5 = vader_front_resolver$function_named(l0, l6);
	if (l5 == NULL) {
		l7 = ((vader_struct_toolchain_ast$IdentExpr_t*) l4)->f_span;
		l6 = ((vader_struct_toolchain_ast$IdentExpr_t*) l4)->f_name;
		l6 = concat_3(1468u, l6, 1686u);
		l7 = toolchain_diagnostics$resolver_error((uint8_t) 35, l7, l6);
		vader_array_push_ref((vader_array_t*) l3, l7);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = l5;
	l8 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
	l9 = vader_front_resolver$state_struct(l4, l8, l3);
	if (l9.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = l9.payload.s;
	vader_struct_vader_front_resolver$AroundFunction_t* _a0_obj = (vader_struct_vader_front_resolver$AroundFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$AroundFunction_t));
	vader_obj_header_init(_a0_obj, 2457u);
	_a0_obj->f_function = l4;
	_a0_obj->f_state = l6;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$asked_at(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_3(3862u, l1, 1859u);
	vader_struct_toolchain_diagnostics$Related_t* _a0_obj = (vader_struct_toolchain_diagnostics$Related_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Related_t));
	vader_obj_header_init(_a0_obj, 1932u);
	_a0_obj->f_span = l0;
	_a0_obj->f_message = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$baked_target_of(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2883u)) {
		l1 = l0;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2881u)) {
		l1 = vader_support_target$host_target();
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2882u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_vader_support_target$HostBodies_t*) l0)->f_target;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$bare_wildcard_fix(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l3 = 0;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_path;
	l1 = concat_3(3131u, l1, 358u);
	l2 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_span;
	l3 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_path;
	l3 = concat_3(3137u, l3, 371u);
	vader_struct_toolchain_diagnostics$Edit_t* _a0_obj = (vader_struct_toolchain_diagnostics$Edit_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Edit_t));
	vader_obj_header_init(_a0_obj, 1929u);
	_a0_obj->f_span = l2;
	_a0_obj->f_new_text = l1;
	_a0_obj->f_expected = l3;
	_a0_obj->f_whole_lines = false;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(487u, 1u, VADER_ARRAY_KIND_REF, 1929u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l2 = (void*) _a1_arr;
	vader_struct_toolchain_diagnostics$Fix_t* _a2_obj = (vader_struct_toolchain_diagnostics$Fix_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Fix_t));
	vader_obj_header_init(_a2_obj, 1931u);
	_a2_obj->f_title = 2758u;
	_a2_obj->f_applicability = (uint8_t) 0;
	_a2_obj->f_edits = l2;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$bind(void* l0, vader_string_t l1, void* l2) {
	int64_t l3;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l4, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames));
	if (!(l3 == INT64_C(0))) {
		l4 = ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames;
		l3 = vader_chk_sub(i64, l3, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(t0, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$bind_1(void* l0, vader_string_t l1, void* l2) {
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(((vader_struct_vader_front_resolver$Subst_t*) l0)->f_entries, l1, l2);
	return;
}

static void vader_front_resolver$bind_declared(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	uint64_t l4;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l5, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
	l4 = toolchain_span$Span$std_core$Hash$hash(l2);
	l5 = std_collections$Map$std_core$Index$at__u64__AnyObject(l3, l4);
	if (l5 == NULL) {
		t0 = concat_3(3627u, l1, 1847u);
		vader_host_std_core$Runtime$panic(t0);
		vader_unreachable("a no-return call returned");
	} else {
		l3 = l5;
		vader_front_resolver$bind(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope, l1, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_front_resolver$bind_header_name(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l4 = 0;
	uint64_t l7;
	int32_t l8;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l5, &l6, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l3)->f_name;
	l5 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l3)->f_name_span;
	l5 = vader_front_resolver$bind_local(l0, (uint8_t) 10, l4, l5);
	l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
	l7 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$SimpleBinding_t*) l3)->f_name_span);
	std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l6, l7, l5);
	l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_immutable_locals;
	l8 = ((vader_struct_vader_core_symbol$Symbol_t*) l5)->f_id;
	std_collections$Map$std_core$IndexSet$set_at__i32__vader_front_resolver_ConstLocal(l3, l8, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$bind_impl_names(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	uint64_t l4;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l5, &l9, &l10, &l11, &l12, &l13, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l1)->f_impl_self_aliases;
	l4 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$ImplDecl_t*) l2)->f_span);
	l3 = std_collections$Map$std_core$Index$at__u64__AnyObject(l3, l4);
	if (!(l3 == NULL)) {
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
		vader_front_resolver$bind(l5, 1111u, l3);
	}
	l3 = ((vader_struct_toolchain_ast$ImplDecl_t*) l2)->f_type_params;
	l6 = vader_array_length(((vader_array_t*) l3));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l8 = ((vader_struct_toolchain_ast$TypeParam_t*) l5)->f_name;
		l9 = ((vader_struct_toolchain_ast$TypeParam_t*) l5)->f_span;
		vader_front_resolver$bind_declared(l0, l8, l9);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_toolchain_ast$ImplDecl_t*) l2)->f_for_type;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1865u))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l3)->f_type_args;
	l6 = vader_array_length(((vader_array_t*) l3));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1866u)) {
			l9 = l5;
			l11 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
			l4 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l9)->f_span);
			l12 = std_collections$Map$std_core$Index$at__u64__AnyObject(l11, l4);
			if (l12 == NULL) {
				l7 = (l7 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l10 = l12;
			if (((vader_struct_vader_core_symbol$Symbol_t*) l10)->f_kind == INT32_C(9)) {
				l13 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
				l8 = ((vader_struct_toolchain_ast$IdentExpr_t*) l9)->f_name;
				vader_front_resolver$bind(l13, l8, l10);
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$bind_import(void* l0, vader_string_t l1, void* l2, vader_string_t l3, vader_box_t l4, vader_string_t l5, void* l6, void* l7) {
	void* l8 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int32_t l10;
	bool l11;
	vader_string_t l12 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 5u };
	void* gc_roots[15] = {
		&l4, &l0, &l2, &l6, &l7, &l8, &l9, &l13, &l14, &t0, &l1, &l3, &l5, &l12, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_files);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l8 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$FileImports_t*) t0)->f_bindings, l1);
	if (l8 == NULL) {
		l9 = vader_core_symbol$make(l6, (uint8_t) 7, l1, l5, l5, (uint8_t) 1, l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_files);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(((vader_struct_vader_front_resolver$FileImports_t*) t0)->f_bindings, l1, l9);
		l13 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_imports;
		l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l9)->f_id;
		vader_struct_vader_front_resolver$ImportInfo_t* _a2_obj = (vader_struct_vader_front_resolver$ImportInfo_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ImportInfo_t));
		vader_obj_header_init(_a2_obj, 2476u);
		_a2_obj->f_path = l3;
		_a2_obj->f_imported_name = l4;
		_a2_obj->f_local = l1;
		_a2_obj->f_binding_span = l2;
		l14 = (void*) _a2_obj;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l13, l10, l14);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l9 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_imports;
	l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_id;
	l9 = std_collections$Map$std_core$Index$at__i32__AnyObject(l9, l10);
	if (!(l9 == NULL)) {
		t1 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l9)->f_path;
		if (t1 == l3) {
			l11 = vader_front_resolver$names_equal(((vader_struct_vader_front_resolver$ImportInfo_t*) l9)->f_imported_name, l4);
		} else {
			l11 = false;
		}
		l11 = !(l11);
	} else {
		l11 = false;
	}
	if (l11) {
		l12 = concat_3(1468u, l1, 1468u);
		l9 = toolchain_diagnostics$resolver_error((uint8_t) 10, l2, l12);
		l12 = concat_3(1468u, l1, 1659u);
		l8 = vader_front_resolver$leading_to(l9, l8, l12);
		vader_array_push_ref((vader_array_t*) l7, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$bind_let_binding(void* l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	void* l4 = NULL;
	void* l5 = NULL;
	uint64_t l6;
	int64_t l7, l8;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1902u)) {
		l3 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l1)->f_name;
		l4 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l1)->f_name_span;
		l4 = vader_front_resolver$bind_local_checked(l0, (uint8_t) 10, l3, l4);
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
		l6 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$SimpleBinding_t*) l1)->f_name_span);
		std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l5, l6, l4);
		vader_array_push_ref((vader_array_t*) l2, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1916u)) {
		l4 = ((vader_struct_toolchain_ast$TupleBinding_t*) l1)->f_elements;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
			vader_front_resolver$bind_let_binding(l0, l5, l2);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1921u))) {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1897u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = ((vader_struct_toolchain_ast$RestBinding_t*) l1)->f_name;
		l4 = ((vader_struct_toolchain_ast$RestBinding_t*) l1)->f_span;
		l4 = vader_front_resolver$bind_local_checked(l0, (uint8_t) 10, l3, l4);
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
		l6 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$RestBinding_t*) l1)->f_span);
		std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l5, l6, l4);
		vader_array_push_ref((vader_array_t*) l2, l4);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$bind_local(void* l0, uint8_t l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l5, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_front_resolver$mint_local(l0, l1, l2, l3);
	vader_front_resolver$bind(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope, l2, l4);
	l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_declared_locals;
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l4)->f_id;
	vader_array_push_i32((vader_array_t*) l5, l6);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$bind_local_checked(void* l0, uint8_t l1, vader_string_t l2, void* l3) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_front_resolver$warn_collision(l0, l2, l3);
	t0 = vader_front_resolver$bind_local(l0, l1, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$bind_param(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l5 = NULL;
	uint64_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l5, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_name;
	l3 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_name_span;
	vader_front_resolver$warn_collision(l0, l2, l3);
	l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
	l4 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$FnParam_t*) l1)->f_span);
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_name;
	l5 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_span;
	l5 = vader_front_resolver$bind_local(l0, (uint8_t) 8, l2, l5);
	std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l3, l4, l5);
	l5 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_pattern;
	if (l5 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l5;
	vader_array_t* _a0_arr = vader_array_new(622u, 0u, VADER_ARRAY_KIND_REF, 2177u);
	l5 = (void*) _a0_arr;
	vader_front_resolver$bind_let_binding(l0, l3, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$bind_pattern(void* l0, void* l1) {
	bool l2;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	int64_t l4, l5;
	vader_string_t l8 = 0;
	uint64_t l12;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l3, &l6, &l7, &l9, &l10, &l11, &l13, &t0, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1879u)) {
		if ((((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_ty != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_ty)->type_index == 1866u)) {
			l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_ty)->f_implicit_dot;
		} else {
			l2 = false;
		}
		if (!(l2)) {
			l3 = ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_ty;
			vader_front_resolver$walk_expr(l0, l3);
		}
		if (!(((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_inner == NULL)) {
			l3 = ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_inner;
			vader_front_resolver$bind_pattern(l0, l3);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1911u)) {
		l3 = ((vader_struct_toolchain_ast$StructPattern_t*) l1)->f_fields;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			l6 = ((vader_struct_toolchain_ast$StructPatternField_t*) t0)->f_value;
			l7 = l6;
			if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1891u)) {
				l8 = ((vader_struct_toolchain_ast$PatternBinding_t*) l7)->f_name;
				l9 = ((vader_struct_toolchain_ast$PatternBinding_t*) l7)->f_span;
				l10 = vader_front_resolver$bind_local(l0, (uint8_t) 11, l8, l9);
				l11 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
				l12 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$PatternBinding_t*) l7)->f_span);
				std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l11, l12, l10);
			} else {
				if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1892u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l13 = ((vader_struct_toolchain_ast$PatternLiteral_t*) l7)->f_value;
				vader_front_resolver$walk_expr(l0, l13);
			}
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1923u))) {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1854u))) {
			if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1883u)) {
				l3 = ((vader_struct_toolchain_ast$LiteralPattern_t*) l1)->f_value;
				vader_front_resolver$walk_expr(l0, l3);
			} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1896u)) {
				l3 = ((vader_struct_toolchain_ast$RangePattern_t*) l1)->f_lower;
				vader_front_resolver$walk_expr(l0, l3);
				l3 = ((vader_struct_toolchain_ast$RangePattern_t*) l1)->f_upper;
				vader_front_resolver$walk_expr(l0, l3);
			} else {
				if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1890u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l3 = ((vader_struct_toolchain_ast$OrPattern_t*) l1)->f_patterns;
				l4 = vader_array_length(((vader_array_t*) l3));
				l5 = INT64_C(0);
				while ((l5 < l4)) {
					vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
					l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
					vader_front_resolver$bind_pattern(l0, l6);
					l5 = (l5 + INT64_C(1));
					VADER_POLL()
				}
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$bind_trait_params(void* l0, void* l1, void* l2) {
	int64_t l3, l4;
	vader_string_t l5 = 0;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l6, &l7, &l8, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_type_params));
	l4 = vader_array_length(((vader_array_t*) l2));
	l3 = std_math$min__i64(l3, l4);
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_type_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$TypeParam_t*) t0)->f_name;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_front_resolver$bind_1(l0, l5, l6);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_type_params));
	while ((l3 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_type_params);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
		l7 = ((vader_struct_toolchain_ast$TypeParam_t*) t0)->f_default;
		if (l7 == NULL) break;
		l6 = l7;
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_type_params);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l3);
		l5 = ((vader_struct_toolchain_ast$TypeParam_t*) t0)->f_name;
		l8 = vader_front_resolver$substitute_type_expr(l6, l0);
		vader_front_resolver$bind_1(l0, l5, l8);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$binding_clashes(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l15 = 0;
	vader_string_t l17 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 4u };
	void* gc_roots[18] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l11, &l12, &l13, &l14, &l16, &l18, &l8, &l9, &l15,
		&l17,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_front_resolver$FileImports_t*) l1)->f_bindings;
	l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l8 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l9 = l8;
		l10 = l3;
		l12 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_symbols, l9);
		if (!(l12 == NULL)) {
			l11 = l12;
			l14 = ((vader_struct_vader_core_symbol$Symbol_t*) l10)->f_defined_at;
			if (!(l14 == NULL)) {
				l13 = l14;
				if (((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_kind != INT32_C(0)) {
					l15 = concat_3(1468u, l9, 1468u);
					l16 = toolchain_diagnostics$resolver_error((uint8_t) 10, l13, l15);
					l17 = concat_3(1468u, l9, 1650u);
					l18 = vader_front_resolver$leading_to(l16, l11, l17);
					vader_array_push_ref((vader_array_t*) l2, l18);
				}
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$binding_span(void* l0) {
	void* l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1902u)) {
		l1 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l0)->f_name_span;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1916u)) {
		l1 = ((vader_struct_toolchain_ast$TupleBinding_t*) l0)->f_span;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1897u)) {
		l1 = ((vader_struct_toolchain_ast$RestBinding_t*) l0)->f_span;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1921u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_toolchain_ast$WildcardBinding_t*) l0)->f_span;
	}
	return l1;
}

static vader_string_t vader_front_resolver$bodies_folder(vader_string_t l0) {
	vader_string_t t0;
	t0 = concat_2(l0, 569u);
	return t0;
}

static vader_string_t vader_front_resolver$body_record_key(vader_string_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l1, &l2, &l3, &t0, &l0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$DriverNames_t*) l2)->f_sent;
	vader_struct_toolchain_protocol$BodyStageFrame_t* _a0_obj = (vader_struct_toolchain_protocol$BodyStageFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$BodyStageFrame_t));
	vader_obj_header_init(_a0_obj, 1958u);
	_a0_obj->f_stage = l0;
	_a0_obj->f_request = l1;
	_a0_obj->f_names = l3;
	t0 = (void*) _a0_obj;
	t1 = toolchain_protocol$server_payload(t0);
	t2 = std_numbers$to_hex((uint64_t) vader_string_hash(t1));
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$body_record_path(vader_string_t l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	vader_string_t l6 = 0;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 6u };
	void* gc_roots[9] = { &l2, &l4, &l5, &l0, &l1, &l3, &l6, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_stage$BodyRequest_t*) l2)->f_module_name;
	l3 = vader_front_resolver$bodies_folder(t0);
	t0 = vader_front_resolver$stage_records_dir(l0);
	t1 = vader_front_resolver$join_path(t0, l1);
	l3 = vader_front_resolver$join_path(t1, l3);
	l4 = ((vader_struct_toolchain_stage$BodyRequest_t*) l2)->f_decl;
	l5 = ((vader_struct_toolchain_stage$BodyRequest_t*) l2)->f_owner;
	t0 = vader_front_resolver$late_fn_label(l4, l5);
	l6 = concat_2(t0, 592u);
	t0 = vader_front_resolver$join_path(l3, l6);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$body_stages(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1173u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$body_stages_of_driver(vader_box_t l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	void* t0 = NULL;
	int32_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &t0, &l2, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 0u) {
		t0 = vader_front_resolver$replayed_body_stages(0u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_front_resolver$driver_stages$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l1 = vader_global$vader_front_resolver$driver_stages$instance;
	} else {
		l1 = vader_front_resolver$driver_stages();
	}
	l2 = l0.payload.s;
	l1 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l2);
	if (l1 == NULL) {
		t2 = l0.payload.s;
		t0 = vader_front_resolver$replayed_body_stages(t2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_vader_front_resolver$DriverStages_t*) l1)->f_bodies; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$body_survives(void* l0, void* l1) {
	void* l2;
	void* l3;
	void* l6;
	void* l9;
	void* l10;
	void* l11;
	void* l12;
	int64_t l4, l5, l7, l8;
	void* t0;
	bool t1;
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_body;
	if (l2 == NULL) {
		return false;
	}
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l6 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1861u)) {
				l10 = ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_body;
				if (!(l10 == NULL)) {
					l11 = ((vader_struct_toolchain_ast$BlockExpr_t*) l10)->f_span;
					l12 = ((vader_struct_toolchain_ast$BlockExpr_t*) l2)->f_span;
					t1 = toolchain_span$Span$std_core$Equals$equals(l11, l12);
					if (t1) {
						return true;
					}
				}
			}
			l8 = (l8 + INT64_C(1));
		}
		l5 = (l5 + INT64_C(1));
	}
	return false;
}

static void vader_front_resolver$bound_by(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	int32_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_type_param_bounds;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
	vader_struct_vader_front_resolver$DeclaredBound_t* _a0_obj = (vader_struct_vader_front_resolver$DeclaredBound_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DeclaredBound_t));
	vader_obj_header_init(_a0_obj, 2463u);
	_a0_obj->f_parameter = l1;
	_a0_obj->f_bound = l2;
	l5 = (void*) _a0_obj;
	std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l3, l4, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_front_resolver$build_core_seed(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_box_t l10 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[10] = { &l10, &t0, &l0, &l1, &l2, &l3, &l4, &l9, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules, 697u);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2486u)) {
		l2 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_collected)->f_symbols;
		l3 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_ekeys;
		l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_evals;
		l5 = INT64_C(0);
		l6 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_size;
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
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l8, l9);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	}
	l10 = vader_front_resolver$find_core_module_id(l0);
	if (l10.tag == 0u) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = l10.payload.s;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules, l7);
	if (l2 == NULL) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_collected)->f_symbols;
	l3 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
		t0 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l5];
		l7 = t0.payload.s;
		vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l5);
		l8 = l7;
		l9 = l2;
		t1 = vader_front_resolver$wildcard_exposes(l9, vader_box_obj(0u, NULL).payload.obj);
		if (t1) {
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l8, l9);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$build_subst(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_resolver$new_subst();
	l4 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type;
	vader_front_resolver$bind_1(l3, 1111u, l4);
	vader_front_resolver$bind_trait_params(l3, l1, l2);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$builtin_type_names(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int64_t l2, l3;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &t2, &l0, &l1, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_66;
	t1 = vader_array_length(((vader_array_t*) t0));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 1153u);
	l0 = (void*) _a0_arr;
	l1 = (void*) &vader_data_66;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		l4 = ((vader_struct_vader_core_types$PrimitiveMeta_t*) t0)->f_name;
		vader_array_push_scalar((vader_array_t*) l0, vader_box_string(1153u, l4));
		l3 = (l3 + INT64_C(1));
	}
	l1 = (void*) &vader_data_14;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t2 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l3];
		l4 = t2.payload.s;
		vader_array_push_scalar((vader_array_t*) l0, vader_box_string(1153u, l4));
		l3 = (l3 + INT64_C(1));
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$called_by_component(vader_string_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 3736u) {
		vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, 2841u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == 3737u)) {
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(417u, 3u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 2u] = vader_box_string(1153u, 3624u);
	vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 1u] = vader_box_string(1153u, 3626u);
	vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 0u] = vader_box_string(1153u, 3625u);
	t0 = (void*) _a2_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$called_by_name(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l2, &l3, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	if (l0 == 3736u) {
		l3 = (void*) &vader_data_12;
		vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l3);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, 830u));
	}
	t0 = vader_support_target$becomes_component(l1);
	if (t0) {
		l3 = vader_front_resolver$called_by_component(l0);
		vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l3);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$can_be_served(void* l0) {
	bool t0;
	t0 = std_core$is_empty__toolchain_ast_TypeParam(((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l0)->f_decl)->f_type_params);
	if (t0) {
		return !(((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l0)->f_decl)->f_body == NULL);
	}
	return false;
}

static void vader_front_resolver$check_groups(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l18 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l39 = NULL;
	void* l41 = NULL;
	void* l42 = NULL;
	void* l48 = NULL;
	void* l49 = NULL;
	void* l50 = NULL;
	int64_t l6, l7, l8, l9, l15, l16, l33, l34;
	vader_string_t l13 = 0;
	vader_string_t l17 = 0;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	vader_string_t l21 = 0;
	vader_string_t l23 = 0;
	vader_string_t l30 = 0;
	vader_string_t l36 = 0;
	vader_string_t l37 = 0;
	vader_string_t l38 = 0;
	vader_string_t l40 = 0;
	vader_string_t l43 = 0;
	vader_string_t l44 = 0;
	vader_string_t l45 = 0;
	vader_string_t l46 = 0;
	vader_string_t l47 = 0;
	uint8_t l35;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 27u, .natoms = 16u };
	void* gc_roots[44] = {
		&t2, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l11, &l12, &l14, &l18, &l22, &l24, &l25, &l26,
		&l27, &l28, &l29, &l31, &l32, &l39, &l41, &l42, &l48, &l49, &l50, &t0, &l13, &l17, &l19,
		&l20, &l21, &l23, &l30, &l36, &l37, &l38, &l40, &l43, &l44, &l45, &l46, &l47,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1628u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l4;
	_a7_obj->f_index = l5;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	l4 = l0;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l7);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l8 = vader_array_length(((vader_array_t*) l5));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l9);
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 1861u)) {
				l11 = l10;
				l12 = vader_front_resolver$target_selectors(((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_decorators);
				if (l12 == NULL) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t1 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l12)->f_is_bare;
				if (t1) {
					l13 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
					l14 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l13);
					if (l14 == NULL) {
						l23 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
						std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l23, l11);
					} else {
						l15 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l14)->f_params));
						l16 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_params));
						if (l15 != l16) {
							l17 = 64u;
						} else {
							l17 = 0u;
						}
						l18 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name_span;
						l19 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
						l20 = vader_front_resolver$span_origin(((vader_struct_toolchain_ast$FnDecl_t*) l14)->f_name_span);
						l21 = concat_5(1468u, l19, 1641u, l20, l17);
						l22 = toolchain_diagnostics$resolver_error((uint8_t) 30, l18, l21);
						vader_array_push_ref((vader_array_t*) l1, l22);
						l9 = (l9 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				} else {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l4 = l0;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l7);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l8 = vader_array_length(((vader_array_t*) l5));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l9);
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 1861u)) {
				l11 = l10;
				l14 = vader_front_resolver$target_selectors(((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_decorators);
				if (l14 == NULL) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l12 = l14;
				t1 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l12)->f_is_bare;
				if (t1) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l13 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
				l18 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l13);
				if (l18 == NULL) {
					l22 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name_span;
					l17 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
					l19 = concat_3(1468u, l17, 1575u);
					l24 = toolchain_diagnostics$resolver_error((uint8_t) 27, l22, l19);
					vader_array_push_ref((vader_array_t*) l1, l24);
				} else {
					vader_front_resolver$check_signature(l18, l11, l1);
				}
				if (((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_visibility == INT32_C(0)) {
					l25 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name_span;
					l20 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
					l21 = concat_3(1468u, l20, 1630u);
					l26 = toolchain_diagnostics$resolver_error((uint8_t) 28, l25, l21);
					vader_array_push_ref((vader_array_t*) l1, l26);
				}
				l27 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_decorators;
				l15 = vader_array_length(((vader_array_t*) l27));
				l16 = INT64_C(0);
				while ((l16 < l15)) {
					vader_array_t* _a12_slotarr = ((vader_array_t*) l27);
					VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l16)
					l28 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l16);
					t1 = toolchain_ast$is_compiler(l28, (uint8_t) 22);
					if (!(t1)) {
						t1 = vader_front_resolver$provides_body(l28);
						if (!(t1)) {
							l29 = ((vader_struct_toolchain_ast$Decorator_t*) l28)->f_span;
							l23 = ((vader_struct_toolchain_ast$Decorator_t*) l28)->f_name;
							l30 = concat_3(1962u, l23, 1519u);
							l31 = toolchain_diagnostics$resolver_error((uint8_t) 28, l29, l30);
							vader_array_push_ref((vader_array_t*) l1, l31);
						}
					}
					l16 = (l16 + INT64_C(1));
					VADER_POLL()
				}
				l32 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l12)->f_os;
				l33 = vader_array_length(((vader_array_t*) l32));
				l34 = INT64_C(0);
				while ((l34 < l33)) {
					vader_array_t* _a13_slotarr = ((vader_array_t*) l32);
					VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l34)
					t2 = vader_array_read_u8(_a13_slotarr, vader_array_offset(_a13_slotarr) + (size_t) l34, 1158u);
					l35 = ((uint8_t) t2.payload.i);
					l36 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
					l37 = std_target$Os$std_core$Display$to_string(l35);
					l38 = concat_3(l36, 4379u, l37);
					l39 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l38);
					if (l39 == NULL) {
						l50 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name_span;
						std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l38, l50);
					} else {
						l41 = l39;
						l42 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name_span;
						t1 = toolchain_span$Span$std_core$Equals$equals(l41, l42);
						if (t1) {
							l43 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
							l44 = std_target$Os$std_core$Display$to_string(l35);
							l40 = concat_5(1468u, l43, 1736u, l44, 1838u);
						} else {
							l45 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name;
							l46 = std_target$Os$std_core$Display$to_string(l35);
							l47 = vader_front_resolver$span_origin(l39);
							l40 = concat_6(1468u, l45, 1501u, l46, 1516u, l47);
						}
						l48 = ((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_name_span;
						l49 = toolchain_diagnostics$resolver_error((uint8_t) 29, l48, l40);
						vader_array_push_ref((vader_array_t*) l1, l49);
					}
					l34 = (l34 + INT64_C(1));
					VADER_POLL()
				}
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$check_import_form_conflict(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l20 = NULL;
	void* l23 = NULL;
	void* l25 = NULL;
	int64_t l6, l7;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t l15 = 0;
	vader_string_t l17 = 0;
	vader_string_t l19 = 0;
	vader_string_t l21 = 0;
	vader_string_t l22 = 0;
	vader_string_t l24 = 0;
	bool l18;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 15u, .natoms = 9u };
	void* gc_roots[24] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l8, &l9, &l11, &l14, &l16, &l20, &l23, &l25, &t0, &l10, &l12,
		&l13, &l15, &l17, &l19, &l21, &l22, &l24,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1628u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l4;
	_a7_obj->f_index = l5;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	l4 = l0;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l7);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1871u)) {
			l8 = l5;
			l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_binding;
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1922u)) {
				l10 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
				t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l10);
				if (!(t0 == NULL)) {
					l11 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_span;
					l12 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
					l13 = concat_3(1468u, l12, 1468u);
					l14 = toolchain_diagnostics$resolver_error((uint8_t) 23, l11, l13);
					vader_array_push_ref((vader_array_t*) l1, l14);
				}
				l15 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
				l16 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_span;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l15, l16);
			} else if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1845u)) {
				l17 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
				t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l17);
				if (!(t0 == NULL)) {
					l18 = true;
				} else {
					l19 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
					t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l19);
					l18 = !(t0 == NULL);
				}
				if (l18) {
					l20 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_span;
					l21 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
					l22 = concat_3(1468u, l21, 1468u);
					l23 = toolchain_diagnostics$resolver_error((uint8_t) 23, l20, l22);
					vader_array_push_ref((vader_array_t*) l1, l23);
				}
				l24 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
				l25 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_span;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l24, l25);
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$check_orphan_rule(void* l0, vader_string_t l1, void* l2, void* l3, void* l4) {
	vader_box_t l5 = vader_box_null();
	void* l6 = NULL;
	int64_t l7, l8;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[12] = { &l5, &l0, &l2, &l3, &l4, &l6, &t1, &l1, &l9, &l10, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_front_resolver$trait_owner_module(l0, l2, l3);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = l5.payload.s;
	if (t0 == l1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = vader_front_resolver$type_owner_sym(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type, l2, l3);
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2177u)) {
		t0 = vader_front_resolver$owner_module(l6);
		if (t0 == l1) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l6 = toolchain_ast$impl_trait_args(l0);
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
		t2 = vader_front_resolver$names_own_type(t1, l1, l2, l3);
		if (t2) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l9 = toolchain_ast$impl_trait_written_name(l0);
	l10 = vader_front_resolver$for_type_display_name(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type);
	l11 = concat_5(3923u, l10, 1762u, l9, 1945u);
	l9 = concat_5(3490u, l10, 1868u, l9, 1778u);
	l9 = concat_2(l11, l9);
	l6 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_span;
	l6 = toolchain_diagnostics$resolver_error((uint8_t) 13, l6, l9);
	vader_array_push_ref((vader_array_t*) l4, l6);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$check_selectors(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	int64_t l3, l4, l6, l7, l10, l11, l14, l15;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	vader_string_t t3 = 0;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 14u, .natoms = 4u };
	void* gc_roots[19] = {
		&t4, &l0, &l1, &l2, &l5, &l8, &l9, &l12, &l13, &l16, &l17, &l20, &l21, &l22, &t0, &l18,
		&l19, &t2, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
			l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1861u)) {
				l9 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_decorators;
				l10 = vader_array_length(((vader_array_t*) l9));
				l11 = INT64_C(0);
				while ((l11 < l10)) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) l9);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
					l12 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
					t1 = toolchain_ast$is_compiler(l12, (uint8_t) 22);
					if (t1) {
						l13 = vader_front_resolver$selector_exprs(l12);
						l14 = vader_array_length(((vader_array_t*) l13));
						l15 = INT64_C(0);
						while ((l15 < l14)) {
							vader_array_t* _a3_slotarr = ((vader_array_t*) l13);
							VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l15)
							l16 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l15);
							if ((l16 != NULL && ((vader_obj_header_t*) l16)->type_index == 1850u)) {
								t2 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l16)->f_variant;
								t3 = std_string$to_lower(t2);
								t4 = vader_support_target$parse_os(t3);
								if (t4.tag == 0u) {
									l17 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l16)->f_span;
									l18 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l16)->f_variant;
									l19 = concat_3(1932u, l18, 1753u);
									l20 = toolchain_diagnostics$resolver_error((uint8_t) 26, l17, l19);
									vader_array_push_ref((vader_array_t*) l1, l20);
								}
							} else {
								l21 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l16);
								l22 = toolchain_diagnostics$resolver_error((uint8_t) 26, l21, 2116u);
								vader_array_push_ref((vader_array_t*) l1, l22);
							}
							l15 = (l15 + INT64_C(1));
							VADER_POLL()
						}
						l11 = (l11 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
				}
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$check_short_impl_arity(void* l0, void* l1, void* l2) {
	int64_t l3, l4, l5, l9, l11;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	vader_string_t l8 = 0;
	vader_string_t l12 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l6, &l7, &l10, &l13, &t0, &l8, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$required_methods(((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_members);
	l3 = vader_array_length(((vader_array_t*) t0));
	if (l3 == INT64_C(1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members));
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = ((vader_struct_toolchain_ast$FnDecl_t*) l6)->f_sam_synthetic;
		if (t1) {
			l7 = ((vader_struct_toolchain_ast$FnDecl_t*) l6)->f_span;
			l8 = toolchain_ast$impl_trait_name(l0);
			l9 = (int64_t) vader_string_byte_len(l8);
			l10 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l9));
			l11 = INT64_C(0);
			l11 = std_core$write_string_at(l10, l11, 3939u);
			l11 = std_core$write_string_at(l10, l11, l8);
			l11 = std_core$write_string_at(l10, l11, 1563u);
			l11 = std_core$write_int(l10, l11, l3);
			l11 = std_core$write_string_at(l10, l11, 292u);
			l12 = std_core$finish_buffer(l10, l11);
			l13 = toolchain_diagnostics$resolver_error((uint8_t) 12, l7, l12);
			vader_array_push_ref((vader_array_t*) l2, l13);
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			((vader_struct_toolchain_ast$FnDecl_t*) t0)->f_materialized = true;
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$check_signature(void* l0, void* l1, void* l2) {
	int64_t l3, l4, l8, l13, l14, l15, l16, l17, l18;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l22 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	vader_string_t l21 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 8u };
	void* gc_roots[15] = {
		&l0, &l1, &l2, &l5, &l9, &l22, &t0, &l6, &l7, &l10, &l11, &l12, &l19, &l20, &l21,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params));
	if (l3 != l4) {
		l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name_span;
		l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params));
		l7 = vader_front_resolver$span_origin(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span);
		l4 = (int64_t) vader_string_byte_len(l6);
		l8 = (int64_t) vader_string_byte_len(l7);
		l4 = (l4 + l8);
		l9 = (void*) vader_buffer_new((size_t) (INT64_C(48) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l9, l4, 1468u);
		l4 = std_core$write_string_at(l9, l4, l6);
		l4 = std_core$write_string_at(l9, l4, 1814u);
		l4 = std_core$write_int(l9, l4, l3);
		l4 = std_core$write_string_at(l9, l4, 281u);
		l4 = std_core$write_string_at(l9, l4, l7);
		l4 = std_core$write_string_at(l9, l4, 499u);
		l6 = std_core$finish_buffer(l9, l4);
		l9 = (void*) vader_buffer_new((size_t) INT64_C(36));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l9, l3, 3913u);
		l4 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params));
		l3 = std_core$write_int(l9, l3, l4);
		l7 = std_core$finish_buffer(l9, l3);
		l6 = concat_2(l6, l7);
		l5 = toolchain_diagnostics$resolver_error((uint8_t) 31, l5, l6);
		vader_array_push_ref((vader_array_t*) l2, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		l6 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_name;
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		l7 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_name;
		if (l6 != l7) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
			l5 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_span;
			l8 = vader_chk_add(i64, l3, INT64_C(1));
			l10 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
			l11 = l6;
			l12 = vader_front_resolver$span_origin(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span);
			l13 = (int64_t) vader_string_byte_len(l10);
			l14 = (int64_t) vader_string_byte_len(l11);
			l15 = (l13 + l14);
			l16 = (int64_t) vader_string_byte_len(l12);
			l17 = (l15 + l16);
			l9 = (void*) vader_buffer_new((size_t) (INT64_C(48) + l17));
			l18 = INT64_C(0);
			l18 = std_core$write_string_at(l9, l18, 3542u);
			l18 = std_core$write_int(l9, l18, l8);
			l18 = std_core$write_string_at(l9, l18, 264u);
			l18 = std_core$write_string_at(l9, l18, l10);
			l18 = std_core$write_string_at(l9, l18, 1624u);
			l18 = std_core$write_string_at(l9, l18, l11);
			l18 = std_core$write_string_at(l9, l18, 1516u);
			l18 = std_core$write_string_at(l9, l18, l12);
			l18 = std_core$write_string_at(l9, l18, 499u);
			l19 = std_core$finish_buffer(l9, l18);
			l20 = concat_3(1468u, l7, 1600u);
			l21 = concat_3(l19, l20, 2668u);
			l22 = toolchain_diagnostics$resolver_error((uint8_t) 31, l5, l21);
			vader_array_push_ref((vader_array_t*) l2, l22);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$check_target_selectors(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l3, l4;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 4u };
	void* gc_roots[15] = {
		&t2, &l0, &l1, &l2, &l5, &l6, &l7, &l10, &l11, &l12, &l13, &l8, &l9, &t0, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$selector_exprs(l1);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1850u)) {
			t0 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l5)->f_variant;
			t1 = std_string$to_lower(t0);
			t2 = vader_support_target$parse_os(t1);
			if (t2.tag == 0u) {
				l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
				l7 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l5)->f_span;
				l8 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l5)->f_variant;
				l9 = concat_3(1932u, l8, 1753u);
				l10 = toolchain_diagnostics$resolver_error((uint8_t) 26, l7, l9);
				vader_array_push_ref((vader_array_t*) l6, l10);
			}
		} else {
			l11 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
			l12 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l5);
			l13 = toolchain_diagnostics$resolver_error((uint8_t) 26, l12, 2860u);
			vader_array_push_ref((vader_array_t*) l11, l13);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$check_wildcard_ambiguity(void* l0, vader_string_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* l6 = NULL;
	void* l7 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l2, &l3, &l6, &l7, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_module;
	l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_module_path;
	if (l4 == l5) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = std_collections$Map$std_core$Index$at__string__string__(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_ambiguous, l1);
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
	l4 = toolchain_diagnostics$wildcard_clash_detail(l1, l6);
	l6 = toolchain_diagnostics$resolver_error((uint8_t) 22, l2, l4);
	vader_array_push_ref((vader_array_t*) l7, l6);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$checked_bound(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l7, l8;
	bool l10;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_string_t t0 = 0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 3u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l9, &t2, &l11, &l12, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_resolver$union_in_bound(l2);
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = toolchain_ast$collect_bitor_variants(l3);
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l5 = (void*) _a0_arr;
	l6 = l4;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		if (!((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1866u))) {
			l10 = true;
		} else {
			t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l9)->f_name;
			l10 = t0 != 3483u;
		}
		if (l10) {
			vader_array_push_ref((vader_array_t*) l5, l9);
		}
		l8 = (l8 + INT64_C(1));
	}
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = vader_array_length(((vader_array_t*) l4));
	if ((l7 < l8)) {
		l11 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_name;
		l12 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_name;
		l11 = concat_5(3582u, l11, 1726u, l12, 350u);
	} else {
		l11 = 2131u;
	}
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
	l3 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l3)->f_span;
	l12 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_name;
	l11 = concat_5(1468u, l12, 1470u, l11, 449u);
	l3 = toolchain_diagnostics$resolver_error((uint8_t) 33, l3, l11);
	vader_array_push_ref((vader_array_t*) l4, l3);
	t1 = vader_array_length(((vader_array_t*) l5));
	if (t1 == INT64_C(1)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1828u)) {
			if (((vader_struct_toolchain_ast$BinaryExpr_t*) l2)->f_op == INT32_C(8)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0));
				{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
			}
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$clone_ident(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	bool l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_implicit_dot;
	vader_struct_toolchain_ast$IdentExpr_t* _a0_obj = (vader_struct_toolchain_ast$IdentExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IdentExpr_t));
	vader_obj_header_init(_a0_obj, 1866u);
	_a0_obj->f_span = l2;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l3;
	_a0_obj->f_implicit_dot = l4;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$collect_decl(void* l0, void* l1, vader_string_t l2, vader_string_t l3, void* l4, void* l5, void* l6, void* l7) {
	void* l8 = NULL;
	bool l9;
	vader_string_t l10 = 0;
	uint8_t l11;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l1, &l4, &l5, &l6, &l7, &l8, &l2, &l3, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1871u)) {
		l8 = l1;
		vader_front_resolver$collect_import(l0, l8, l2, l3, l4, l5, l6, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1861u)) {
		l8 = l1;
		vader_front_resolver$add_fn(l0, l8, l2, l3, l4, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1906u)) {
		l8 = l1;
		l8 = vader_front_resolver$add_generic(l0, (uint8_t) 1, l8, l2, l3, l4, l7);
		if (!(l8 == NULL)) {
			l9 = toolchain_ast$is_decorator(l1);
			((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_is_decorator = l9;
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1852u)) {
		l10 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_name;
		l8 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_name_span;
		l11 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_visibility;
		vader_front_resolver$add_named(l0, (uint8_t) 2, l10, l8, l11, l2, l3, l4, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1915u)) {
		l8 = l1;
		vader_front_resolver$add_generic(l0, (uint8_t) 3, l8, l2, l3, l4, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1917u)) {
		l8 = l1;
		vader_front_resolver$add_generic(l0, (uint8_t) 5, l8, l2, l3, l4, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1836u)) {
		l10 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_name;
		l8 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_name_span;
		l11 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_visibility;
		vader_front_resolver$add_named(l0, (uint8_t) 6, l10, l8, l11, l2, l3, l4, l7);
	} else if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1870u))) {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1826u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$collect_deferred(void* l0, int64_t l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	int64_t l4, l5, l6;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l23 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 17u, .natoms = 3u };
	void* gc_roots[22] = {
		&l2, &t1, &l0, &l3, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l17, &l18, &l19, &l20,
		&l21, &l22, &l24, &l15, &l16, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred));
	if ((t0 <= l1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = std_core$$array$Into$into__toolchain_stage_Stage_toolchain_stage_BodyRequest__toolchain_stage_Body__toolchain_stage_BodySpec_(((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_body_stages);
	l3 = (void*) &vader_fn_static___lambda_vader_front_resolver_3;
	t1 = std_iter$map__Any__string(l2, l3);
	l3 = std_iter$to_set__string(t1);
	l4 = l1;
	for (;;) {
		l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred));
		if ((l4 < l5)) {
			l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred));
			l7 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred;
			l8 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_source_stages;
			l9 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_node_factory;
			l10 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags;
			vader_front_resolver$run_source_stages(l7, l4, l8, l3, l9, l10);
			vader_front_resolver$load_stage_imports(l0, l4, l6);
			l4 = l6;
			VADER_POLL()
			continue;
		}
		break;
	}
	l3 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred;
	l2 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_project_root;
	l7 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_node_factory;
	l8 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags;
	vader_front_resolver$intercept_functions(l3, l2, l7, l8, l1);
	t2 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_only_reached;
	if (t2) {
		l3 = vader_front_resolver$trimmed_to_reached(l0);
	} else {
		l3 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred;
	}
	l4 = vader_array_length(((vader_array_t*) l3));
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l3, (int64_t) l1, (int64_t) l4);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_uncovered;
		l9 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l7)->f_uncovered;
		vader_array_push_all((vader_array_t*) l8, (vader_array_t*) l9);
		l10 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_late_fns;
		l11 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l7)->f_late;
		l12 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l7)->f_sources;
		l13 = vader_front_resolver$still_declared(l11, l12);
		vader_array_push_all((vader_array_t*) l10, (vader_array_t*) l13);
		l14 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l7)->f_sources;
		l15 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l7)->f_found)->f_folder;
		l16 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l7)->f_found)->f_name;
		l17 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_factory;
		l18 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_index;
		l19 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_bases;
		l20 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags;
		l21 = vader_front_resolver$collect_files(l14, l15, l16, l17, l18, l19, l20);
		l22 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_modules;
		l23 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l7)->f_found)->f_folder;
		l24 = vader_front_resolver$loaded_module(l0, l7, l21);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l22, l23, l24);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$collect_files(void* l0, vader_string_t l1, vader_string_t l2, void* l3, void* l4, void* l5, void* l6) {
	void* l7 = NULL;
	void* l10 = NULL;
	int64_t l8, l9;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l3, &l4, &l5, &l6, &l7, &l10, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l7 = vader_front_resolver$collect_module(((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program, l1, l2, l3, l4, l5, l6);
	l8 = INT64_C(1);
	l9 = vader_array_length(((vader_array_t*) l0));
	while ((l8 < l9)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		l10 = vader_front_resolver$collect_module(((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program, l1, l2, l3, l4, l5, l6);
		vader_front_resolver$merge_collected(l7, l10, l6);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$collect_import(void* l0, void* l1, vader_string_t l2, vader_string_t l3, void* l4, void* l5, void* l6, void* l7) {
	void* l8 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	vader_string_t l9 = 0;
	vader_string_t l11 = 0;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	vader_string_t l22 = 0;
	vader_string_t l23 = 0;
	int64_t l13, l14;
	vader_box_t l15 = vader_box_null(), l16 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 13u, .natoms = 9u };
	void* gc_roots[24] = {
		&l15, &l16, &l0, &l1, &l4, &l5, &l6, &l7, &l8, &l10, &l12, &l17, &l18, &l21, &t1, &l2, &l3,
		&l9, &l11, &l19, &l20, &l22, &l23, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
	if (t0 == 0u) {
		l8 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_span;
		l8 = toolchain_diagnostics$resolver_error((uint8_t) 1, l8, 0u);
		vader_array_push_ref((vader_array_t*) l7, l8);
	} else {
		l8 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_import_paths;
		l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
		l10 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_span;
		vader_struct_vader_front_resolver$ImportPath_t* _a0_obj = (vader_struct_vader_front_resolver$ImportPath_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ImportPath_t));
		vader_obj_header_init(_a0_obj, 2477u);
		_a0_obj->f_path = l9;
		_a0_obj->f_span = l10;
		l10 = (void*) _a0_obj;
		vader_array_push_ref((vader_array_t*) l8, l10);
		l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
		l8 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_span;
		vader_front_resolver$diagnose_import_path(l9, l8, l3, l5, l6, l7);
	}
	l8 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_binding;
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1887u)) {
		l9 = ((vader_struct_toolchain_ast$NamedNamespaceImport_t*) l8)->f_name;
		l10 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_span;
		l11 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
		vader_front_resolver$bind_import(l0, l9, l10, l11, vader_box_obj(0u, NULL), l2, l4, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1922u)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_files);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
		l10 = ((vader_struct_vader_front_resolver$FileImports_t*) t1)->f_paths;
		l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
		vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1153u, l9));
	} else {
		if (!((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1845u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_files);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0));
		l10 = ((vader_struct_vader_front_resolver$FileImports_t*) t1)->f_paths;
		l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
		vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1153u, l9));
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$DestructureImport_t*) l8)->f_names));
		if (t2 == INT64_C(0)) {
			l10 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_span;
			l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
			l9 = concat_3(1468u, l9, 1468u);
			l10 = toolchain_diagnostics$warning((uint8_t) 8, l10, l9);
			l12 = vader_front_resolver$bare_wildcard_fix(l1);
			l10 = toolchain_diagnostics$with_fix(l10, l12);
			vader_array_push_ref((vader_array_t*) l7, l10);
		}
		vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l10 = (void*) _a3_arr;
		l8 = ((vader_struct_toolchain_ast$DestructureImport_t*) l8)->f_names;
		l13 = vader_array_length(((vader_array_t*) l8));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l14)
			l12 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l14);
			l15 = ((vader_struct_toolchain_ast$ImportName_t*) l12)->f_alias;
			l16 = l15;
			if (l15.tag == 0u) {
				l17 = ((vader_struct_toolchain_ast$ImportName_t*) l12)->f_span;
				l9 = ((vader_struct_toolchain_ast$ImportName_t*) l12)->f_name;
				l11 = concat_3(1468u, l9, 1468u);
				l18 = toolchain_diagnostics$resolver_error((uint8_t) 24, l17, l11);
				vader_array_push_ref((vader_array_t*) l7, l18);
			} else {
				if (!(l15.tag == 1153u)) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l19 = ((vader_struct_toolchain_ast$ImportName_t*) l12)->f_name;
				vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1153u, l19));
				t0 = l16.payload.s;
				if (t0 != 1395u) {
					l20 = l16.payload.s;
					l21 = ((vader_struct_toolchain_ast$ImportName_t*) l12)->f_span;
					l22 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
					l23 = ((vader_struct_toolchain_ast$ImportName_t*) l12)->f_name;
					vader_front_resolver$bind_import(l0, l20, l21, l22, vader_box_string(1153u, l23), l2, l4, l7);
				}
			}
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_files);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT32_C(0));
		l8 = ((vader_struct_vader_front_resolver$FileImports_t*) t1)->f_excludes;
		l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
		std_collections$Map$std_core$IndexSet$set_at__string__string__(l8, l9, l10);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$collect_module(void* l0, vader_string_t l1, vader_string_t l2, void* l3, void* l4, void* l5, void* l6) {
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	vader_string_t l12 = 0;
	int64_t l17, l18;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 15u, .natoms = 3u };
	void* gc_roots[18] = {
		&l0, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l13, &l14, &l15, &l16, &t0, &l1, &l2,
		&l12,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l7 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l8 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l7;
	_a3_obj->f_evals = l8;
	_a3_obj->f_index = l9;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l7 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l8 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l9 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l10 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1628u);
	_a7_obj->f_ekeys = l8;
	_a7_obj->f_evals = l9;
	_a7_obj->f_index = l10;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l10 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l11 = (void*) _a10_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a11_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a11_obj, 1529u);
	_a11_obj->f_ekeys = l9;
	_a11_obj->f_evals = l10;
	_a11_obj->f_index = l11;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	l9 = (void*) _a11_obj;
	vader_array_t* _a12_arr = vader_array_new(740u, 0u, VADER_ARRAY_KIND_REF, 2477u);
	l10 = (void*) _a12_arr;
	l12 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_file;
	vader_array_t* _a13_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l11 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l13 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l14 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l15 = (void*) _a16_arr;
	vader_struct_std_collections$Map__string__string___t* _a17_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a17_obj, 1653u);
	_a17_obj->f_ekeys = l13;
	_a17_obj->f_evals = l14;
	_a17_obj->f_index = l15;
	_a17_obj->f_mask = INT64_C(0);
	_a17_obj->f_grow_at = INT64_C(0);
	_a17_obj->f_size = INT64_C(0);
	_a17_obj->f_tombs = INT64_C(0);
	l13 = (void*) _a17_obj;
	vader_array_t* _a18_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l14 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l15 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l16 = (void*) _a20_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a21_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a21_obj, 1628u);
	_a21_obj->f_ekeys = l14;
	_a21_obj->f_evals = l15;
	_a21_obj->f_index = l16;
	_a21_obj->f_mask = INT64_C(0);
	_a21_obj->f_grow_at = INT64_C(0);
	_a21_obj->f_size = INT64_C(0);
	_a21_obj->f_tombs = INT64_C(0);
	l14 = (void*) _a21_obj;
	vader_struct_vader_front_resolver$FileImports_t* _a22_obj = (vader_struct_vader_front_resolver$FileImports_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$FileImports_t));
	vader_obj_header_init(_a22_obj, 2471u);
	_a22_obj->f_file = l12;
	_a22_obj->f_paths = l11;
	_a22_obj->f_excludes = l13;
	_a22_obj->f_bindings = l14;
	t0 = (void*) _a22_obj;
	vader_array_t* _a23_arr = vader_array_new(737u, 1u, VADER_ARRAY_KIND_REF, 2471u);
	((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t0;
	l11 = (void*) _a23_arr;
	vader_struct_vader_front_resolver$CollectedModule_t* _a24_obj = (vader_struct_vader_front_resolver$CollectedModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$CollectedModule_t));
	vader_obj_header_init(_a24_obj, 2462u);
	_a24_obj->f_symbols = l7;
	_a24_obj->f_fn_overloads = l8;
	_a24_obj->f_imports = l9;
	_a24_obj->f_import_paths = l10;
	_a24_obj->f_files = l11;
	l7 = (void*) _a24_obj;
	vader_front_resolver$check_import_form_conflict(((vader_struct_toolchain_ast$Program_t*) l0)->f_decls, l6);
	l8 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l17 = vader_array_length(((vader_array_t*) l8));
	l18 = INT64_C(0);
	while ((l18 < l17)) {
		vader_array_t* _a25_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l18)
		l9 = vader_array_ref_load_obj(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l18);
		vader_front_resolver$collect_decl(l7, l9, l1, l2, l3, l4, l5, l6);
		l18 = (l18 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$collect_module_no_index(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l5, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l4 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(741u, 0u, VADER_ARRAY_KIND_REF, 2479u);
	l5 = (void*) _a5_arr;
	t0 = vader_front_resolver$collect_module(l0, l1, l1, l2, l3, l5, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$concat_file_decls(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l3, l4, l6, l7;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		{ void* __vret = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t1)->f_program)->f_decls; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
	l1 = (void*) _a1_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t1)->f_program)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l8 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
			vader_array_push_ref((vader_array_t*) l1, l8);
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_front_resolver$count_sam_synthetics(void* l0) {
	int64_t l1, l3, l4;
	void* l2;
	void* t0;
	bool t1;
	l1 = INT64_C(0);
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = ((vader_struct_toolchain_ast$FnDecl_t*) t0)->f_sam_synthetic;
		if (t1) {
			l1 = vader_chk_add(i64, l1, INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
	}
	return l1;
}

void* vader_front_resolver$decl_symbol(void* l0, void* l1) {
	void* l2;
	void* t0;
	l2 = toolchain_ast$decl_name_span(l1);
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = vader_front_resolver$symbol_declared_at(l0, l2);
	return t0;
}

static void* vader_front_resolver$declaration_index(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	int64_t l5, l6, l7, l8;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &l4, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_U64, 1161u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__u64__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__u64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1710u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_symbols;
	l3 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l5];
		t1 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		if (((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_kind != INT32_C(0)) {
			vader_front_resolver$index_declaration(l1, l2);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_fn_overloads;
	l3 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol___t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol___t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol___t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
		t0 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l5];
		t1 = t0.payload.s;
		vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l5);
		l7 = vader_array_length(((vader_array_t*) l2));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l8);
			vader_front_resolver$index_declaration(l1, l9);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$declare_field_loop(void* l0, void* l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int32_t l7;
	bool t0;
	vader_string_t t1 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l5, &l6, &l8, &l9, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1877u)) {
		if (((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_intrinsic != INT32_C(11)) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		t0 = std_core$is_empty__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_args);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
		l4 = concat_2(t1, 603u);
		l5 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_span;
		l5 = vader_front_resolver$mint_local(l0, (uint8_t) 9, l4, l5);
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_args));
		if ((t2 > INT64_C(1))) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_args);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(1))
			l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(1));
			vader_front_resolver$bound_by(l0, l5, l6);
		}
		l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_field_loops;
		l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_args);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
		l9 = vader_front_resolver$skipped_decorators(l3, l4);
		vader_struct_vader_front_resolver$FieldLoop_t* _a2_obj = (vader_struct_vader_front_resolver$FieldLoop_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$FieldLoop_t));
		vader_obj_header_init(_a2_obj, 2470u);
		_a2_obj->f_field_type = l5;
		_a2_obj->f_owner = l8;
		_a2_obj->f_skipped = l9;
		l5 = (void*) _a2_obj;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l6, l7, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$declare_impl_self(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	uint64_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_for_type);
	l2 = vader_front_resolver$mint_local(l0, (uint8_t) 5, 1111u, l2);
	l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_impl_self_aliases;
	l4 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_span);
	std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l3, l4, l2);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$declare_loop_local(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_immutable_locals;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
	std_collections$Map$std_core$IndexSet$set_at__i32__vader_front_resolver_ConstLocal(l2, l3, (uint8_t) 1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$declare_trait_self(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	uint64_t l6;
	int32_t l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
	l3 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_name;
	l4 = vader_front_resolver$lookup(l2, l3);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = l4;
	if (!(((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_kind != INT32_C(3))) {
		l4 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_name_span;
		l4 = vader_front_resolver$mint_local(l0, (uint8_t) 9, 1111u, l4);
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
		l6 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_name_span);
		std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l5, l6, l2);
		l5 = vader_front_resolver$trait_self_bound(l1);
		vader_front_resolver$bound_by(l0, l4, l5);
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_trait_self_params;
		l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l5, l7, l4);
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_front_resolver$declare_type_param(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	uint64_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l4, &l6, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_name;
	l3 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_span;
	l3 = vader_front_resolver$mint_local(l0, (uint8_t) 9, l2, l3);
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
	l5 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_span);
	std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l4, l5, l3);
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
	l2 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_name;
	vader_front_resolver$bind(l4, l2, l3);
	l4 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_bound;
	vader_front_resolver$walk_opt_expr(l0, l4);
	l4 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_default;
	vader_front_resolver$walk_opt_expr(l0, l4);
	l6 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_bound;
	if (l6 == NULL) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l6;
	l4 = vader_front_resolver$checked_bound(l0, l1, l4);
	vader_front_resolver$bound_by(l0, l3, l4);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$declared_by(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	bool l3;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = false;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	{
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			t1 = __lambda_vader_front_resolver_15(t0);
			if (t1) {
				l3 = true;
				goto end_9;
			}
			l5 = (l5 + INT64_C(1));
		}
		l3 = false;
	} end_9: ;
	if (!(l3)) {
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l2 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(443u, 0u, VADER_ARRAY_KIND_REF, 1746u);
		l6 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l7 = (void*) _a3_arr;
		vader_struct_std_collections$Map__string__std_collections_Set_string__t* _a4_obj = (vader_struct_std_collections$Map__string__std_collections_Set_string__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__std_collections_Set_string__t));
		vader_obj_header_init(_a4_obj, 1651u);
		_a4_obj->f_ekeys = l2;
		_a4_obj->f_evals = l6;
		_a4_obj->f_index = l7;
		_a4_obj->f_mask = INT64_C(0);
		_a4_obj->f_grow_at = INT64_C(0);
		_a4_obj->f_size = INT64_C(0);
		_a4_obj->f_tombs = INT64_C(0);
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_resolver$declared_decorators(l0);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$declared_decorators(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	int64_t l4, l5, l15, l16, l18, l19;
	vader_string_t l7 = 0;
	vader_string_t l13 = 0;
	vader_string_t l22 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 15u, .natoms = 3u };
	void* gc_roots[18] = {
		&l0, &l1, &l2, &l3, &l6, &l8, &l9, &l10, &l11, &l12, &l14, &l17, &l20, &l21, &t0, &l7, &l13,
		&l22,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(443u, 0u, VADER_ARRAY_KIND_REF, 1746u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__std_collections_Set_string__t* _a3_obj = (vader_struct_std_collections$Map__string__std_collections_Set_string__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__std_collections_Set_string__t));
	vader_obj_header_init(_a3_obj, 1651u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = l0;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l3 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l3)->f_found)->f_name;
		l8 = std_collections$Map$std_core$Index$at__string__std_collections_Set_string_(l1, l7);
		if (l8 == NULL) {
			vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
			l9 = (void*) _a5_arr;
			vader_array_t* _a6_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
			l10 = (void*) _a6_arr;
			vader_array_t* _a7_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
			l11 = (void*) _a7_arr;
			vader_struct_std_collections$Map__string__bool_t* _a8_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
			vader_obj_header_init(_a8_obj, 1633u);
			_a8_obj->f_ekeys = l9;
			_a8_obj->f_evals = l10;
			_a8_obj->f_index = l11;
			_a8_obj->f_mask = INT64_C(0);
			_a8_obj->f_grow_at = INT64_C(0);
			_a8_obj->f_size = INT64_C(0);
			_a8_obj->f_tombs = INT64_C(0);
			t0 = (void*) _a8_obj;
			vader_struct_std_collections$Set__string_t* _a9_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
			vader_obj_header_init(_a9_obj, 1746u);
			_a9_obj->f_inner = t0;
			l12 = (void*) _a9_obj;
			l13 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l3)->f_found)->f_name;
			std_collections$Map$std_core$IndexSet$set_at__string__std_collections_Set_string_(l1, l13, l12);
			l6 = l12;
		} else {
			l6 = l8;
		}
		l14 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l3)->f_sources;
		l15 = vader_array_length(((vader_array_t*) l14));
		l16 = INT64_C(0);
		while ((l16 < l15)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l14);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l16)
			t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l16);
			l17 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
			l18 = vader_array_length(((vader_array_t*) l17));
			l19 = INT64_C(0);
			while ((l19 < l18)) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l19)
				l20 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l19);
				if ((l20 != NULL && ((vader_obj_header_t*) l20)->type_index == 1906u)) {
					l21 = l20;
					t1 = toolchain_ast$is_decorator(l21);
					if (t1) {
						l22 = ((vader_struct_toolchain_ast$StructDecl_t*) l21)->f_name;
						std_collections$add__string(l6, l22);
					}
				}
				l19 = (l19 + INT64_C(1));
				VADER_POLL()
			}
			l16 = (l16 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$declared_in(void* l0, vader_string_t l1, vader_string_t l2) {
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l3, &t1, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_collections$Map$std_core$Index$at__string__std_collections_Set_string_(l0, l1);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t0 = std_collections$Set$std_core$Contains$contains__string(l3, l2);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_toolchain_stage$DecoratorOrigin_t* _a0_obj = (vader_struct_toolchain_stage$DecoratorOrigin_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$DecoratorOrigin_t));
	vader_obj_header_init(_a0_obj, 1981u);
	_a0_obj->f_module = l1;
	_a0_obj->f_name = l2;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$declared_interceptors(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	void* l24 = NULL;
	int64_t l4, l5, l8, l9, l11, l12;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	vader_string_t l22 = 0;
	vader_string_t l23 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u, .natoms = 4u };
	void* gc_roots[20] = {
		&l0, &l1, &l2, &l3, &l6, &l7, &l10, &l13, &l14, &l15, &l16, &l17, &l18, &l21, &l24, &t0,
		&l19, &l20, &l22, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(743u, 0u, VADER_ARRAY_KIND_REF, 2481u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_sources;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l10 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
			l11 = vader_array_length(((vader_array_t*) l10));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l12)
				l13 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l12);
				if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 1906u)) {
					l14 = l13;
					l16 = toolchain_ast$find_compiler_decorator(((vader_struct_toolchain_ast$StructDecl_t*) l14)->f_decorators, (uint8_t) 14);
					if (l16 == NULL) {
						l12 = (l12 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l15 = l16;
					l18 = vader_front_resolver$around_of(((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_sources, l14, l15, l1);
					if (l18 == NULL) {
						l12 = (l12 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l17 = l18;
					l19 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_found)->f_name;
					l20 = ((vader_struct_toolchain_ast$StructDecl_t*) l14)->f_name;
					vader_struct_toolchain_stage$DecoratorOrigin_t* _a4_obj = (vader_struct_toolchain_stage$DecoratorOrigin_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$DecoratorOrigin_t));
					vader_obj_header_init(_a4_obj, 1981u);
					_a4_obj->f_module = l19;
					_a4_obj->f_name = l20;
					l21 = (void*) _a4_obj;
					l22 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$AroundFunction_t*) l17)->f_function)->f_name;
					l23 = ((vader_struct_vader_front_resolver$AroundFunction_t*) l17)->f_state;
					vader_struct_vader_front_resolver$Interceptor_t* _a5_obj = (vader_struct_vader_front_resolver$Interceptor_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Interceptor_t));
					vader_obj_header_init(_a5_obj, 2481u);
					_a5_obj->f_origin = l21;
					_a5_obj->f_around = l22;
					_a5_obj->f_state = l23;
					l24 = (void*) _a5_obj;
					vader_array_push_ref((vader_array_t*) l2, l24);
				}
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$declared_name(void* l0) {
	vader_box_t l1;
	vader_string_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1861u)) {
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		l1 = vader_box_string(1153u, t0);
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1906u)) {
		t0 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name;
		l1 = vader_box_string(1153u, t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1852u)) {
		t0 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_name;
		l1 = vader_box_string(1153u, t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1915u)) {
		t0 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name;
		l1 = vader_box_string(1153u, t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1917u)) {
		t0 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_name;
		l1 = vader_box_string(1153u, t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		t0 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_name;
		l1 = vader_box_string(1153u, t0);
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1826u || ((vader_obj_header_t*) l0)->type_index == 1870u || ((vader_obj_header_t*) l0)->type_index == 1871u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL);
	}
	return l1;
}

static vader_box_t vader_front_resolver$declared_name_through(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	bool l8;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l7, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1922u)) {
		{ vader_box_t __vret = vader_box_string(1153u, l1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1845u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((vader_struct_toolchain_ast$DestructureImport_t*) l0)->f_names;
	vader_struct___lambda_env_vader_front_resolver_33_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_33_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_33_t));
	vader_obj_header_init(_a0_obj, 1351u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	l4 = vader_box_obj(0u, NULL).payload.obj;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	{
		while ((l6 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
			t0 = __lambda_vader_front_resolver_32(l3, l7);
			if (t0) {
				l4 = l7;
				goto end_27;
			}
			l6 = (l6 + INT64_C(1));
		}
		l4 = vader_box_obj(0u, NULL).payload.obj;
	} end_27: ;
	l2 = l4;
	if (!(l2 == NULL)) {
		t1 = ((vader_struct_toolchain_ast$ImportName_t*) l2)->f_name;
		{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_toolchain_ast$DestructureImport_t*) l0)->f_names;
	vader_struct___lambda_env_vader_front_resolver_35_t* _a2_obj = (vader_struct___lambda_env_vader_front_resolver_35_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_35_t));
	vader_obj_header_init(_a2_obj, 1352u);
	_a2_obj->f_cap_0 = l1;
	l3 = (void*) _a2_obj;
	l8 = false;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	{
		while ((l6 < l5)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l4 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
			t0 = __lambda_vader_front_resolver_34(l3, l4);
			if (t0) {
				l8 = true;
				goto end_79;
			}
			l6 = (l6 + INT64_C(1));
		}
		l8 = false;
	} end_79: ;
	if (!(l8)) {
		{ vader_box_t __vret = vader_box_string(1153u, l1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static bool vader_front_resolver$declared_outside_lambda(void* l0, vader_string_t l1) {
	int32_t l2;
	vader_box_t l3;
	int32_t t0;
	l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_lambda_frame;
	if (l3.tag == 0u) {
		return false;
	}
	l2 = ((int32_t) l3.payload.i);
	t0 = vader_front_resolver$lookup_frame_index(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope, l1);
	return (t0 < l2);
}

static void* vader_front_resolver$declared_roots(void) {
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
	t0 = __atomic_load_n(&vader_global$vader_front_resolver$declared_roots$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_front_resolver$declared_roots$instance;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_front_resolver$declared_roots$gate, __ATOMIC_ACQUIRE);
	if (t1 == NULL) {
		std_runtime_scheduler$lock_gates();
		t1 = __atomic_load_n(&vader_global$vader_front_resolver$declared_roots$gate, __ATOMIC_ACQUIRE);
		t2 = std_runtime_scheduler$gate_or_new(t1);
		__atomic_store_n(&vader_global$vader_front_resolver$declared_roots$gate, t2, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t1 = __atomic_load_n(&vader_global$vader_front_resolver$declared_roots$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t1);
	l1 = (void*) &vader_fn_static_vader_front_resolver$declared_roots$keep;
	t3 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t3)) {
		vader_host_std_core$Runtime$panic(3692u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_front_resolver$declared_roots$instance;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_front_resolver$declared_roots$keep(void) {
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_front_resolver$declared_roots$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_front_resolver$declared_roots$singleton();
		vader_global$vader_front_resolver$declared_roots$instance = t1;
		__atomic_store_n(&vader_global$vader_front_resolver$declared_roots$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$declared_roots$singleton(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string___t* _a3_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a3_obj, 1653u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$declares_type(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1906u)) {
		l1 = true;
	} else {
		l1 = (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1852u);
	}
	if (l1) {
		return true;
	}
	return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1917u);
}

static int64_t vader_front_resolver$declaring_id(void* l0) {
	void* l1;
	int64_t t0;
	l1 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_owner;
	if (l1 == NULL) {
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_decl)->f_id;
		return t0;
	}
	t0 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_id;
	return t0;
}

void* vader_front_resolver$decorators_above_module(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l3, l4, l6, l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = __lambda_vader_front_resolver_37(t0);
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			vader_array_push_ref((vader_array_t*) l2, l8);
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$dependency_of(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	vader_string_t l4 = 0;
	int64_t l5, l7;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &t1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_resolver$package_folders(l1, l2);
	t0 = vader_array_length(((vader_array_t*) l3));
	if (!(t0 != INT64_C(1))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		t1 = vader_front_resolver$package_in(l0, l1, l6);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_core_wit$wit_package_text(l2);
	l5 = (int64_t) vader_string_byte_len(l4);
	l6 = (void*) vader_buffer_new((size_t) (INT64_C(51) + l5));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l6, l5, 3536u);
	l5 = std_core$write_string_at(l6, l5, l4);
	l5 = std_core$write_string_at(l6, l5, 1660u);
	l7 = vader_array_length(((vader_array_t*) l3));
	l5 = std_core$write_int(l6, l5, l7);
	l5 = std_core$write_string_at(l6, l5, 185u);
	l4 = std_core$finish_buffer(l6, l5);
	vader_struct_vader_core_wit$WitSpan_t* _a1_obj = (vader_struct_vader_core_wit$WitSpan_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitSpan_t));
	vader_obj_header_init(_a1_obj, 2251u);
	_a1_obj->f_file = 0u;
	_a1_obj->f_line = INT32_C(1);
	_a1_obj->f_column = INT32_C(1);
	l3 = (void*) _a1_obj;
	vader_struct_vader_core_wit$WitError_t* _a2_obj = (vader_struct_vader_core_wit$WitError_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitError_t));
	vader_obj_header_init(_a2_obj, 2220u);
	_a2_obj->f_message = l4;
	_a2_obj->f_span = l3;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$detect_cycles(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l11 = 0;
	vader_string_t l14 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 3u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l3, &l4, &l5, &l9, &l10, &l12, &l13, &l8, &l11, &l14 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_modules;
	l4 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_index;
	vader_front_resolver$detect_import_cycles(l3, l4, l2);
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a4_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1628u);
	_a4_obj->f_ekeys = l3;
	_a4_obj->f_evals = l4;
	_a4_obj->f_index = l5;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a4_obj;
	VADER_SATB_REF((vader_struct_vader_front_resolver$LoadState_t*) l0, ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_cycles);
	((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_cycles = l3;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$LoadState_t*) l0);
	l6 = vader_array_length(((vader_array_t*) l2));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l3 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l8 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l3)->f_primary)->f_start)->f_file;
		l5 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l8);
		if (l5 == NULL) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l4 = l5;
		l10 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_cycles;
		l11 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_id;
		l12 = std_collections$Map$std_core$Index$at__string__AnyObject(l10, l11);
		if (l12 == NULL) {
			vader_array_t* _a6_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
			l9 = (void*) _a6_arr;
		} else {
			l9 = l12;
		}
		vader_array_push_ref((vader_array_t*) l9, l3);
		l13 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_cycles;
		l14 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_id;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l13, l14, l9);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$detect_import_cycles(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &t1, &l9, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__i32_t* _a3_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a3_obj, 1634u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l4 = l0;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l7];
		l9 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l10 = l9;
		t0 = std_collections$Map$std_core$Index$at__string__i32(l3, l10);
		if (t0.tag == 0u) {
			vader_front_resolver$walk_import_cycle(l10, l0, l1, l3, l2);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_front_resolver$diagnose_import_path(vader_string_t l0, void* l1, vader_string_t l2, void* l3, void* l4, void* l5) {
	bool l6;
	vader_string_t l7 = 0;
	void* l8 = NULL;
	vader_box_t l9 = vader_box_null();
	bool t0;
	vader_string_t t1 = 0;
	uint8_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 4u };
	void* gc_roots[10] = { &l9, &l1, &l3, &l4, &l5, &l8, &l0, &l2, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_string$starts_with(l0, 567u);
	if (t0) {
		l6 = true;
	} else {
		l6 = std_string$starts_with(l0, 564u);
	}
	if (l6) {
		l7 = concat_3(1468u, l0, 1468u);
		l8 = toolchain_diagnostics$resolver_error((uint8_t) 18, l1, l7);
		vader_array_push_ref((vader_array_t*) l5, l8);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if (l0 == l2) {
		l7 = concat_3(1468u, l0, 1468u);
		l8 = toolchain_diagnostics$resolver_error((uint8_t) 17, l1, l7);
		vader_array_push_ref((vader_array_t*) l5, l8);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	if (l0 == 3733u) {
		if (l2 != 3733u) {
			t1 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_start)->f_file;
			t0 = vader_front_resolver$is_generated_file(t1);
			if (!(t0)) {
				l8 = toolchain_diagnostics$resolver_error((uint8_t) 20, l1, 0u);
				vader_array_push_ref((vader_array_t*) l5, l8);
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
			}
		}
	}
	t0 = std_string$starts_with(l0, 4071u);
	if (t0) {
		t0 = std_string$starts_with(l2, 4071u);
		if (!(t0)) {
			t2 = vader_front_resolver$importer_origin(l3, l2);
			if (t2 == INT32_C(1)) {
				l7 = concat_5(1468u, l2, 1724u, l0, 1468u);
				l8 = toolchain_diagnostics$resolver_error((uint8_t) 25, l1, l7);
				vader_array_push_ref((vader_array_t*) l5, l8);
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
			}
		}
	}
	t0 = std_collections$is_empty__string__AnyObject(l3);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l8 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l0);
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2467u)) {
		t1 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l8)->f_folder;
		{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l8 == NULL)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l9 = vader_front_resolver$misplaced_module_at(l0, l4);
	if (l9.tag == 0u) {
		l7 = concat_3(1468u, l0, 1468u);
		l8 = toolchain_diagnostics$resolver_error((uint8_t) 0, l1, l7);
		vader_array_push_ref((vader_array_t*) l5, l8);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l7 = l9.payload.s;
	l7 = concat_5(1468u, l0, 1925u, l7, 369u);
	l8 = toolchain_diagnostics$resolver_error((uint8_t) 0, l1, l7);
	vader_array_push_ref((vader_array_t*) l5, l8);
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

vader_string_t vader_front_resolver$dir_of(vader_string_t l0) {
	vader_string_t t0, t1;
	t0 = std_path$to_path(l0);
	t1 = std_path$parent(t0);
	return t1;
}

static void* vader_front_resolver$discarded_bodies(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l6, l7, l8, l9;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(464u, 0u, VADER_ARRAY_KIND_REF, 1861u);
	l2 = (void*) _a0_arr;
	if (l1 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l1;
	vader_array_t* _a1_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(758u, 0u, VADER_ARRAY_KIND_REF, 2513u);
	l5 = (void*) _a2_arr;
	l3 = vader_front_resolver$select_target_bodies(l0, l3, l4, l5);
	l4 = l0;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l8 = vader_array_length(((vader_array_t*) l5));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l9);
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 1861u)) {
				l11 = l10;
				t0 = vader_front_resolver$target_selectors(((vader_struct_toolchain_ast$FnDecl_t*) l11)->f_decorators);
				if (t0 == NULL) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t1 = vader_front_resolver$body_survives(l11, l3);
				if (t1) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				vader_array_push_ref((vader_array_t*) l2, l11);
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$drain_load_queue(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l22 = NULL;
	bool l5;
	int64_t l8, l9, l16, l17;
	vader_string_t l13 = 0;
	vader_string_t l21 = 0;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u, .natoms = 2u };
	void* gc_roots[18] = {
		&l0, &l1, &l2, &l3, &l4, &l6, &l7, &l10, &l11, &l12, &l14, &l15, &l18, &l19, &l20, &l22,
		&l13, &l21,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_host_std_core$Runtime$deep_copy__std_collections_Map_string__string_(((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_overlay);
	l3 = vader_front_resolver$unloaded(l0, l1);
	for (;;) {
		t0 = vader_array_length(((vader_array_t*) l3));
		if ((t0 > INT64_C(0))) {
			l4 = vader_front_resolver$with_written_texts(l2, l3);
			l5 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_keep_docs;
			l6 = vader_front_resolver$parse_level(l3, l4, l5);
			vader_array_t* _a0_arr = vader_array_new(735u, 0u, VADER_ARRAY_KIND_REF, 2467u);
			l7 = (void*) _a0_arr;
			l8 = INT64_C(0);
			l9 = vader_array_length(((vader_array_t*) l3));
			while ((l8 < l9)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
				l10 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
				vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
				l11 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
				vader_front_resolver$ingest_module(l0, l10, l11);
				l12 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_modules;
				l13 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l10)->f_folder;
				l14 = std_collections$Map$std_core$Index$at__string__AnyObject(l12, l13);
				if (l14 == NULL) {
					l8 = (l8 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l15 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l14)->f_collected)->f_import_paths;
				l16 = vader_array_length(((vader_array_t*) l15));
				l17 = INT64_C(0);
				while ((l17 < l16)) {
					vader_array_t* _a3_slotarr = ((vader_array_t*) l15);
					VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l17)
					l18 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l17);
					l20 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_index;
					l21 = ((vader_struct_vader_front_resolver$ImportPath_t*) l18)->f_path;
					l22 = std_collections$Map$std_core$Index$at__string__AnyObject(l20, l21);
					if (l22 == NULL) {
						l17 = (l17 + INT64_C(1));
						continue;
					}
					l19 = l22;
					vader_array_push_ref((vader_array_t*) l7, l19);
					l17 = (l17 + INT64_C(1));
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
			}
			l3 = vader_front_resolver$unloaded(l0, l7);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$driver_names(void* l0, vader_box_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	int64_t l7, l8;
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 5u };
	void* gc_roots[12] = { &l1, &t1, &l0, &l2, &l3, &l4, &l5, &l6, &l9, &l10, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string_t* _a3_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a3_obj, 1652u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__string_t* _a7_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a7_obj, 1652u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l4;
	_a7_obj->f_index = l5;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	vader_struct_vader_front_resolver$DriverNames_t* _a8_obj = (vader_struct_vader_front_resolver$DriverNames_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DriverNames_t));
	vader_obj_header_init(_a8_obj, 2468u);
	_a8_obj->f_sent = l2;
	_a8_obj->f_read = l3;
	l2 = (void*) _a8_obj;
	t0 = vader_front_resolver$records_folder(l1);
	l6 = vader_front_resolver$normalized_path(t0);
	l3 = l0;
	l7 = vader_array_length(((vader_array_t*) l3));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l8)
		t1 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l8];
		l9 = t1.payload.s;
		t2 = vader_front_resolver$is_generated_file(l9);
		if (t2) {
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = vader_front_resolver$normalized_path(l9);
		l11 = toolchain_diagnostics$relative_to(l10, l6);
		if (l11 != l10) {
			if (l11 != l9) {
				std_collections$Map$std_core$IndexSet$set_at__string__string(((vader_struct_vader_front_resolver$DriverNames_t*) l2)->f_sent, l9, l11);
				std_collections$Map$std_core$IndexSet$set_at__string__string(((vader_struct_vader_front_resolver$DriverNames_t*) l2)->f_read, l11, l9);
			}
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$driver_request(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l6, l7;
	vader_string_t l10 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l9, &t1, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	l2 = ((vader_struct_toolchain_stage$BodyRequest_t*) l1)->f_decl;
	l3 = ((vader_struct_toolchain_stage$BodyRequest_t*) l1)->f_owner;
	l4 = ((vader_struct_toolchain_stage$BodyRequest_t*) l0)->f_declarations;
	vader_array_t* _a0_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
	l5 = (void*) _a0_arr;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		t0 = toolchain_protocol$crosses(l8);
		if (t0) {
			l9 = l8;
			vader_array_push_ref((vader_array_t*) l5, l9);
		}
		l7 = (l7 + INT64_C(1));
	}
	l10 = ((vader_struct_toolchain_stage$BodyRequest_t*) l1)->f_module_name;
	vader_struct_toolchain_stage$BodyRequest_t* _a2_obj = (vader_struct_toolchain_stage$BodyRequest_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$BodyRequest_t));
	vader_obj_header_init(_a2_obj, 1978u);
	_a2_obj->f_decl = l2;
	_a2_obj->f_owner = l3;
	_a2_obj->f_declarations = l5;
	_a2_obj->f_module_name = l10;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$driver_sources(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int64_t l3, l4, l9, l13, l14;
	vader_string_t l7 = 0;
	int64_t t0;
	bool t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 2u };
	void* gc_roots[15] = {
		&l0, &l1, &l2, &l5, &l6, &l8, &l10, &l11, &l12, &l15, &l16, &l17, &t3, &l7, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_stage$Sources_t*) l0)->f_files));
	vader_array_t* _a0_arr = vader_array_reserve(475u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1894u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_toolchain_stage$Sources_t*) l0)->f_files;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = l5;
		l7 = ((vader_struct_toolchain_ast$Program_t*) l6)->f_file;
		l8 = ((vader_struct_toolchain_ast$Program_t*) l6)->f_span;
		l9 = ((vader_struct_toolchain_ast$Program_t*) l6)->f_id;
		l10 = ((vader_struct_toolchain_ast$Program_t*) l6)->f_module;
		l11 = ((vader_struct_toolchain_ast$Program_t*) l5)->f_decls;
		vader_array_t* _a2_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
		l12 = (void*) _a2_arr;
		l13 = vader_array_length(((vader_array_t*) l11));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l15 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l14);
			t1 = toolchain_protocol$crosses(l15);
			if (t1) {
				l16 = l15;
				vader_array_push_ref((vader_array_t*) l12, l16);
			}
			l14 = (l14 + INT64_C(1));
		}
		vader_struct_toolchain_ast$Program_t* _a4_obj = (vader_struct_toolchain_ast$Program_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$Program_t));
		vader_obj_header_init(_a4_obj, 1894u);
		_a4_obj->f_file = l7;
		_a4_obj->f_span = l8;
		_a4_obj->f_id = l9;
		_a4_obj->f_module = l10;
		_a4_obj->f_decls = l12;
		l17 = (void*) _a4_obj;
		vader_array_push_ref((vader_array_t*) l1, l17);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t2 = ((vader_struct_toolchain_stage$Sources_t*) l0)->f_module_name;
	vader_struct_toolchain_stage$Sources_t* _a5_obj = (vader_struct_toolchain_stage$Sources_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Sources_t));
	vader_obj_header_init(_a5_obj, 1990u);
	_a5_obj->f_module_name = t2;
	_a5_obj->f_files = l1;
	t3 = (void*) _a5_obj;
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$driver_stages(void) {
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
	t0 = __atomic_load_n(&vader_global$vader_front_resolver$driver_stages$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_front_resolver$driver_stages$instance;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_front_resolver$driver_stages$gate, __ATOMIC_ACQUIRE);
	if (t1 == NULL) {
		std_runtime_scheduler$lock_gates();
		t1 = __atomic_load_n(&vader_global$vader_front_resolver$driver_stages$gate, __ATOMIC_ACQUIRE);
		t2 = std_runtime_scheduler$gate_or_new(t1);
		__atomic_store_n(&vader_global$vader_front_resolver$driver_stages$gate, t2, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t1 = __atomic_load_n(&vader_global$vader_front_resolver$driver_stages$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t1);
	l1 = (void*) &vader_fn_static_vader_front_resolver$driver_stages$keep;
	t3 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t3)) {
		vader_host_std_core$Runtime$panic(3693u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_front_resolver$driver_stages$instance;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_front_resolver$driver_stages$keep(void) {
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_front_resolver$driver_stages$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_front_resolver$driver_stages$singleton();
		vader_global$vader_front_resolver$driver_stages$instance = t1;
		__atomic_store_n(&vader_global$vader_front_resolver$driver_stages$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$driver_stages$singleton(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$enter_file(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
	l3 = ((vader_struct_vader_front_resolver$FileScope_t*) l1)->f_root;
	l2 = vader_front_resolver$swap_root(l2, l3);
	l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_ambiguous;
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_overloaded;
	l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_wildcards;
	vader_struct_vader_front_resolver$FileScope_t* _a0_obj = (vader_struct_vader_front_resolver$FileScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$FileScope_t));
	vader_obj_header_init(_a0_obj, 2472u);
	_a0_obj->f_root = l2;
	_a0_obj->f_ambiguous = l3;
	_a0_obj->f_overloaded = l4;
	_a0_obj->f_wildcards = l5;
	l2 = (void*) _a0_obj;
	l3 = ((vader_struct_vader_front_resolver$FileScope_t*) l1)->f_ambiguous;
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_ambiguous);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_ambiguous = l3;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	l3 = ((vader_struct_vader_front_resolver$FileScope_t*) l1)->f_overloaded;
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_overloaded);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_overloaded = l3;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	l3 = ((vader_struct_vader_front_resolver$FileScope_t*) l1)->f_wildcards;
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_wildcards);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_wildcards = l3;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$entry_folder_of(vader_string_t l0) {
	vader_string_t l1 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_fs$exists(l0);
	if (t0) {
		t0 = std_fs$is_dir(l0);
		if (t0) {
			{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l1 = vader_front_resolver$dir_of(l0);
	if (!(l1 == 0u)) {
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 558u; }
}

static void* vader_front_resolver$entry_namespace(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3, l7;
	vader_box_t l4 = vader_box_null();
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l4, &l2, &t1, &l0, &l1, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_resolver$IncludePath_t* _a0_obj = (vader_struct_vader_front_resolver$IncludePath_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$IncludePath_t));
	vader_obj_header_init(_a0_obj, 2479u);
	_a0_obj->f_dir = l1;
	_a0_obj->f_prefix = l0;
	_a0_obj->f_merge = false;
	_a0_obj->f_origin = (uint8_t) 0;
	l2 = (void*) _a0_obj;
	l4 = std_string$index_of(l0, 47u, INT64_C(0));
	if (l4.tag == 0u) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((int64_t) l4.payload.i);
	l5 = std_string$trim_suffix(l1, 607u);
	if (l5 != l0) {
		l6 = concat_2(607u, l0);
		t0 = std_string$ends_with(l5, l6);
		if (!(t0)) {
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l7 = (int64_t) vader_string_byte_len(l0);
	l6 = vader_string_byte_slice(l0, l3, l7);
	l5 = std_string$trim_suffix(l5, l6);
	l6 = vader_string_byte_slice(l0, INT64_C(0), l3);
	vader_struct_vader_front_resolver$IncludePath_t* _a1_obj = (vader_struct_vader_front_resolver$IncludePath_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$IncludePath_t));
	vader_obj_header_init(_a1_obj, 2479u);
	_a1_obj->f_dir = l5;
	_a1_obj->f_prefix = l6;
	_a1_obj->f_merge = false;
	_a1_obj->f_origin = (uint8_t) 0;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$exports_only_functions(void* l0, void* l1, vader_string_t l2) {
	void* l3;
	void* l7;
	void* l8;
	int64_t l4, l5;
	vader_string_t l6;
	vader_box_t t0;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		l6 = t0.payload.s;
		l7 = std_collections$Map$std_core$Index$at__string__AnyObject(l0, l6);
		if (l7 == NULL) {
			l5 = (l5 + INT64_C(1));
			continue;
		}
		l8 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l7)->f_collected)->f_symbols, l2);
		if (l8 == NULL) {
			l5 = (l5 + INT64_C(1));
			continue;
		}
		if (((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_kind != INT32_C(0)) {
			return false;
		}
		l5 = (l5 + INT64_C(1));
	}
	return true;
}

static void* vader_front_resolver$failed(void* l0, void* l1) {
	bool l2;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l0)->f_of_toolchain;
	vader_array_t* _a0_arr = vader_array_new(486u, 1u, VADER_ARRAY_KIND_REF, 1928u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l1;
	l3 = (void*) _a0_arr;
	vader_struct_toolchain_stage$ModuleSource_t* _a1_obj = (vader_struct_toolchain_stage$ModuleSource_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$ModuleSource_t));
	vader_obj_header_init(_a1_obj, 1986u);
	_a1_obj->f_text = 0u;
	_a1_obj->f_of_toolchain = l2;
	_a1_obj->f_diagnostics = l3;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$field_equality(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((((vader_struct_toolchain_ast$StructField_t*) l0)->f_ty != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$StructField_t*) l0)->f_ty)->type_index == 1825u))) {
		l1 = ((vader_struct_toolchain_ast$StructField_t*) l0)->f_name;
		l2 = ((vader_struct_toolchain_ast$StructField_t*) l0)->f_name;
		t0 = concat_4(3670u, l1, 121u, l2);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((vader_struct_toolchain_ast$StructField_t*) l0)->f_name;
	l2 = ((vader_struct_toolchain_ast$StructField_t*) l0)->f_name;
	t0 = concat_5(1334u, l1, 530u, l2, 449u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$fields_of(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l6, l7;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 3u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l8, &t0, &l9, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(480u, 0u, VADER_ARRAY_KIND_REF, 1913u);
	l3 = (void*) _a0_arr;
	l4 = toolchain_ast$held_fields(l1, l2, l3);
	l5 = l3;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		l8 = ((vader_struct_toolchain_ast$StructSpread_t*) t0)->f_span;
		l9 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
		l10 = concat_3(1468u, l9, 1523u);
		l11 = concat_2(3237u, l10);
		vader_front_resolver$refuse(l0, l8, l11);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t1 = std_core$is_empty__toolchain_ast_StructSpread(l3);
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$file_imports(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l3, l4;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l2, &l5, &l6, &l7, &l8, &t1, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_files;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = ((vader_struct_vader_front_resolver$FileImports_t*) l5)->f_file;
		if (t0 == l1) {
			{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = (l4 + INT64_C(1));
	}
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__string___t* _a5_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a5_obj, 1653u);
	_a5_obj->f_ekeys = l5;
	_a5_obj->f_evals = l6;
	_a5_obj->f_index = l7;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a5_obj;
	vader_array_t* _a6_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l7 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a8_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a9_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a9_obj, 1628u);
	_a9_obj->f_ekeys = l6;
	_a9_obj->f_evals = l7;
	_a9_obj->f_index = l8;
	_a9_obj->f_mask = INT64_C(0);
	_a9_obj->f_grow_at = INT64_C(0);
	_a9_obj->f_size = INT64_C(0);
	_a9_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a9_obj;
	vader_struct_vader_front_resolver$FileImports_t* _a10_obj = (vader_struct_vader_front_resolver$FileImports_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$FileImports_t));
	vader_obj_header_init(_a10_obj, 2471u);
	_a10_obj->f_file = l1;
	_a10_obj->f_paths = l2;
	_a10_obj->f_excludes = l5;
	_a10_obj->f_bindings = l6;
	t1 = (void*) _a10_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$file_of(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_span)->f_start)->f_file;
	return t0;
}

static void* vader_front_resolver$file_root_scope(void* l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int64_t l9, l10;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 2u };
	void* gc_roots[13] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l13, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l6 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l5;
	_a3_obj->f_evals = l6;
	_a3_obj->f_index = l7;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a3_obj;
	l6 = l0;
	l7 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l9];
		l11 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l9);
		l12 = l11;
		l13 = l6;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l5, l12, l13);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_front_resolver$FileImports_t*) l2)->f_bindings;
	l7 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
		t0 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l9];
		l11 = t0.payload.s;
		vader_array_t* _a7_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l9);
		l12 = l11;
		l13 = l6;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l5, l12, l13);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_symbols;
	l7 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l9)
		t0 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l9];
		l11 = t0.payload.s;
		vader_array_t* _a9_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l9);
		l12 = l11;
		l13 = l6;
		t1 = vader_core_symbol$is_compiler_decorator_symbol(l13);
		if (!(t1)) {
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l5, l12, l13);
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = l4;
	l7 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
		t0 = vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) l9];
		l11 = t0.payload.s;
		vader_array_t* _a11_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l9);
		l12 = l11;
		l13 = l6;
		std_collections$get_or_put__string__vader_core_symbol_Symbol(l5, l12, l13);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_front_resolver$FileImports_t*) l2)->f_paths;
	l7 = ((vader_struct_vader_front_resolver$FileImports_t*) l2)->f_excludes;
	vader_front_resolver$seed_wildcard_exports(l5, l3, l6, l7);
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$file_scope(void* l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l8, l9;
	vader_string_t l10 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 11u, .natoms = 1u };
	void* gc_roots[13] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l11, &l12, &t1, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_front_resolver$FileImports_t*) l0)->f_paths;
	l6 = ((vader_struct_vader_front_resolver$FileImports_t*) l0)->f_excludes;
	l5 = vader_front_resolver$wildcard_ambiguities(l2, l5, l6, l3);
	vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, 3733u);
	l6 = (void*) _a0_arr;
	l7 = ((vader_struct_vader_front_resolver$FileImports_t*) l0)->f_paths;
	vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l7);
	vader_array_t* _a1_arr = vader_array_new(745u, 0u, VADER_ARRAY_KIND_REF, 2486u);
	l7 = (void*) _a1_arr;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
		t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l9];
		l10 = t0.payload.s;
		l12 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l10);
		if (l12 == NULL) {
			l9 = (l9 + INT64_C(1));
			continue;
		}
		l11 = l12;
		vader_array_push_ref((vader_array_t*) l7, l11);
		l9 = (l9 + INT64_C(1));
	}
	l6 = vader_front_resolver$file_root_scope(l4, l1, l0, l2, l3);
	l11 = vader_front_resolver$function_clashes(l2, l5);
	vader_struct_vader_front_resolver$FileScope_t* _a3_obj = (vader_struct_vader_front_resolver$FileScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$FileScope_t));
	vader_obj_header_init(_a3_obj, 2472u);
	_a3_obj->f_root = l6;
	_a3_obj->f_ambiguous = l5;
	_a3_obj->f_overloaded = l11;
	_a3_obj->f_wildcards = l7;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_front_resolver$find_core_module_id(void* l0) {
	vader_box_t t0;
	t0 = vader_front_resolver$find_module_id(l0, 3733u);
	return t0;
}

static void* vader_front_resolver$find_impl_trait_decl(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5, void* l6) {
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	vader_string_t l10 = 0;
	uint8_t l11;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 1u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l12, &t0, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l7 = (void*) _a0_arr;
	vader_struct_vader_front_resolver$TraitLookup_t* _a1_obj = (vader_struct_vader_front_resolver$TraitLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TraitLookup_t));
	vader_obj_header_init(_a1_obj, 2512u);
	_a1_obj->f_trait_decl = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_other_kind = 0u;
	_a1_obj->f_hidden = false;
	_a1_obj->f_args = l7;
	l7 = (void*) _a1_obj;
	l8 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_collected;
	l9 = vader_front_resolver$trait_in_file_scope(l0, l8, l3, l4);
	if (l9 == NULL) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l9;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1859u)) {
		if (((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_visibility == INT32_C(1)) {
			vader_array_t* _a2_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
			l9 = (void*) _a2_arr;
			vader_struct_vader_front_resolver$TraitLookup_t* _a3_obj = (vader_struct_vader_front_resolver$TraitLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TraitLookup_t));
			vader_obj_header_init(_a3_obj, 2512u);
			_a3_obj->f_trait_decl = vader_box_obj(0u, NULL).payload.obj;
			_a3_obj->f_other_kind = 0u;
			_a3_obj->f_hidden = true;
			_a3_obj->f_args = l9;
			t0 = (void*) _a3_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if (((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_kind != INT32_C(3)) {
		l11 = ((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_kind;
		if (l11 == INT32_C(1)) {
			l10 = 2249u;
		} else if (l11 == INT32_C(2)) {
			l10 = 2330u;
		} else if (l11 == INT32_C(5)) {
			l10 = 2317u;
		} else {
			l10 = 0u;
		}
		vader_array_t* _a4_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
		l9 = (void*) _a4_arr;
		vader_struct_vader_front_resolver$TraitLookup_t* _a5_obj = (vader_struct_vader_front_resolver$TraitLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TraitLookup_t));
		vader_obj_header_init(_a5_obj, 2512u);
		_a5_obj->f_trait_decl = vader_box_obj(0u, NULL).payload.obj;
		_a5_obj->f_other_kind = l10;
		_a5_obj->f_hidden = false;
		_a5_obj->f_args = l9;
		t0 = (void*) _a5_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l5)->f_modules;
	l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_module;
	l12 = std_collections$Map$std_core$Index$at__string__AnyObject(l12, l10);
	if (l12 == NULL) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = l12;
	l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_name;
	l8 = vader_front_resolver$trait_named(l9, l10);
	if (l8 == NULL) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_resolver$through_aliases(l8, l9, l1, l4, l5, l6);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_front_resolver$find_module_id(void* l0, vader_string_t l1) {
	void* l2;
	void* l3;
	void* l4;
	int64_t l5, l6;
	vader_string_t l7, l8;
	vader_box_t t0;
	vader_string_t t1;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		l7 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = l7;
		t1 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_module_name;
		if (t1 == l1) {
			return vader_box_string(1153u, l8);
		}
		l5 = (l5 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

vader_box_t vader_front_resolver$find_scheduler_module_id(void* l0) {
	vader_box_t t0;
	t0 = vader_front_resolver$find_module_id(l0, 3736u);
	return t0;
}

static vader_string_t vader_front_resolver$for_type_display_name(void* l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1825u)) {
		t0 = vader_front_resolver$for_type_display_name(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_element);
		t1 = concat_2(t0, 1374u);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1865u)) {
		if ((((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee)->type_index == 1866u)) {
			t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee)->f_name;
			{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return 725u; }
	}
	{ vader_gc_top = gc_frame.prev; return 725u; }
}

static int32_t vader_front_resolver$frame_count(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames));
	return ((int32_t) (int64_t) t0);
}

static vader_string_t vader_front_resolver$framed_source(vader_string_t l0, vader_string_t l1, vader_string_t l2, vader_string_t l3) {
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = concat_5(610u, l0, 461u, l1, 1947u);
	if (!(l2 == 1449u)) {
		t0 = concat_5(l4, 18u, l2, 359u, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = concat_3(l4, 2u, l3);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$function_clashes(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &t0, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	l3 = l1;
	l4 = ((vader_struct_std_collections$Map__string__string___t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__string___t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__string___t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l6];
		l8 = t1.payload.s;
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		l9 = l8;
		l10 = l3;
		t2 = vader_front_resolver$exports_only_functions(l0, l10, l9);
		if (t2) {
			std_collections$add__string(l2, l9);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$function_named(void* l0, vader_string_t l1) {
	void* l2;
	void* l5;
	void* l8;
	void* l9;
	int64_t l3, l4, l6, l7;
	void* t0;
	vader_string_t t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1861u)) {
				l9 = l8;
				t1 = ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_name;
				if (t1 == l1) {
					return l9;
				}
			}
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

void* vader_front_resolver$generated_code(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int64_t l6, l7, l13, l14;
	uint8_t l8;
	vader_string_t l9 = 0;
	vader_string_t l11 = 0;
	vader_string_t l17 = 0;
	vader_string_t l18 = 0;
	vader_string_t l21 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 6u };
	void* gc_roots[20] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l12, &l15, &l16, &l19, &l20, &t0, &l9, &l11, &l17,
		&l18, &l21, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(738u, 0u, VADER_ARRAY_KIND_REF, 2475u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l4 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__bool_t* _a5_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a5_obj, 1633u);
	_a5_obj->f_ekeys = l3;
	_a5_obj->f_evals = l4;
	_a5_obj->f_index = l5;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a5_obj;
	vader_struct_std_collections$Set__string_t* _a6_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a6_obj, 1746u);
	_a6_obj->f_inner = t0;
	l3 = (void*) _a6_obj;
	vader_struct_vader_front_resolver$GeneratedCode_t* _a7_obj = (vader_struct_vader_front_resolver$GeneratedCode_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$GeneratedCode_t));
	vader_obj_header_init(_a7_obj, 2474u);
	_a7_obj->f_sources = l1;
	_a7_obj->f_origins = l2;
	_a7_obj->f_shipped_interfaces = l3;
	l1 = (void*) _a7_obj;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l6)
		t1 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l6];
		t2 = t1.payload.s;
		vader_array_t* _a9_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l6)
		l2 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l6);
		l8 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_origin;
		{
			if (l8 == INT32_C(1)) {
				t2 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_id;
				t3 = vader_front_resolver$is_wit_module_file(t2);
				if (!(t3)) {
					goto end_56;
				}
			}
			l5 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) l1)->f_origins;
			l9 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_module_name;
			vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1153u, l9));
			if (((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_origin == INT32_C(1)) {
				l10 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) l1)->f_shipped_interfaces;
				l11 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_id;
				std_collections$add__string(l10, l11);
			}
			l12 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_files;
			l13 = vader_array_length(((vader_array_t*) l12));
			l14 = INT64_C(0);
			while ((l14 < l13)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l14)
				l15 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l14);
				t2 = ((vader_struct_vader_front_resolver$SourceFile_t*) l15)->f_path;
				t3 = vader_front_resolver$is_generated_file(t2);
				if (t3) {
					l16 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) l1)->f_sources;
					l17 = ((vader_struct_vader_front_resolver$SourceFile_t*) l15)->f_path;
					l18 = ((vader_struct_vader_front_resolver$SourceFile_t*) l15)->f_content;
					vader_struct_vader_front_resolver$GeneratedSource_t* _a11_obj = (vader_struct_vader_front_resolver$GeneratedSource_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$GeneratedSource_t));
					vader_obj_header_init(_a11_obj, 2475u);
					_a11_obj->f_file = l17;
					_a11_obj->f_content = l18;
					l19 = (void*) _a11_obj;
					vader_array_push_ref((vader_array_t*) l16, l19);
				} else {
					l20 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) l1)->f_origins;
					l21 = ((vader_struct_vader_front_resolver$SourceFile_t*) l15)->f_path;
					vader_array_push_scalar((vader_array_t*) l20, vader_box_string(1153u, l21));
				}
				l14 = (l14 + INT64_C(1));
			}
		} end_56: ;
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) l1)->f_sources;
	l3 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_given_bodies;
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l3);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$generated_file(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = concat_4(702u, l0, 640u, l1);
	return t0;
}

static vader_string_t vader_front_resolver$generated_root_for(vader_box_t l0) {
	vader_string_t l1 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1153u) {
		l1 = l0.payload.s;
	} else {
		if (!(l0.tag == 0u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = std_env$current_working_directory();
	}
	l1 = vader_front_resolver$join_path(l1, 2510u);
	t0 = std_fs$is_dir(l1);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$graft_body(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int64_t l4, l5, l7, l13;
	vader_string_t l14 = 0;
	bool l18, l22, l23, l24, l25;
	uint8_t l21;
	int64_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u, .natoms = 1u };
	void* gc_roots[17] = {
		&l0, &l1, &l2, &l3, &l6, &l8, &l9, &l10, &l11, &l12, &l15, &l16, &l17, &l19, &l20, &t2,
		&l14,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators));
	vader_array_t* _a0_arr = vader_array_reserve(457u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1838u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		vader_array_push_ref((vader_array_t*) l2, l6);
		l5 = (l5 + INT64_C(1));
	}
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_decorators;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		t1 = vader_front_resolver$provides_body(l6);
		if (t1) {
			vader_array_push_ref((vader_array_t*) l2, l6);
		}
		l5 = (l5 + INT64_C(1));
	}
	vader_array_t* _a3_arr = vader_array_new(465u, 0u, VADER_ARRAY_KIND_REF, 1862u);
	l3 = (void*) _a3_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params));
	while ((l4 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params));
		if ((l4 >= l7)) {
			vader_array_push_ref((vader_array_t*) l3, l6);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l8 = ((vader_struct_toolchain_ast$FnParam_t*) l6)->f_decorators;
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
		t2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l4);
		l9 = ((vader_struct_toolchain_ast$FnParam_t*) t2)->f_decorators;
		l10 = vader_front_resolver$with_crossing(l8, l9);
		l11 = l6;
		l12 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_span;
		l13 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_id;
		l14 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_name;
		l15 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_name_span;
		l16 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_ty;
		l17 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_default_value;
		l18 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_variadic;
		l19 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_pattern;
		vader_struct_toolchain_ast$FnParam_t* _a6_obj = (vader_struct_toolchain_ast$FnParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnParam_t));
		vader_obj_header_init(_a6_obj, 1862u);
		_a6_obj->f_span = l12;
		_a6_obj->f_id = l13;
		_a6_obj->f_name = l14;
		_a6_obj->f_name_span = l15;
		_a6_obj->f_ty = l16;
		_a6_obj->f_default_value = l17;
		_a6_obj->f_variadic = l18;
		_a6_obj->f_decorators = l10;
		_a6_obj->f_pattern = l19;
		l20 = (void*) _a6_obj;
		vader_array_push_ref((vader_array_t*) l3, l20);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_result_decorators;
	l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_result_decorators;
	l6 = vader_front_resolver$with_crossing(l6, l8);
	l8 = l0;
	l9 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_span;
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_id;
	l14 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_name;
	l10 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_name_span;
	l21 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_visibility;
	l11 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_type_params;
	l12 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_params_span;
	l15 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_return_type;
	l16 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_body;
	l18 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_sam_synthetic;
	l22 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_is_expression_bodied;
	l23 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_materialized;
	l24 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_comptime_synthetic;
	l25 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_trailing_comma;
	l17 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_ellipsis;
	l19 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_doc;
	l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_inherits;
	vader_struct_toolchain_ast$FnDecl_t* _a7_obj = (vader_struct_toolchain_ast$FnDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnDecl_t));
	vader_obj_header_init(_a7_obj, 1861u);
	_a7_obj->f_span = l9;
	_a7_obj->f_id = l4;
	_a7_obj->f_name = l14;
	_a7_obj->f_name_span = l10;
	_a7_obj->f_visibility = l21;
	_a7_obj->f_type_params = l11;
	_a7_obj->f_params = l3;
	_a7_obj->f_params_span = l12;
	_a7_obj->f_return_type = l15;
	_a7_obj->f_result_decorators = l6;
	_a7_obj->f_body = l16;
	_a7_obj->f_decorators = l2;
	_a7_obj->f_sam_synthetic = l18;
	_a7_obj->f_is_expression_bodied = l22;
	_a7_obj->f_materialized = l23;
	_a7_obj->f_comptime_synthetic = l24;
	_a7_obj->f_trailing_comma = l25;
	_a7_obj->f_ellipsis = l17;
	_a7_obj->f_doc = l19;
	_a7_obj->f_inherits = l8;
	t2 = (void*) _a7_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_front_resolver$has_impl_decl(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 1870u)) {
			return !(false);
		}
		l3 = (l3 + INT64_C(1));
	}
	return !(true);
}

static bool vader_front_resolver$has_module(void* l0, vader_string_t l1) {
	void* t0;
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l0, l1);
	return !(t0 == NULL);
}

static bool vader_front_resolver$has_reassignment(void* l0, void* l1) {
	void* l2;
	void* l5;
	void* l6;
	int64_t l3, l4;
	int32_t l7;
	bool t0;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_reassigned;
		l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l5)->f_id;
		t0 = std_collections$Set$std_core$Contains$contains__i32(l6, l7);
		if (t0) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static vader_box_t vader_front_resolver$home_root(vader_string_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_box_t l3 = vader_box_null();
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_env$get_env(1309u);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = l3.payload.s;
	if (l2 == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = vader_front_resolver$join_path(l2, l0);
	t0 = vader_front_resolver$join_path(l2, l1);
	t1 = std_fs$exists(t0);
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_box_t __vret = vader_box_string(1153u, l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$hook_diagnostic(void* l0) {
	uint8_t l1, l2;
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l4;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	int32_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 4u };
	void* gc_roots[8] = { &l0, &l3, &l7, &t0, &l5, &l6, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (uint8_t) 0;
	while ((l1 <= INT32_C(16))) {
		l2 = l1;
		l3 = (void*) &vader_data_3;
		l4 = ((int64_t) (uint8_t) l2);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) t0)->f_id;
		l6 = ((vader_struct_toolchain_protocol$ReportFrame_t*) l0)->f_code;
		if (l5 == l6) {
			l7 = ((vader_struct_toolchain_protocol$ReportFrame_t*) l0)->f_span;
			l8 = ((vader_struct_toolchain_protocol$ReportFrame_t*) l0)->f_detail;
			t0 = toolchain_diagnostics$hook_error(l2, l7, l8);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = ((l1 + INT32_C(1)) & INT32_C(255));
		l1 = (uint8_t) (int32_t) t1;
		VADER_POLL()
	}
	l5 = ((vader_struct_toolchain_protocol$ReportFrame_t*) l0)->f_code;
	t2 = concat_3(1468u, l5, 1687u);
	vader_struct_toolchain_protocol$ProtocolError_t* _a1_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
	vader_obj_header_init(_a1_obj, 1969u);
	_a1_obj->f_msg = t2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$immutable_fix(void* l0) {
	void* l1 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_resolver$MutableDecl_t*) l0)->f_typed;
	if (!(t0)) {
		vader_struct_toolchain_diagnostics$Edit_t* _a0_obj = (vader_struct_toolchain_diagnostics$Edit_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Edit_t));
		vader_obj_header_init(_a0_obj, 1929u);
		_a0_obj->f_span = ((vader_struct_vader_front_resolver$MutableDecl_t*) l0)->f_operator;
		_a0_obj->f_new_text = 89u;
		_a0_obj->f_expected = 689u;
		_a0_obj->f_whole_lines = false;
		t1 = (void*) _a0_obj;
		vader_array_t* _a1_arr = vader_array_new(487u, 1u, VADER_ARRAY_KIND_REF, 1929u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t1;
		l1 = (void*) _a1_arr;
		vader_struct_toolchain_diagnostics$Fix_t* _a2_obj = (vader_struct_toolchain_diagnostics$Fix_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Fix_t));
		vader_obj_header_init(_a2_obj, 1931u);
		_a2_obj->f_title = 2721u;
		_a2_obj->f_applicability = (uint8_t) 0;
		_a2_obj->f_edits = l1;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_toolchain_diagnostics$Edit_t* _a3_obj = (vader_struct_toolchain_diagnostics$Edit_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Edit_t));
	vader_obj_header_init(_a3_obj, 1929u);
	_a3_obj->f_span = ((vader_struct_vader_front_resolver$MutableDecl_t*) l0)->f_operator;
	_a3_obj->f_new_text = 641u;
	_a3_obj->f_expected = 710u;
	_a3_obj->f_whole_lines = false;
	t1 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(487u, 1u, VADER_ARRAY_KIND_REF, 1929u);
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t1;
	l1 = (void*) _a4_arr;
	vader_struct_toolchain_diagnostics$Fix_t* _a5_obj = (vader_struct_toolchain_diagnostics$Fix_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Fix_t));
	vader_obj_header_init(_a5_obj, 1931u);
	_a5_obj->f_title = 2722u;
	_a5_obj->f_applicability = (uint8_t) 0;
	_a5_obj->f_edits = l1;
	t1 = (void*) _a5_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$impl_head(vader_string_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l10 = 0;
	bool t0;
	vader_string_t t1 = 0;
	int64_t t2;
	void* t3 = NULL;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[12] = { &t4, &l1, &l3, &l4, &l8, &l9, &t3, &l0, &l2, &l7, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty__toolchain_ast_TypeParam(l1);
	if (t0) {
		t1 = concat_3(l0, 203u, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l1;
	t2 = vader_array_length(((vader_array_t*) l3));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a0_arr;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l7 = __lambda_vader_front_resolver_65(t3);
		vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1153u, l7));
		l6 = (l6 + INT64_C(1));
	}
	l3 = l4;
	l4 = l3;
	vader_struct___lambda_env_vader_front_resolver_67_t* _a2_obj = (vader_struct___lambda_env_vader_front_resolver_67_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_67_t));
	vader_obj_header_init(_a2_obj, 1365u);
	_a2_obj->f_cap_0 = l2;
	l8 = (void*) _a2_obj;
	t2 = vader_array_length(((vader_array_t*) l4));
	vader_array_t* _a3_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
	l9 = (void*) _a3_arr;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t4 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l6];
		l7 = t4.payload.s;
		l10 = __lambda_vader_front_resolver_66(l8, l7);
		vader_array_push_scalar((vader_array_t*) l9, vader_box_string(1153u, l10));
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l7 = std_string$join(l9, 499u);
	l10 = std_string$join(l3, 499u);
	t1 = concat_7(l0, 693u, l10, 718u, l7, 717u, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$implicit_modules(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &t1, &l0, &l1, &l2, &l3, &l4, &t0, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_state;
	if (l1 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	vader_struct___lambda_env_vader_front_resolver_28_t* _a1_obj = (vader_struct___lambda_env_vader_front_resolver_28_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_28_t));
	vader_obj_header_init(_a1_obj, 1350u);
	_a1_obj->f_cap_0 = l1;
	l1 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a2_arr;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t1 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l5];
		l7 = t1.payload.s;
		t2 = __lambda_vader_front_resolver_27(l1, l7);
		if (t2) {
			l8 = l7;
			vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l8));
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$import_paths_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l3, l4, l6, l7;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l5, &l8, &l10, &l11, &t0, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(740u, 0u, VADER_ARRAY_KIND_REF, 2477u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1871u)) {
				t1 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
				if (t1 != 0u) {
					l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_path;
					l10 = ((vader_struct_toolchain_ast$ImportDecl_t*) l8)->f_span;
					vader_struct_vader_front_resolver$ImportPath_t* _a3_obj = (vader_struct_vader_front_resolver$ImportPath_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ImportPath_t));
					vader_obj_header_init(_a3_obj, 2477u);
					_a3_obj->f_path = l9;
					_a3_obj->f_span = l10;
					l11 = (void*) _a3_obj;
					vader_array_push_ref((vader_array_t*) l1, l11);
				}
			}
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$imported_module(void* l0, vader_string_t l1) {
	void* l2;
	vader_string_t t0;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_state;
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL);
	}
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$LoadState_t*) l2)->f_index, l1);
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l2)->f_folder;
	return vader_box_string(1153u, t0);
}

static uint8_t vader_front_resolver$importer_origin(void* l0, vader_string_t l1) {
	void* l2;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(l0, l1);
	if (l2 == NULL) {
		return (uint8_t) 0;
	}
	return ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l2)->f_origin;
}

static vader_string_t vader_front_resolver$imports_text(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l3, l4, l9, l10;
	vader_string_t l8 = 0;
	vader_string_t l11 = 0;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l5, &l6, &l7, &t0, &l8, &l11, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_decls;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1871u)) {
			l6 = l5;
			t1 = std_core$is_empty__toolchain_ast_Decorator(((vader_struct_toolchain_ast$ImportDecl_t*) l6)->f_decorators);
			if (t1) {
				l7 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$ImportDecl_t*) l6)->f_span)->f_start;
			} else {
				vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$ImportDecl_t*) l6)->f_decorators);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(0))
				t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0));
				l7 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$Decorator_t*) t0)->f_span)->f_start;
			}
			l8 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_content;
			l9 = ((vader_struct_toolchain_span$Position_t*) l7)->f_offset;
			l10 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$ImportDecl_t*) l6)->f_span)->f_end)->f_offset;
			l11 = vader_string_byte_slice(l8, l9, l10);
			std_string__builder$append(l1, l11);
			std_string__builder$append(l1, 2u);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$include_paths(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(741u, 1u, VADER_ARRAY_KIND_REF, 2479u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	l3 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l1);
	if (l2 != 0u) {
		vader_struct_vader_front_resolver$IncludePath_t* _a1_obj = (vader_struct_vader_front_resolver$IncludePath_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$IncludePath_t));
		vader_obj_header_init(_a1_obj, 2479u);
		_a1_obj->f_dir = l2;
		_a1_obj->f_prefix = 0u;
		_a1_obj->f_merge = true;
		_a1_obj->f_origin = (uint8_t) 0;
		l4 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) l3, l4);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$index_declaration(void* l0, void* l1) {
	void* l2 = NULL;
	uint64_t l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_defined_at;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = toolchain_span$Span$std_core$Hash$hash(l2);
	std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l0, l3, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$ingest_module(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	vader_string_t l13 = 0;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 1u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l1)->f_files));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = vader_front_resolver$number_module_files(l0, l2);
	t0 = vader_array_length(((vader_array_t*) l3));
	if (!(t0 == INT64_C(0))) {
		l3 = vader_front_resolver$tested_or_not(l0, l1, l3);
		l4 = ((vader_struct_vader_front_resolver$Untested_t*) l3)->f_files;
		l5 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_selected_target;
		l5 = vader_front_resolver$discarded_bodies(l4, l5);
		vader_array_t* _a0_arr = vader_array_new(758u, 0u, VADER_ARRAY_KIND_REF, 2513u);
		l6 = (void*) _a0_arr;
		l7 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_selected_target;
		l8 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags;
		l7 = vader_front_resolver$select_target_bodies(l4, l7, l8, l6);
		l8 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_bases;
		l9 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_index;
		l10 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_overlay;
		l11 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags;
		l12 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_module_server;
		vader_front_resolver$preresolve_imports(l7, l8, l9, l10, l11, l12);
		l4 = vader_front_resolver$target_declarations(l4);
		l8 = ((vader_struct_vader_front_resolver$Untested_t*) l3)->f_cut;
		l3 = ((vader_struct_vader_front_resolver$Untested_t*) l3)->f_reached_by_tests;
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l9 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(744u, 0u, VADER_ARRAY_KIND_REF, 2483u);
		l10 = (void*) _a2_arr;
		vader_struct_vader_front_resolver$DeferredModule_t* _a3_obj = (vader_struct_vader_front_resolver$DeferredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DeferredModule_t));
		vader_obj_header_init(_a3_obj, 2466u);
		_a3_obj->f_found = l1;
		_a3_obj->f_sources = l7;
		_a3_obj->f_discarded_bodies = l5;
		_a3_obj->f_target_decls = l4;
		_a3_obj->f_files_without_tests = l8;
		_a3_obj->f_reached_by_tests = l3;
		_a3_obj->f_trimmed = false;
		_a3_obj->f_lost_impl_traits = l9;
		_a3_obj->f_late = l10;
		_a3_obj->f_uncovered = l6;
		l3 = (void*) _a3_obj;
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred, l3);
		l4 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_modules;
		l13 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l1)->f_folder;
		vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l5 = (void*) _a4_arr;
		vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
		l6 = (void*) _a5_arr;
		vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l8 = (void*) _a6_arr;
		vader_struct_std_collections$Map__string__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
		vader_obj_header_init(_a7_obj, 1628u);
		_a7_obj->f_ekeys = l5;
		_a7_obj->f_evals = l6;
		_a7_obj->f_index = l8;
		_a7_obj->f_mask = INT64_C(0);
		_a7_obj->f_grow_at = INT64_C(0);
		_a7_obj->f_size = INT64_C(0);
		_a7_obj->f_tombs = INT64_C(0);
		l5 = (void*) _a7_obj;
		vader_array_t* _a8_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l6 = (void*) _a8_arr;
		vader_array_t* _a9_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
		l8 = (void*) _a9_arr;
		vader_array_t* _a10_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l9 = (void*) _a10_arr;
		vader_struct_std_collections$Map__string__AnyObject_t* _a11_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
		vader_obj_header_init(_a11_obj, 1628u);
		_a11_obj->f_ekeys = l6;
		_a11_obj->f_evals = l8;
		_a11_obj->f_index = l9;
		_a11_obj->f_mask = INT64_C(0);
		_a11_obj->f_grow_at = INT64_C(0);
		_a11_obj->f_size = INT64_C(0);
		_a11_obj->f_tombs = INT64_C(0);
		l6 = (void*) _a11_obj;
		vader_array_t* _a12_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l8 = (void*) _a12_arr;
		vader_array_t* _a13_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
		l9 = (void*) _a13_arr;
		vader_array_t* _a14_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l10 = (void*) _a14_arr;
		vader_struct_std_collections$Map__i32__AnyObject_t* _a15_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
		vader_obj_header_init(_a15_obj, 1529u);
		_a15_obj->f_ekeys = l8;
		_a15_obj->f_evals = l9;
		_a15_obj->f_index = l10;
		_a15_obj->f_mask = INT64_C(0);
		_a15_obj->f_grow_at = INT64_C(0);
		_a15_obj->f_size = INT64_C(0);
		_a15_obj->f_tombs = INT64_C(0);
		l8 = (void*) _a15_obj;
		l7 = vader_front_resolver$import_paths_of(l7);
		vader_array_t* _a16_arr = vader_array_new(737u, 0u, VADER_ARRAY_KIND_REF, 2471u);
		l9 = (void*) _a16_arr;
		vader_struct_vader_front_resolver$CollectedModule_t* _a17_obj = (vader_struct_vader_front_resolver$CollectedModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$CollectedModule_t));
		vader_obj_header_init(_a17_obj, 2462u);
		_a17_obj->f_symbols = l5;
		_a17_obj->f_fn_overloads = l6;
		_a17_obj->f_imports = l8;
		_a17_obj->f_import_paths = l7;
		_a17_obj->f_files = l9;
		l5 = (void*) _a17_obj;
		l3 = vader_front_resolver$loaded_module(l0, l3, l5);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l4, l13, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$intercept_functions(void* l0, vader_box_t l1, void* l2, void* l3, int64_t l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int64_t l7, l8, l12, l13;
	vader_string_t l15 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 11u, .natoms = 1u };
	void* gc_roots[13] = { &l1, &l0, &l2, &l3, &l5, &l6, &l9, &l10, &l11, &l14, &l16, &l17, &l15 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_front_resolver$declared_interceptors(l0, l3);
	t0 = std_core$is_empty__vader_front_resolver_Interceptor(l5);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = vader_front_resolver$declared_decorators(l0);
	l7 = l4;
	l8 = vader_array_length(((vader_array_t*) l0));
	while ((l7 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		vader_array_t* _a1_arr = vader_array_new(754u, 0u, VADER_ARRAY_KIND_REF, 2506u);
		l10 = (void*) _a1_arr;
		l11 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l9)->f_sources;
		l12 = vader_array_length(((vader_array_t*) l11));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l13)
			l14 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l13);
			l15 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l9)->f_found)->f_name;
			l16 = vader_front_resolver$wrap_file(l14, l15, l1, l5, l6, l2, l3);
			if (!(l16 == NULL)) {
				l17 = l16;
				vader_array_push_ref((vader_array_t*) l10, l17);
			}
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		vader_array_push_all((vader_array_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l9)->f_sources, (vader_array_t*) l10);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$interceptions_of(void* l0, vader_string_t l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	int64_t l7, l8, l13, l14;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 3u };
	void* gc_roots[15] = {
		&l0, &l2, &l3, &l4, &l5, &l6, &l9, &l10, &l11, &l12, &l15, &l18, &l1, &l16, &l17,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(742u, 0u, VADER_ARRAY_KIND_REF, 2480u);
	l5 = (void*) _a0_arr;
	l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l2)->f_decorators;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		l11 = vader_front_resolver$written_origin(l0, l1, l9, l4);
		if (l11 == NULL) {
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = l11;
		l12 = l3;
		l13 = vader_array_length(((vader_array_t*) l12));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l14)
			l15 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l14);
			t0 = toolchain_stage$same_origin(((vader_struct_vader_front_resolver$Interceptor_t*) l15)->f_origin, l10);
			if (t0) {
				l16 = vader_front_resolver$qualifier_of(l9);
				l17 = ((vader_struct_toolchain_ast$Decorator_t*) l9)->f_name;
				vader_struct_vader_front_resolver$Interception_t* _a3_obj = (vader_struct_vader_front_resolver$Interception_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Interception_t));
				vader_obj_header_init(_a3_obj, 2480u);
				_a3_obj->f_interceptor = l15;
				_a3_obj->f_qualifier = l16;
				_a3_obj->f_name = l17;
				l18 = (void*) _a3_obj;
				vader_array_push_ref((vader_array_t*) l5, l18);
			}
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$interface_name_of(vader_string_t l0) {
	int64_t l1, l4, l7;
	vader_box_t l2 = vader_box_null();
	vader_string_t l3 = 0;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 5u };
	void* gc_roots[7] = { &l2, &t0, &l0, &l3, &l5, &l6, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_string$last_index_of(l0, 47u, INT64_C(0));
	if (l2.tag == 0u) {
		l1 = INT64_C(-1);
	} else {
		l1 = ((int64_t) l2.payload.i);
	}
	l3 = vader_string_byte_slice(l0, INT64_C(0), l1);
	l1 = vader_chk_add(i64, l1, INT64_C(1));
	l4 = (int64_t) vader_string_byte_len(l0);
	l5 = vader_string_byte_slice(l0, l1, l4);
	l2 = std_string$last_index_of(l3, 58u, INT64_C(0));
	if (l2.tag == 0u) {
		l1 = INT64_C(-1);
	} else {
		l1 = ((int64_t) l2.payload.i);
	}
	l2 = std_string$index_of(l5, 64u, INT64_C(0));
	if (l2.tag == 0u) {
		l4 = (int64_t) vader_string_byte_len(l5);
	} else {
		l4 = ((int64_t) l2.payload.i);
	}
	l6 = vader_string_byte_slice(l5, INT64_C(0), l4);
	l7 = (int64_t) vader_string_byte_len(l5);
	if ((l4 < l7)) {
		l4 = vader_chk_add(i64, l4, INT64_C(1));
		l7 = (int64_t) vader_string_byte_len(l5);
		l5 = vader_string_byte_slice(l5, l4, l7);
	} else {
		l5 = 0u;
	}
	l8 = vader_string_byte_slice(l3, INT64_C(0), l1);
	l1 = vader_chk_add(i64, l1, INT64_C(1));
	l4 = (int64_t) vader_string_byte_len(l3);
	l3 = vader_string_byte_slice(l3, l1, l4);
	vader_struct_vader_core_wit$WitPackageName_t* _a0_obj = (vader_struct_vader_core_wit$WitPackageName_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitPackageName_t));
	vader_obj_header_init(_a0_obj, 2240u);
	_a0_obj->f_namespace = l8;
	_a0_obj->f_name = l3;
	_a0_obj->f_version = l5;
	t0 = (void*) _a0_obj;
	vader_struct_vader_front_resolver$InterfaceName_t* _a1_obj = (vader_struct_vader_front_resolver$InterfaceName_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$InterfaceName_t));
	vader_obj_header_init(_a1_obj, 2482u);
	_a1_obj->f_package = t0;
	_a1_obj->f_interface = l6;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$io_error(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l2, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_wit$WitSpan_t* _a0_obj = (vader_struct_vader_core_wit$WitSpan_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitSpan_t));
	vader_obj_header_init(_a0_obj, 2251u);
	_a0_obj->f_file = l0;
	_a0_obj->f_line = INT32_C(1);
	_a0_obj->f_column = INT32_C(1);
	l2 = (void*) _a0_obj;
	vader_struct_vader_core_wit$WitError_t* _a1_obj = (vader_struct_vader_core_wit$WitError_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitError_t));
	vader_obj_header_init(_a1_obj, 2220u);
	_a1_obj->f_message = l1;
	_a1_obj->f_span = l2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_front_resolver$is_auto_impl(void* l0) {
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type))->f_start)->f_file;
	t1 = vader_front_resolver$is_generated_by(t0, 2442u);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$is_core_file(void* l0) {
	void* l1;
	vader_string_t t0;
	l1 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_module;
	if (l1 == NULL) {
		return false;
	}
	t0 = ((vader_struct_toolchain_ast$ModuleDecl_t*) l1)->f_name;
	return t0 == 3733u;
}

static bool vader_front_resolver$is_generated_by(vader_string_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_3(702u, l1, 640u);
	t0 = std_string$starts_with(l0, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_front_resolver$is_generated_file(vader_string_t l0) {
	bool t0;
	t0 = std_string$starts_with(l0, 702u);
	return t0;
}

static bool vader_front_resolver$is_host_bound(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_front_resolver$provides_body(t0);
		if (t1) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static bool vader_front_resolver$is_instance_of(void* l0, vader_string_t l1, void* l2) {
	int64_t l3, l4;
	void* l5;
	vader_string_t l6;
	bool t0;
	vader_box_t t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1865u)) {
		t0 = vader_front_resolver$is_named(((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee, l1);
		if (t0) {
			l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args));
			l4 = vader_array_length(((vader_array_t*) l2));
			if (l3 != l4) {
				return false;
			}
			l3 = INT64_C(0);
			l4 = vader_array_length(((vader_array_t*) l2));
			while ((l3 < l4)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
				l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
				vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l3];
				l6 = t1.payload.s;
				t0 = vader_front_resolver$is_named(l5, l6);
				if (!(t0)) {
					return false;
				}
				l3 = (l3 + INT64_C(1));
			}
			return true;
		}
		return false;
	}
	return false;
}

static bool vader_front_resolver$is_named(void* l0, vader_string_t l1) {
	vader_string_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_name;
		return t0 == l1;
	}
	return false;
}

static bool vader_front_resolver$is_own_type(void* l0, vader_string_t l1, void* l2, void* l3) {
	uint64_t l4;
	void* l5;
	vader_string_t t0;
	l4 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_span);
	l5 = std_collections$Map$std_core$Index$at__u64__AnyObject(l2, l4);
	if (l5 == NULL) {
		return false;
	}
	l5 = vader_front_resolver$resolve_import_redirect(l5, l3);
	if (((vader_struct_vader_core_symbol$Symbol_t*) l5)->f_kind != INT32_C(9)) {
		t0 = vader_front_resolver$owner_module(l5);
		return t0 == l1;
	}
	return false;
}

static bool vader_front_resolver$is_private_to(void* l0, vader_string_t l1) {
	if (l1 == 0u) {
		return false;
	}
	if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1836u || ((vader_obj_header_t*) l0)->type_index == 1861u)))) {
		return false;
	}
	return VADER_UNION_FIELD(uint8_t, vader_struct_toolchain_ast$ConstDecl_t, f_visibility, l0) == INT32_C(1);
}

static bool vader_front_resolver$is_proceed(void* l0, vader_string_t l1, vader_string_t l2) {
	int64_t t0;
	void* t1;
	bool t2;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1863u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_params));
		if (t0 != INT64_C(1)) {
			return false;
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		t2 = vader_front_resolver$is_named(t1, l1);
		if (t2) {
			t2 = vader_front_resolver$is_named(((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_return_type, l2);
			return t2;
		}
		return false;
	}
	return false;
}

bool vader_front_resolver$is_published_file(vader_string_t l0) {
	bool t0;
	t0 = vader_front_resolver$is_generated_by(l0, 3578u);
	return t0;
}

static bool vader_front_resolver$is_reached(void* l0, void* l1, void* l2) {
	vader_box_t l3;
	vader_string_t l4;
	bool t0;
	l3 = vader_front_resolver$declared_name(l0);
	if (!(l3.tag == 0u)) {
		l4 = l3.payload.s;
		t0 = std_collections$Set$std_core$Contains$contains__string(l1, l4);
		return t0;
	}
	l3 = vader_front_resolver$private_type_of(l0, l2);
	if (l3.tag == 0u) {
		return true;
	}
	l4 = l3.payload.s;
	t0 = std_collections$Set$std_core$Contains$contains__string(l1, l4);
	return t0;
}

static bool vader_front_resolver$is_reached_1(void* l0, vader_string_t l1, vader_string_t l2, void* l3) {
	bool l4;
	vader_string_t l5 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l3, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$Set$std_core$Contains$contains__string(l3, l1);
	if (t0) {
		t0 = vader_front_resolver$is_private_to(l0, l2);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
	}
	if (l2 != 0u) {
		l4 = !((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1870u));
	} else {
		l4 = false;
	}
	if (l4) {
		l5 = vader_front_reach$qualified_name(l2, l1);
		t0 = std_collections$Set$std_core$Contains$contains__string(l3, l5);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_front_resolver$is_test(void* l0) {
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$decl_decorators(l0);
	t1 = toolchain_ast$has_compiler_decorator(t0, (uint8_t) 23);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$is_trimmed(void* l0, void* l1) {
	bool l2, l3;
	void* l4;
	vader_string_t l5;
	vader_box_t l6;
	bool t0;
	if (((vader_struct_vader_front_resolver$DiscoveredModule_t*) l1)->f_origin == INT32_C(1)) {
		l2 = true;
	} else {
		t0 = std_collections$is_empty__string(((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_tested);
		if (!(t0)) {
			l4 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_tested;
			l5 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l1)->f_folder;
			t0 = std_collections$Set$std_core$Contains$contains__string(l4, l5);
			l3 = !(t0);
		} else {
			l3 = false;
		}
		l2 = l3;
	}
	if (l2) {
		l5 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l1)->f_folder;
		l6 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_prelude;
		return !(vader_box_eq(vader_box_string(1153u, l5), l6));
	}
	return false;
}

bool vader_front_resolver$is_wit_module_file(vader_string_t l0) {
	bool t0;
	t0 = vader_front_resolver$is_generated_by(l0, 4321u);
	return t0;
}

static bool vader_front_resolver$is_written_out(vader_string_t l0) {
	void* t0;
	bool t1;
	t0 = (void*) &vader_data_62;
	t1 = std_core$$array$Contains$contains__string(t0, l0);
	return t1;
}

vader_string_t vader_front_resolver$join_path(vader_string_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .natoms = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_string$trim_prefix(l1, 567u);
	if (l0 == 0u) {
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_path$to_path(l2);
	t1 = std_path$is_absolute(t0);
	if (t1) {
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = std_string$ends_with(l0, 607u);
	if (!(t1)) {
		t0 = concat_3(l0, 607u, l2);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = concat_2(l0, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_front_resolver$late_body_file(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_stage;
	l3 = vader_front_resolver$late_body_origin(l0, l1);
	t0 = vader_front_resolver$generated_file(l2, l3);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$late_body_origin(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l5 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l3, &l4, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$bodies_folder(l1);
	l3 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_decl;
	l4 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_owner;
	l5 = vader_front_resolver$late_fn_label(l3, l4);
	t0 = concat_3(l2, 607u, l5);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_front_resolver$late_body_source(void* l0, vader_string_t l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 6u };
	void* gc_roots[9] = { &l0, &l3, &l4, &l1, &l2, &l5, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_decl;
	l4 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_owner;
	l5 = vader_front_resolver$late_fn_label(l3, l4);
	l6 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_stage;
	t0 = concat_5(612u, l6, 1561u, l5, 1950u);
	l5 = concat_4(t0, 17u, l2, 2u);
	l6 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_stage;
	l7 = vader_front_resolver$late_body_origin(l0, l1);
	t0 = vader_front_resolver$framed_source(l6, l7, l1, l5);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$late_fn_label(void* l0, void* l1) {
	int32_t l2;
	vader_string_t l3 = 0;
	vader_string_t l8 = 0;
	int64_t l4, l6;
	void* l5 = NULL;
	vader_box_t l7 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[7] = { &l7, &l0, &l1, &l5, &l3, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_span)->f_start)->f_line;
	if (l1 == NULL) {
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		l4 = (int64_t) vader_string_byte_len(l3);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l5, l4, l3);
		l4 = std_core$write_string_at(l5, l4, 726u);
		l6 = ((int64_t) (int32_t) l2);
		l4 = std_core$write_int(l5, l4, l6);
		t0 = std_core$finish_buffer(l5, l4);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = toolchain_ast$impl_type_name(l1);
	if (l7.tag == 0u) {
		l3 = 3124u;
	} else {
		l3 = l7.payload.s;
	}
	l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
	l4 = (int64_t) vader_string_byte_len(l3);
	l6 = (int64_t) vader_string_byte_len(l8);
	l4 = (l4 + l6);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l5, l4, l3);
	l4 = std_core$write_string_at(l5, l4, 558u);
	l4 = std_core$write_string_at(l5, l4, l8);
	l4 = std_core$write_string_at(l5, l4, 726u);
	l6 = ((int64_t) (int32_t) l2);
	l4 = std_core$write_int(l5, l4, l6);
	t0 = std_core$finish_buffer(l5, l4);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$late_fns_of(void* l0, vader_string_t l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l6, l7, l11, l12;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 2u };
	void* gc_roots[11] = { &l0, &l3, &l4, &l5, &l8, &l9, &l10, &l13, &l14, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(744u, 0u, VADER_ARRAY_KIND_REF, 2483u);
	l3 = (void*) _a0_arr;
	vader_struct___lambda_env_vader_front_resolver_20_t* _a1_obj = (vader_struct___lambda_env_vader_front_resolver_20_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_20_t));
	vader_obj_header_init(_a1_obj, 1349u);
	_a1_obj->f_cap_0 = l3;
	_a1_obj->f_cap_1 = l1;
	_a1_obj->f_cap_2 = l2;
	l4 = (void*) _a1_obj;
	l5 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1861u)) {
			l9 = l8;
			__lambda_vader_front_resolver_19(l4, l9, vader_box_obj(0u, NULL).payload.obj);
		} else if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1870u)) {
			l10 = ((vader_struct_toolchain_ast$ImplDecl_t*) l8)->f_members;
			l11 = vader_array_length(((vader_array_t*) l10));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				l13 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l12);
				l14 = l8;
				__lambda_vader_front_resolver_19(l4, l13, l14);
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$layer_function(vader_string_t l0, int64_t l1, int64_t l2) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == INT64_C(1)) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 > l2))) {
		t0 = vader_core_mangle$ranked_generated_name(l0, (uint8_t) 3, l1);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_mangle$generated_name(l0, (uint8_t) 0);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$layer_origin(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l1, &l2, &t0, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span;
	l3 = ((vader_struct_vader_front_resolver$Interception_t*) l1)->f_qualifier;
	l4 = ((vader_struct_vader_front_resolver$Interception_t*) l1)->f_name;
	l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
	l3 = concat_6(3863u, l3, l4, 1858u, l5, 1468u);
	vader_struct_toolchain_diagnostics$Related_t* _a0_obj = (vader_struct_toolchain_diagnostics$Related_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Related_t));
	vader_obj_header_init(_a0_obj, 1932u);
	_a0_obj->f_span = l2;
	_a0_obj->f_message = l3;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$layer_text(void* l0, vader_string_t l1, vader_string_t l2, void* l3, void* l4, void* l5, int64_t l6) {
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l13 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l14 = NULL;
	void* l21 = NULL;
	int64_t l11, l12;
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 12u };
	void* gc_roots[21] = {
		&l0, &l3, &l4, &l5, &l9, &l10, &l14, &l21, &t1, &l1, &l2, &l7, &l8, &l13, &l15, &l16, &l17,
		&l18, &l19, &l20, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_content;
	l8 = toolchain_span$text_in(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l4), l7);
	l9 = ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_params;
	t0 = vader_array_length(((vader_array_t*) l9));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1153u);
	l10 = (void*) _a0_arr;
	l11 = vader_array_length(((vader_array_t*) l9));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l12);
		l13 = __lambda_vader_front_resolver_24(t1);
		vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1153u, l13));
		l12 = (l12 + INT64_C(1));
	}
	l9 = l10;
	l11 = vader_chk_sub(i64, l6, INT64_C(1));
	vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
	l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
	l13 = ((vader_struct_vader_front_resolver$Interception_t*) l10)->f_qualifier;
	l14 = ((vader_struct_vader_front_resolver$Interception_t*) l10)->f_interceptor;
	l15 = ((vader_struct_vader_front_resolver$Interception_t*) l10)->f_name;
	l15 = concat_2(l13, l15);
	l16 = ((vader_struct_vader_front_resolver$Interceptor_t*) l14)->f_state;
	l17 = vader_front_resolver$arguments_type(l7, l3);
	l16 = concat_7(l13, l16, 693u, l17, 499u, l8, 715u);
	t2 = ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name;
	l17 = vader_core_mangle$generated_name(t2, (uint8_t) 0);
	t2 = ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name;
	l18 = vader_core_mangle$ranked_generated_name(t2, (uint8_t) 1, l6);
	t2 = ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name;
	l19 = vader_core_mangle$ranked_generated_name(t2, (uint8_t) 2, l6);
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t1 = (void*) _a3_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a4_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a4_obj, 1808u);
	_a4_obj->f_parts = t1;
	l10 = (void*) _a4_obj;
	l20 = concat_2(l19, 101u);
	std_string__builder$append(l10, l20);
	l20 = concat_3(48u, l16, 2u);
	std_string__builder$append(l10, l20);
	l20 = concat_3(47u, l15, 716u);
	std_string__builder$append(l10, l20);
	std_string__builder$append(l10, 4382u);
	std_string__builder$append(l10, 750u);
	l19 = concat_4(l18, 97u, l19, 340u);
	std_string__builder$append(l10, l19);
	l16 = concat_3(40u, l16, 347u);
	std_string__builder$append(l10, l16);
	l16 = concat_3(39u, l15, 719u);
	std_string__builder$append(l10, l16);
	t2 = ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name;
	l16 = toolchain_lexer$quote_vader(t2);
	l16 = concat_3(30u, l16, 498u);
	std_string__builder$append(l10, l16);
	l16 = toolchain_lexer$quote_vader(l1);
	l16 = concat_3(33u, l16, 498u);
	std_string__builder$append(l10, l16);
	l16 = toolchain_lexer$quote_vader(l2);
	l16 = concat_3(29u, l16, 498u);
	std_string__builder$append(l10, l16);
	l21 = (void*) vader_buffer_new((size_t) INT64_C(38));
	l11 = INT64_C(0);
	l11 = std_core$write_string_at(l21, l11, 31u);
	t3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name_span)->f_start)->f_line;
	l12 = ((int64_t) (int32_t) t3);
	l11 = std_core$write_int(l21, l11, l12);
	l11 = std_core$write_string_at(l21, l11, 498u);
	l16 = std_core$finish_buffer(l21, l11);
	std_string__builder$append(l10, l16);
	l21 = (void*) vader_buffer_new((size_t) INT64_C(40));
	l11 = INT64_C(0);
	l11 = std_core$write_string_at(l21, l11, 28u);
	t3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name_span)->f_start)->f_column;
	l12 = ((int64_t) (int32_t) t3);
	l11 = std_core$write_int(l21, l11, l12);
	l11 = std_core$write_string_at(l21, l11, 498u);
	l16 = std_core$finish_buffer(l21, l11);
	std_string__builder$append(l10, l16);
	l15 = concat_5(32u, l17, 499u, l15, 476u);
	std_string__builder$append(l10, l15);
	std_string__builder$append(l10, 50u);
	std_string__builder$append(l10, 4382u);
	if (l6 == INT64_C(1)) {
		if (((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_visibility == INT32_C(0)) {
			std_string__builder$append(l10, 2877u);
		}
	}
	l15 = ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name;
	l11 = vader_array_length(((vader_array_t*) l5));
	l15 = vader_front_resolver$layer_function(l15, l6, l11);
	l16 = ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_name;
	l11 = vader_chk_add(i64, l6, INT64_C(1));
	l12 = vader_array_length(((vader_array_t*) l5));
	l16 = vader_front_resolver$layer_function(l16, l11, l12);
	l7 = toolchain_span$text_in(((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_params_span, l7);
	l7 = concat_6(l15, 95u, l7, 81u, l8, 340u);
	std_string__builder$append(l10, l7);
	l7 = concat_3(42u, l18, 435u);
	std_string__builder$append(l10, l7);
	l7 = ((vader_struct_vader_front_resolver$Interceptor_t*) l14)->f_around;
	l7 = concat_4(46u, l13, l7, 446u);
	std_string__builder$append(l10, l7);
	l7 = vader_front_resolver$tupled(l9);
	t0 = vader_array_length(((vader_array_t*) l9));
	l8 = vader_front_resolver$spread(t0);
	l7 = concat_6(l7, 500u, l16, 429u, l8, 474u);
	std_string__builder$append(l10, l7);
	std_string__builder$append(l10, 4382u);
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l10);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$leading_to(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	uint8_t l5;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l6, &l8, &t0, &l2, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_defined_at;
	if (l3 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l0;
	l5 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l4)->f_severity;
	l6 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l4)->f_code;
	l7 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l4)->f_detail;
	l8 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l4)->f_primary;
	vader_struct_toolchain_diagnostics$Related_t* _a0_obj = (vader_struct_toolchain_diagnostics$Related_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Related_t));
	vader_obj_header_init(_a0_obj, 1932u);
	_a0_obj->f_span = l3;
	_a0_obj->f_message = l2;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(489u, 1u, VADER_ARRAY_KIND_REF, 1932u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l3 = (void*) _a1_arr;
	l4 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l4)->f_fixes;
	vader_struct_toolchain_diagnostics$Diagnostic_t* _a2_obj = (vader_struct_toolchain_diagnostics$Diagnostic_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Diagnostic_t));
	vader_obj_header_init(_a2_obj, 1928u);
	_a2_obj->f_severity = l5;
	_a2_obj->f_code = l6;
	_a2_obj->f_detail = l7;
	_a2_obj->f_primary = l8;
	_a2_obj->f_related = l3;
	_a2_obj->f_fixes = l4;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$line_anchors_read(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_vader_front_resolver_59_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_59_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_59_t));
	vader_obj_header_init(_a0_obj, 1362u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(500u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1983u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_front_resolver_58(l3, l7);
		vader_array_push_ref((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$line_origins(vader_string_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int64_t l4, l5, l9, l10, l11, l12, l14, l15;
	vader_string_t l8 = 0;
	bool t0;
	vader_string_t t1 = 0;
	int64_t t2;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 4u };
	void* gc_roots[12] = { &t3, &l1, &l3, &l6, &l7, &l13, &l16, &l17, &l0, &l2, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(731u, 0u, VADER_ARRAY_KIND_REF, 2461u);
	l3 = (void*) _a0_arr;
	t0 = std_core$is_empty__toolchain_stage_LineAnchor(((vader_struct_toolchain_stage$Generated_t*) l1)->f_lines);
	if (t0) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = (int64_t) vader_string_byte_len(l0);
	t1 = ((vader_struct_toolchain_stage$Generated_t*) l1)->f_text;
	l5 = (int64_t) vader_string_byte_len(t1);
	t2 = vader_chk_sub(i64, l4, l5);
	vader_array_t* _a1_arr = vader_array_new(419u, 1u, VADER_ARRAY_KIND_I64, 1157u);
	((int64_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int64_t) t2;
	l6 = (void*) _a1_arr;
	t1 = ((vader_struct_toolchain_stage$Generated_t*) l1)->f_text;
	l7 = std_string$split(t1, 2u);
	l4 = vader_array_length(((vader_array_t*) l7));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		t3 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l5];
		l8 = t3.payload.s;
		t2 = vader_array_length(((vader_array_t*) l6));
		l9 = vader_chk_sub(i64, t2, INT64_C(1));
		vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
		l10 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l9];
		l11 = (int64_t) vader_string_byte_len(l8);
		t2 = vader_chk_add(i64, l10, l11);
		l12 = vader_chk_add(i64, t2, INT64_C(1));
		vader_array_push_i64((vader_array_t*) l6, l12);
		l5 = (l5 + INT64_C(1));
	}
	l7 = ((vader_struct_toolchain_stage$Generated_t*) l1)->f_lines;
	l4 = vader_array_length(((vader_array_t*) l7));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l13 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		t2 = ((vader_struct_toolchain_stage$LineAnchor_t*) l13)->f_line;
		if ((t2 >= INT64_C(1))) {
			l9 = ((vader_struct_toolchain_stage$LineAnchor_t*) l13)->f_line;
			l10 = vader_array_length(((vader_array_t*) l6));
			if ((l9 < l10)) {
				t2 = ((vader_struct_toolchain_stage$LineAnchor_t*) l13)->f_line;
				l11 = vader_chk_sub(i64, t2, INT64_C(1));
				vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l11)
				l12 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l11];
				l14 = ((vader_struct_toolchain_stage$LineAnchor_t*) l13)->f_line;
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l14)
				l15 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l14];
				l16 = vader_front_resolver$asked_at(((vader_struct_toolchain_stage$LineAnchor_t*) l13)->f_span, l2);
				vader_struct_vader_front_resolver$CodeOrigin_t* _a6_obj = (vader_struct_vader_front_resolver$CodeOrigin_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$CodeOrigin_t));
				vader_obj_header_init(_a6_obj, 2461u);
				_a6_obj->f_start = l12;
				_a6_obj->f_end = l15;
				_a6_obj->f_origin = l16;
				l17 = (void*) _a6_obj;
				vader_array_push_ref((vader_array_t*) l3, l17);
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_front_resolver$link_generated_origins(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	bool l3;
	int64_t l4, l5, l9, l10, l14, l15, l21;
	vader_string_t l12 = 0;
	vader_string_t l19 = 0;
	uint8_t l17;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 17u, .natoms = 3u };
	void* gc_roots[21] = {
		&t2, &l0, &l1, &l2, &l6, &l7, &l8, &l11, &l13, &l16, &l18, &l20, &l22, &l23, &l24, &l25,
		&l26, &t0, &l12, &l19, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = false;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	{
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			t1 = __lambda_vader_front_resolver_2(t0);
			if (t1) {
				l3 = true;
				goto end_9;
			}
			l5 = (l5 + INT64_C(1));
		}
		l3 = false;
	} end_9: ;
	if (!(l3)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a4_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1628u);
	_a4_obj->f_ekeys = l2;
	_a4_obj->f_evals = l6;
	_a4_obj->f_index = l7;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a4_obj;
	l6 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l1)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_evals;
	l4 = INT64_C(0);
	l5 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_size;
	while ((l4 < l5)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
		t2 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l4];
		t3 = t2.payload.s;
		vader_array_t* _a6_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) t0)->f_module)->f_files;
		l9 = vader_array_length(((vader_array_t*) l6));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l10);
			t1 = std_core$is_empty__vader_front_resolver_CodeOrigin(((vader_struct_vader_front_resolver$SourceFile_t*) l11)->f_origins);
			if (!(t1)) {
				l12 = ((vader_struct_vader_front_resolver$SourceFile_t*) l11)->f_path;
				l13 = ((vader_struct_vader_front_resolver$SourceFile_t*) l11)->f_origins;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l12, l13);
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l0));
	while ((l4 < l5)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l4);
		l12 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l6)->f_primary)->f_start)->f_file;
		l8 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l12);
		if (l8 == NULL) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = l8;
		l9 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l6)->f_primary)->f_start)->f_offset;
		l11 = l7;
		l10 = vader_array_length(((vader_array_t*) l11));
		l14 = INT64_C(0);
		while ((l14 < l10)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			l13 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l14);
			t4 = ((vader_struct_vader_front_resolver$CodeOrigin_t*) l13)->f_start;
			if ((t4 <= l9)) {
				l15 = ((vader_struct_vader_front_resolver$CodeOrigin_t*) l13)->f_end;
				if ((l9 < l15)) {
					l16 = l6;
					l17 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l16)->f_severity;
					l18 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l16)->f_code;
					l19 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l16)->f_detail;
					l20 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l16)->f_primary;
					l21 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l6)->f_related));
					vader_array_t* _a10_arr = vader_array_reserve(489u, (int64_t) (INT64_C(1) + l21), VADER_ARRAY_KIND_REF, 1932u);
					l22 = (void*) _a10_arr;
					l23 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l6)->f_related;
					vader_array_push_all((vader_array_t*) l22, (vader_array_t*) l23);
					l24 = ((vader_struct_vader_front_resolver$CodeOrigin_t*) l13)->f_origin;
					vader_array_push_ref((vader_array_t*) l22, l24);
					l25 = ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l16)->f_fixes;
					vader_struct_toolchain_diagnostics$Diagnostic_t* _a11_obj = (vader_struct_toolchain_diagnostics$Diagnostic_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Diagnostic_t));
					vader_obj_header_init(_a11_obj, 1928u);
					_a11_obj->f_severity = l17;
					_a11_obj->f_code = l18;
					_a11_obj->f_detail = l19;
					_a11_obj->f_primary = l20;
					_a11_obj->f_related = l22;
					_a11_obj->f_fixes = l25;
					l26 = (void*) _a11_obj;
					vader_array_t* _a12_slotarr = ((vader_array_t*) l0);
					VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l4)
					vader_array_ref_store(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l4, l26);
					VADER_WRITE_BARRIER(_a12_slotarr->buf);
					break;
				}
			}
			l14 = (l14 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$load_baked_target(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	int64_t l8, l9;
	bool l19, l21;
	vader_box_t l22 = vader_box_null(), l29 = vader_box_null();
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 22u, .natoms = 4u };
	void* gc_roots[29] = {
		&l22, &l29, &t1, &l0, &l1, &l3, &l4, &l6, &l7, &l13, &l14, &l15, &l16, &l17, &l18, &l20,
		&l23, &l24, &l25, &l26, &l27, &l28, &l30, &l31, &l32, &l5, &l10, &l11, &l12,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_resolver$resolve_in(l0, 3738u);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_implicit;
	l5 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l3)->f_folder;
	std_collections$add__string(l4, l5);
	std_collections$add__string(((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_implicit, 697u);
	l4 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_modules;
	l5 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l3)->f_folder;
	t0 = vader_front_resolver$has_module(l4, l5);
	if (!(t0)) {
		vader_array_t* _a0_arr = vader_array_new(735u, 1u, VADER_ARRAY_KIND_REF, 2467u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l3;
		l3 = (void*) _a0_arr;
		vader_front_resolver$drain_load_queue(l0, l3);
	}
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__string_t* _a4_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a4_obj, 1652u);
	_a4_obj->f_ekeys = l3;
	_a4_obj->f_evals = l4;
	_a4_obj->f_index = l6;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a4_obj;
	l4 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_overlay;
	l6 = ((vader_struct_std_collections$Map__string__string_t*) l4)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__string__string_t*) l4)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__string_t*) l4)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l8];
		l5 = t1.payload.s;
		vader_array_t* _a6_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
		t1 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l8];
		l10 = t1.payload.s;
		l11 = l5;
		l12 = l10;
		std_collections$Map$std_core$IndexSet$set_at__string__string(l3, l11, l12);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l5 = vader_support_target$baked_module_source(l1, l2);
	std_collections$Map$std_core$IndexSet$set_at__string__string(l3, 698u, l5);
	vader_array_t* _a7_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a7_arr->buf)[vader_array_offset(_a7_arr) + 0u] = vader_box_string(1153u, 698u);
	l4 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l7 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l13 = (void*) _a10_arr;
	vader_struct_std_collections$Map__string__string_t* _a11_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a11_obj, 1652u);
	_a11_obj->f_ekeys = l6;
	_a11_obj->f_evals = l7;
	_a11_obj->f_index = l13;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a11_obj;
	vader_struct_vader_front_resolver$DiscoveredModule_t* _a12_obj = (vader_struct_vader_front_resolver$DiscoveredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DiscoveredModule_t));
	vader_obj_header_init(_a12_obj, 2467u);
	_a12_obj->f_name = 3739u;
	_a12_obj->f_folder = 697u;
	_a12_obj->f_files = l4;
	_a12_obj->f_origin = (uint8_t) 1;
	_a12_obj->f_texts = l6;
	l4 = (void*) _a12_obj;
	l6 = l0;
	l7 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_bases;
	l13 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_modules;
	l14 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_factory;
	l15 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_index;
	l16 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_diags;
	l17 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_node_factory;
	l18 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_selected_target;
	l19 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_keep_docs;
	l20 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_tested;
	l21 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_only_reached;
	l22 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_project_root;
	l23 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_deferred;
	l24 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_source_stages;
	l25 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_body_stages;
	l26 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_module_server;
	l27 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_late_fns;
	l28 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_uncovered;
	l29 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_prelude;
	l30 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_implicit;
	l31 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_cycles;
	l32 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_unplaced;
	l8 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_reads;
	l6 = ((vader_struct_vader_front_resolver$LoadState_t*) l6)->f_tested_reads;
	vader_struct_vader_front_resolver$LoadState_t* _a13_obj = (vader_struct_vader_front_resolver$LoadState_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LoadState_t));
	vader_obj_header_init(_a13_obj, 2485u);
	_a13_obj->f_bases = l7;
	_a13_obj->f_modules = l13;
	_a13_obj->f_factory = l14;
	_a13_obj->f_index = l15;
	_a13_obj->f_diags = l16;
	_a13_obj->f_overlay = l3;
	_a13_obj->f_node_factory = l17;
	_a13_obj->f_selected_target = l18;
	_a13_obj->f_keep_docs = l19;
	_a13_obj->f_tested = l20;
	_a13_obj->f_only_reached = l21;
	_a13_obj->f_project_root = l22;
	_a13_obj->f_deferred = l23;
	_a13_obj->f_source_stages = l24;
	_a13_obj->f_body_stages = l25;
	_a13_obj->f_module_server = l26;
	_a13_obj->f_late_fns = l27;
	_a13_obj->f_uncovered = l28;
	_a13_obj->f_prelude = l29;
	_a13_obj->f_implicit = l30;
	_a13_obj->f_cycles = l31;
	_a13_obj->f_unplaced = l32;
	_a13_obj->f_reads = l8;
	_a13_obj->f_tested_reads = l6;
	l3 = (void*) _a13_obj;
	vader_array_t* _a14_arr = vader_array_new(735u, 1u, VADER_ARRAY_KIND_REF, 2467u);
	((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l4;
	l4 = (void*) _a14_arr;
	vader_front_resolver$drain_load_queue(l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_front_resolver$load_project(vader_string_t l0, void* l1, vader_box_t l2, void* l3, void* l4, void* l5, bool l6, bool l7, bool l8, uint8_t l9, bool l10) {
	void* l11 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	vader_string_t l12 = 0;
	vader_string_t l23 = 0;
	vader_box_t l13 = vader_box_null();
	int64_t l36, l37;
	bool l38;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 27u, .natoms = 4u };
	void* gc_roots[34] = {
		&l2, &l13, &t3, &l1, &l3, &l4, &l5, &l11, &l14, &l15, &l16, &l17, &l18, &l19, &l20, &l21,
		&l22, &l24, &l25, &l26, &l27, &l28, &l29, &l30, &l31, &l32, &l33, &l34, &l35, &t1, &l0,
		&l12, &l23, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_symbol$SymbolFactory_t* _a0_obj = (vader_struct_vader_core_symbol$SymbolFactory_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_symbol$SymbolFactory_t));
	vader_obj_header_init(_a0_obj, 2178u);
	_a0_obj->f_next = INT32_C(1);
	l11 = (void*) _a0_obj;
	l12 = std_path$to_posix(l0);
	l13 = vader_front_resolver$posix_or_null(l2);
	l15 = l3;
	if (l15 == NULL) {
		l14 = vader_support_target$host_target();
	} else {
		l14 = l15;
	}
	l15 = vader_front_resolver$baked_target_of(l14);
	l14 = vader_front_resolver$selected_target_of(l14);
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l16 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l17 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l18 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a4_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1628u);
	_a4_obj->f_ekeys = l16;
	_a4_obj->f_evals = l17;
	_a4_obj->f_index = l18;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l16 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l17 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l18 = (void*) _a6_arr;
	l19 = vader_front_resolver$search_roots(l12, l1, l13, l5, l18);
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l20 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l21 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l22 = (void*) _a9_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a10_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a10_obj, 1628u);
	_a10_obj->f_ekeys = l20;
	_a10_obj->f_evals = l21;
	_a10_obj->f_index = l22;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	l20 = (void*) _a10_obj;
	l21 = ((vader_struct_vader_front_resolver$SearchRoots_t*) l19)->f_entry;
	if (l21 == NULL) {
		vader_array_push_all((vader_array_t*) l17, (vader_array_t*) l18);
		l23 = vader_front_resolver$entry_folder_of(l12);
		l18 = toolchain_span$file_head_span(l12);
		l12 = std_path$to_native(l23);
		t0 = concat_3(3436u, l12, 1565u);
		l12 = concat_2(t0, 2300u);
		l18 = toolchain_diagnostics$resolver_error((uint8_t) 0, l18, l12);
		vader_array_push_ref((vader_array_t*) l17, l18);
		vader_array_t* _a11_arr = vader_array_new(744u, 0u, VADER_ARRAY_KIND_REF, 2483u);
		l18 = (void*) _a11_arr;
		vader_array_t* _a12_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1173u);
		l22 = (void*) _a12_arr;
		vader_array_t* _a13_arr = vader_array_new(738u, 0u, VADER_ARRAY_KIND_REF, 2475u);
		l24 = (void*) _a13_arr;
		vader_array_t* _a14_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l25 = (void*) _a14_arr;
		vader_array_t* _a15_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
		l26 = (void*) _a15_arr;
		vader_array_t* _a16_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l27 = (void*) _a16_arr;
		vader_struct_std_collections$Map__string__AnyObject_t* _a17_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
		vader_obj_header_init(_a17_obj, 1628u);
		_a17_obj->f_ekeys = l25;
		_a17_obj->f_evals = l26;
		_a17_obj->f_index = l27;
		_a17_obj->f_mask = INT64_C(0);
		_a17_obj->f_grow_at = INT64_C(0);
		_a17_obj->f_size = INT64_C(0);
		_a17_obj->f_tombs = INT64_C(0);
		l25 = (void*) _a17_obj;
		vader_array_t* _a18_arr = vader_array_new(758u, 0u, VADER_ARRAY_KIND_REF, 2513u);
		l26 = (void*) _a18_arr;
		vader_struct_vader_front_resolver$LoadedProject_t* _a19_obj = (vader_struct_vader_front_resolver$LoadedProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LoadedProject_t));
		vader_obj_header_init(_a19_obj, 2487u);
		_a19_obj->f_entry = l23;
		_a19_obj->f_modules = l16;
		_a19_obj->f_factory = l11;
		_a19_obj->f_project_root = l13;
		_a19_obj->f_diags = l17;
		_a19_obj->f_build = (uint8_t) 0;
		_a19_obj->f_chosen_target = vader_box_obj(0u, NULL).payload.obj;
		_a19_obj->f_late_fns = l18;
		_a19_obj->f_body_stages = l22;
		_a19_obj->f_given_bodies = l24;
		_a19_obj->f_wit_interfaces = l25;
		_a19_obj->f_uncovered = l26;
		_a19_obj->f_under_test = false;
		_a19_obj->f_called_by_host = false;
		_a19_obj->f_state = vader_box_obj(0u, NULL).payload.obj;
		t1 = (void*) _a19_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l21 != NULL && ((vader_obj_header_t*) l21)->type_index == 2467u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l18 = ((vader_struct_vader_front_resolver$SearchRoots_t*) l19)->f_paths;
	l22 = toolchain_parser$new_node_id_factory();
	l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l21)->f_folder;
	l24 = vader_front_resolver$tested_folders(l7, l12);
	vader_array_t* _a20_arr = vader_array_new(734u, 0u, VADER_ARRAY_KIND_REF, 2466u);
	l25 = (void*) _a20_arr;
	l26 = vader_front_resolver$planned_source_stages(l13, l14);
	l27 = vader_front_resolver$planned_body_stages(l13);
	l19 = ((vader_struct_vader_front_resolver$SearchRoots_t*) l19)->f_paths;
	vader_array_t* _a21_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l28 = (void*) _a21_arr;
	vader_array_t* _a22_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l29 = (void*) _a22_arr;
	vader_array_t* _a23_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l30 = (void*) _a23_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a24_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a24_obj, 1628u);
	_a24_obj->f_ekeys = l28;
	_a24_obj->f_evals = l29;
	_a24_obj->f_index = l30;
	_a24_obj->f_mask = INT64_C(0);
	_a24_obj->f_grow_at = INT64_C(0);
	_a24_obj->f_size = INT64_C(0);
	_a24_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a24_obj;
	vader_struct_vader_front_resolver$WitStage_t* _a25_obj = (vader_struct_vader_front_resolver$WitStage_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$WitStage_t));
	vader_obj_header_init(_a25_obj, 2515u);
	_a25_obj->f_packages = t1;
	l28 = (void*) _a25_obj;
	l19 = vader_front_resolver$module_server_for(l19, l28);
	vader_array_t* _a26_arr = vader_array_new(744u, 0u, VADER_ARRAY_KIND_REF, 2483u);
	l28 = (void*) _a26_arr;
	vader_array_t* _a27_arr = vader_array_new(758u, 0u, VADER_ARRAY_KIND_REF, 2513u);
	l29 = (void*) _a27_arr;
	vader_array_t* _a28_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l30 = (void*) _a28_arr;
	vader_array_t* _a29_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l31 = (void*) _a29_arr;
	vader_array_t* _a30_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l32 = (void*) _a30_arr;
	vader_struct_std_collections$Map__string__bool_t* _a31_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a31_obj, 1633u);
	_a31_obj->f_ekeys = l30;
	_a31_obj->f_evals = l31;
	_a31_obj->f_index = l32;
	_a31_obj->f_mask = INT64_C(0);
	_a31_obj->f_grow_at = INT64_C(0);
	_a31_obj->f_size = INT64_C(0);
	_a31_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a31_obj;
	vader_struct_std_collections$Set__string_t* _a32_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a32_obj, 1746u);
	_a32_obj->f_inner = t1;
	l30 = (void*) _a32_obj;
	vader_array_t* _a33_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l31 = (void*) _a33_arr;
	vader_array_t* _a34_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l32 = (void*) _a34_arr;
	vader_array_t* _a35_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l33 = (void*) _a35_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a36_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a36_obj, 1628u);
	_a36_obj->f_ekeys = l31;
	_a36_obj->f_evals = l32;
	_a36_obj->f_index = l33;
	_a36_obj->f_mask = INT64_C(0);
	_a36_obj->f_grow_at = INT64_C(0);
	_a36_obj->f_size = INT64_C(0);
	_a36_obj->f_tombs = INT64_C(0);
	l31 = (void*) _a36_obj;
	vader_array_t* _a37_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l32 = (void*) _a37_arr;
	vader_array_t* _a38_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l33 = (void*) _a38_arr;
	vader_array_t* _a39_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l34 = (void*) _a39_arr;
	vader_array_t* _a40_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l35 = (void*) _a40_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a41_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a41_obj, 1628u);
	_a41_obj->f_ekeys = l33;
	_a41_obj->f_evals = l34;
	_a41_obj->f_index = l35;
	_a41_obj->f_mask = INT64_C(0);
	_a41_obj->f_grow_at = INT64_C(0);
	_a41_obj->f_size = INT64_C(0);
	_a41_obj->f_tombs = INT64_C(0);
	l33 = (void*) _a41_obj;
	vader_struct_vader_front_resolver$LoadState_t* _a42_obj = (vader_struct_vader_front_resolver$LoadState_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LoadState_t));
	vader_obj_header_init(_a42_obj, 2485u);
	_a42_obj->f_bases = l18;
	_a42_obj->f_modules = l16;
	_a42_obj->f_factory = l11;
	_a42_obj->f_index = l20;
	_a42_obj->f_diags = l17;
	_a42_obj->f_overlay = l5;
	_a42_obj->f_node_factory = l22;
	_a42_obj->f_selected_target = l14;
	_a42_obj->f_keep_docs = l6;
	_a42_obj->f_tested = l24;
	_a42_obj->f_only_reached = l8;
	_a42_obj->f_project_root = l13;
	_a42_obj->f_deferred = l25;
	_a42_obj->f_source_stages = l26;
	_a42_obj->f_body_stages = l27;
	_a42_obj->f_module_server = l19;
	_a42_obj->f_late_fns = l28;
	_a42_obj->f_uncovered = l29;
	_a42_obj->f_prelude = vader_box_obj(0u, NULL);
	_a42_obj->f_implicit = l30;
	_a42_obj->f_cycles = l31;
	_a42_obj->f_unplaced = l32;
	_a42_obj->f_reads = INT64_C(0);
	_a42_obj->f_tested_reads = l33;
	l18 = (void*) _a42_obj;
	l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l21)->f_name;
	l20 = vader_front_resolver$resolve_in(l18, l12);
	if (l20 == NULL) {
		l19 = l21;
	} else {
		l19 = l20;
	}
	vader_array_t* _a43_arr = vader_array_new(735u, 1u, VADER_ARRAY_KIND_REF, 2467u);
	((void**) _a43_arr->buf->slots)[vader_array_offset(_a43_arr) + 0u] = l19;
	l19 = (void*) _a43_arr;
	l20 = vader_front_resolver$resolve_in(l18, 3733u);
	if ((l20 != NULL && ((vader_obj_header_t*) l20)->type_index == 2467u)) {
		l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l20)->f_folder;
		VADER_SATB_BOX((vader_struct_vader_front_resolver$LoadState_t*) l18, ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_prelude);
		((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_prelude = vader_box_string(1153u, l12);
		VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$LoadState_t*) l18);
		l22 = ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_implicit;
		l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l20)->f_folder;
		std_collections$add__string(l22, l12);
		l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l20)->f_folder;
		l23 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l21)->f_folder;
		if (l12 != l23) {
			vader_array_push_ref((vader_array_t*) l19, l20);
		}
	}
	t2 = vader_support_target$becomes_component(l14);
	if (t2) {
		l20 = vader_front_resolver$resolve_in(l18, 3737u);
		if (!(l20 == NULL)) {
			l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l20)->f_folder;
			l23 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l21)->f_folder;
			if (l12 != l23) {
				l22 = ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_implicit;
				l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l20)->f_folder;
				std_collections$add__string(l22, l12);
				vader_array_push_ref((vader_array_t*) l19, l20);
			}
		}
	}
	vader_front_resolver$drain_load_queue(l18, l19);
	vader_array_t* _a44_arr = vader_array_new(735u, 0u, VADER_ARRAY_KIND_REF, 2467u);
	l19 = (void*) _a44_arr;
	l20 = l4;
	l36 = vader_array_length(((vader_array_t*) l20));
	l37 = INT64_C(0);
	while ((l37 < l36)) {
		vader_array_t* _a45_slotarr = ((vader_array_t*) l20);
		VADER_ARRAY_RESOLVE_BUF(_a45_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a45_slotarr, l37)
		t3 = vader_array_box_slots(_a45_slotarr->buf)[vader_array_offset(_a45_slotarr) + (size_t) l37];
		l12 = t3.payload.s;
		l24 = vader_front_resolver$resolve_in(l18, l12);
		if (l24 == NULL) {
			l37 = (l37 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l22 = l24;
		l25 = ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_implicit;
		l23 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l22)->f_folder;
		std_collections$add__string(l25, l23);
		vader_array_push_ref((vader_array_t*) l19, l22);
		l37 = (l37 + INT64_C(1));
		VADER_POLL()
	}
	vader_front_resolver$drain_load_queue(l18, l19);
	vader_front_resolver$load_baked_target(l18, l15, l9);
	vader_front_resolver$collect_deferred(l18, INT64_C(0));
	l19 = vader_front_resolver$owners_of_files(l16);
	vader_front_resolver$place_diagnostics(l18, l17, l19);
	vader_front_resolver$detect_cycles(l18, l19);
	l19 = ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_cycles;
	l20 = ((vader_struct_std_collections$Map__string__toolchain_diagnostics_Diagnostic___t*) l19)->f_ekeys;
	l22 = ((vader_struct_std_collections$Map__string__toolchain_diagnostics_Diagnostic___t*) l19)->f_evals;
	l36 = INT64_C(0);
	l37 = ((vader_struct_std_collections$Map__string__toolchain_diagnostics_Diagnostic___t*) l19)->f_size;
	while ((l36 < l37)) {
		vader_array_t* _a46_slotarr = ((vader_array_t*) l20);
		VADER_ARRAY_RESOLVE_BUF(_a46_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a46_slotarr, l36)
		t3 = vader_array_box_slots(_a46_slotarr->buf)[vader_array_offset(_a46_slotarr) + (size_t) l36];
		t0 = t3.payload.s;
		vader_array_t* _a47_slotarr = ((vader_array_t*) l22);
		VADER_ARRAY_RESOLVE_BUF(_a47_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a47_slotarr, l36)
		l19 = vader_array_ref_load_obj(_a47_slotarr->buf, vader_array_offset(_a47_slotarr) + (size_t) l36);
		vader_array_push_all((vader_array_t*) l17, (vader_array_t*) l19);
		l36 = (l36 + INT64_C(1));
	}
	l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l21)->f_folder;
	l19 = l14;
	if (!(l19 == NULL)) {
		l15 = l19;
	}
	l19 = ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_late_fns;
	l20 = ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_body_stages;
	vader_array_t* _a48_arr = vader_array_new(738u, 0u, VADER_ARRAY_KIND_REF, 2475u);
	l21 = (void*) _a48_arr;
	l22 = vader_front_resolver$read_interfaces(((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_module_server);
	l24 = ((vader_struct_vader_front_resolver$LoadState_t*) l18)->f_uncovered;
	if (l10) {
		l38 = true;
		vader_struct_vader_front_resolver$LoadedProject_t* _a49_obj = (vader_struct_vader_front_resolver$LoadedProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LoadedProject_t));
		vader_obj_header_init(_a49_obj, 2487u);
		_a49_obj->f_entry = l12;
		_a49_obj->f_modules = l16;
		_a49_obj->f_factory = l11;
		_a49_obj->f_project_root = l13;
		_a49_obj->f_diags = l17;
		_a49_obj->f_build = l9;
		_a49_obj->f_chosen_target = l15;
		_a49_obj->f_late_fns = l19;
		_a49_obj->f_body_stages = l20;
		_a49_obj->f_given_bodies = l21;
		_a49_obj->f_wit_interfaces = l22;
		_a49_obj->f_uncovered = l24;
		_a49_obj->f_under_test = l7;
		_a49_obj->f_called_by_host = l38;
		_a49_obj->f_state = l18;
		t1 = (void*) _a49_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l38 = vader_front_resolver$serves_its_host(l14);
	vader_struct_vader_front_resolver$LoadedProject_t* _a50_obj = (vader_struct_vader_front_resolver$LoadedProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LoadedProject_t));
	vader_obj_header_init(_a50_obj, 2487u);
	_a50_obj->f_entry = l12;
	_a50_obj->f_modules = l16;
	_a50_obj->f_factory = l11;
	_a50_obj->f_project_root = l13;
	_a50_obj->f_diags = l17;
	_a50_obj->f_build = l9;
	_a50_obj->f_chosen_target = l15;
	_a50_obj->f_late_fns = l19;
	_a50_obj->f_body_stages = l20;
	_a50_obj->f_given_bodies = l21;
	_a50_obj->f_wit_interfaces = l22;
	_a50_obj->f_uncovered = l24;
	_a50_obj->f_under_test = l7;
	_a50_obj->f_called_by_host = l38;
	_a50_obj->f_state = l18;
	t1 = (void*) _a50_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$load_stage_imports(void* l0, int64_t l1, int64_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	int64_t l4, l8, l9, l18, l19;
	vader_string_t l23 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 18u, .natoms = 1u };
	void* gc_roots[19] = {
		&l0, &l3, &l5, &l6, &l7, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17, &l20, &l21, &l22,
		&l24, &t0, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(735u, 0u, VADER_ARRAY_KIND_REF, 2467u);
	l3 = (void*) _a0_arr;
	l4 = l1;
	while ((l4 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_front_resolver$DeferredModule_t*) t0)->f_sources;
		vader_array_t* _a2_arr = vader_array_new(754u, 0u, VADER_ARRAY_KIND_REF, 2506u);
		l7 = (void*) _a2_arr;
		l8 = vader_array_length(((vader_array_t*) l6));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
			t1 = __lambda_vader_front_resolver_10(l10);
			if (t1) {
				l11 = l10;
				vader_array_push_ref((vader_array_t*) l7, l11);
			}
			l9 = (l9 + INT64_C(1));
		}
		l5 = l7;
		l12 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_bases;
		l13 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_index;
		l14 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_overlay;
		l15 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags;
		l16 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_module_server;
		vader_front_resolver$preresolve_imports(l5, l12, l13, l14, l15, l16);
		l17 = vader_front_resolver$import_paths_of(l5);
		l18 = vader_array_length(((vader_array_t*) l17));
		l19 = INT64_C(0);
		while ((l19 < l18)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l19)
			l20 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l19);
			l22 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_index;
			l23 = ((vader_struct_vader_front_resolver$ImportPath_t*) l20)->f_path;
			l24 = std_collections$Map$std_core$Index$at__string__AnyObject(l22, l23);
			if (l24 == NULL) {
				l19 = (l19 + INT64_C(1));
				continue;
			}
			l21 = l24;
			vader_array_push_ref((vader_array_t*) l3, l21);
			l19 = (l19 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_front_resolver$drain_load_queue(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$loaded_module(void* l0, void* l1, void* l2) {
	int64_t l3;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	uint8_t l7;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	bool l14;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 3u };
	void* gc_roots[16] = {
		&l0, &l1, &l2, &l8, &l9, &l10, &l11, &l12, &l13, &l15, &l16, &l17, &t1, &l4, &l5, &l6,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_reads;
	l3 = vader_chk_add(i64, t0, INT64_C(1));
	((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_reads = l3;
	l4 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_found)->f_folder;
	l5 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_found)->f_name;
	l6 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_found)->f_name;
	l7 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_found)->f_origin;
	l8 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_sources;
	vader_struct_vader_front_resolver$Module_t* _a0_obj = (vader_struct_vader_front_resolver$Module_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Module_t));
	vader_obj_header_init(_a0_obj, 2489u);
	_a0_obj->f_id = l4;
	_a0_obj->f_display_path = l5;
	_a0_obj->f_module_name = l6;
	_a0_obj->f_origin = l7;
	_a0_obj->f_files = l8;
	l8 = (void*) _a0_obj;
	l9 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_node_factory;
	l10 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_discarded_bodies;
	l11 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_target_decls;
	l12 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_files_without_tests;
	l13 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_reached_by_tests;
	l14 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_trimmed;
	l15 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_lost_impl_traits;
	vader_array_t* _a1_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l16 = (void*) _a1_arr;
	l17 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l1)->f_uncovered;
	l3 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_reads;
	vader_struct_vader_front_resolver$LoadedModule_t* _a2_obj = (vader_struct_vader_front_resolver$LoadedModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LoadedModule_t));
	vader_obj_header_init(_a2_obj, 2486u);
	_a2_obj->f_module = l8;
	_a2_obj->f_collected = l2;
	_a2_obj->f_node_id_factory = l9;
	_a2_obj->f_discarded_bodies = l10;
	_a2_obj->f_target_decls = l11;
	_a2_obj->f_files_without_tests = l12;
	_a2_obj->f_reached_by_tests = l13;
	_a2_obj->f_trimmed = l14;
	_a2_obj->f_lost_impl_traits = l15;
	_a2_obj->f_diags = l16;
	_a2_obj->f_uncovered = l17;
	_a2_obj->f_read = l3;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$lookup(void* l0, vader_string_t l1) {
	int64_t l2;
	void* l3;
	void* t0;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames));
	while ((l2 > INT64_C(0))) {
		l2 = vader_chk_sub(i64, l2, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		l3 = std_collections$Map$std_core$Index$at__string__AnyObject(t0, l1);
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2177u)) {
			return l3;
		}
		if (!(l3 == NULL)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static int32_t vader_front_resolver$lookup_frame_index(void* l0, vader_string_t l1) {
	int64_t l2;
	void* t0;
	void* t1;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames));
	while ((l2 > INT64_C(0))) {
		l2 = vader_chk_sub(i64, l2, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t1 = std_collections$Map$std_core$Index$at__string__AnyObject(t0, l1);
		if (!(t1 == NULL)) {
			return ((int32_t) (int64_t) l2);
		}
	}
	return INT32_C(-1);
}

static void* vader_front_resolver$lookup_subst(void* l0, vader_string_t l1) {
	void* t0;
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$Subst_t*) l0)->f_entries, l1);
	return t0;
}

static void* vader_front_resolver$make_builtin_scope(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &t0, &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = vader_front_resolver$builtin_type_names();
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l5];
		l6 = t0.payload.s;
		l3 = vader_core_symbol$make(l0, (uint8_t) 12, l6, 699u, 699u, (uint8_t) 0, vader_box_obj(0u, NULL).payload.obj);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l6, l3);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$manifest_at(vader_box_t l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	bool t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[11] = { &l0, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &t0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	if (l2.tag == 0u) {
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l3 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1956u);
		l4 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l5 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l6 = (void*) _a3_arr;
		vader_struct_vader_front_resolver$Manifest_t* _a4_obj = (vader_struct_vader_front_resolver$Manifest_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Manifest_t));
		vader_obj_header_init(_a4_obj, 2488u);
		_a4_obj->f_name = 0u;
		_a4_obj->f_version = 0u;
		_a4_obj->f_include_paths = l3;
		_a4_obj->f_entries = l4;
		_a4_obj->f_assets = l5;
		_a4_obj->f_problems = l6;
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	t1 = vader_front_resolver$join_path(l1, 4069u);
	t2 = std_fs$exists(t1);
	if (t2) {
		t0 = vader_front_resolver$read_manifest(l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = __atomic_load_n(&vader_global$vader_front_resolver$declared_roots$state, __ATOMIC_ACQUIRE);
	if (t3 == INT32_C(2)) {
		l4 = vader_global$vader_front_resolver$declared_roots$instance;
	} else {
		l4 = vader_front_resolver$declared_roots();
	}
	l4 = std_collections$Map$std_core$Index$at__string__string__(l4, l1);
	if (l4 == NULL) {
		vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l5 = (void*) _a5_arr;
		vader_array_t* _a6_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1956u);
		l6 = (void*) _a6_arr;
		vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l7 = (void*) _a7_arr;
		vader_array_t* _a8_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l8 = (void*) _a8_arr;
		vader_struct_vader_front_resolver$Manifest_t* _a9_obj = (vader_struct_vader_front_resolver$Manifest_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Manifest_t));
		vader_obj_header_init(_a9_obj, 2488u);
		_a9_obj->f_name = 0u;
		_a9_obj->f_version = 0u;
		_a9_obj->f_include_paths = l5;
		_a9_obj->f_entries = l6;
		_a9_obj->f_assets = l7;
		_a9_obj->f_problems = l8;
		t0 = (void*) _a9_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4;
	vader_array_t* _a10_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1956u);
	l4 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a12_arr;
	vader_struct_vader_front_resolver$Manifest_t* _a13_obj = (vader_struct_vader_front_resolver$Manifest_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Manifest_t));
	vader_obj_header_init(_a13_obj, 2488u);
	_a13_obj->f_name = 0u;
	_a13_obj->f_version = 0u;
	_a13_obj->f_include_paths = l3;
	_a13_obj->f_entries = l4;
	_a13_obj->f_assets = l5;
	_a13_obj->f_problems = l6;
	t0 = (void*) _a13_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$manifest_root(vader_string_t l0, vader_string_t l1, vader_box_t l2) {
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 5u };
	void* gc_roots[6] = { &l2, &l0, &l1, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$char$Display$to_string(36u);
	l3 = concat_2(t0, 1309u);
	if (l1 == l3) {
		t0 = vader_front_resolver$toolchain_folder(l2);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = concat_2(l3, 607u);
	l3 = std_string$trim_prefix(l1, l3);
	if (!(l3 != l1)) {
		t0 = vader_front_resolver$join_path(l0, l1);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_resolver$toolchain_folder(l2);
	t1 = vader_front_resolver$join_path(t0, l3);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$matches_target(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	uint8_t l5, l6;
	vader_box_t t0;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1158u);
		l5 = ((uint8_t) t0.payload.i);
		l6 = ((vader_struct_vader_support_target$Target_t*) l1)->f_os;
		if (l5 == l6) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static void vader_front_resolver$materialize_default_members(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	int64_t l7, l8, l12;
	vader_string_t l10 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l9, &l11, &l13, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$any_has_body(((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_members);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_front_resolver$provided_names(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members);
	l5 = vader_front_resolver$build_subst(l0, l1, l2);
	l6 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_members;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
		if (!(((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_body == NULL)) {
			l10 = ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_name;
			t0 = std_collections$Set$std_core$Contains$contains__string(l4, l10);
			if (!(t0)) {
				l11 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members;
				l12 = toolchain_parser$mint(l3);
				l13 = vader_front_resolver$synth_inherited(l9, l5, l12);
				vader_array_push_ref((vader_array_t*) l11, l13);
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$materialize_file_impl_members(void* l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	void* l38 = NULL;
	void* l39 = NULL;
	void* l40 = NULL;
	void* l41 = NULL;
	void* l42 = NULL;
	void* l43 = NULL;
	int64_t l9, l10;
	vader_string_t l11 = 0;
	vader_string_t l23 = 0;
	vader_string_t l24 = 0;
	vader_string_t l28 = 0;
	vader_string_t l29 = 0;
	vader_string_t l33 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 36u, .natoms = 7u };
	void* gc_roots[43] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l12, &l13, &l14, &l15, &l16, &l17, &l18, &l19,
		&l20, &l21, &l22, &l25, &l26, &l27, &l30, &l31, &l32, &l34, &l35, &l36, &l37, &l38, &l39,
		&l40, &l41, &l42, &l43, &l11, &l23, &l24, &l28, &l29, &l33, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l2)->f_program)->f_decls;
	t0 = vader_front_resolver$has_impl_decl(l5);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(438u, 0u, VADER_ARRAY_KIND_REF, 1662u);
	l7 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__std_collections_Map_string__vader_core_symbol_Symbol__t* _a3_obj = (vader_struct_std_collections$Map__string__std_collections_Map_string__vader_core_symbol_Symbol__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__std_collections_Map_string__vader_core_symbol_Symbol__t));
	vader_obj_header_init(_a3_obj, 1645u);
	_a3_obj->f_ekeys = l6;
	_a3_obj->f_evals = l7;
	_a3_obj->f_index = l8;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a3_obj;
	l9 = vader_array_length(((vader_array_t*) l5));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l10)
		l7 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l10);
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 1870u)) {
			l8 = toolchain_ast$impl_trait_head(l7);
			l11 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l8))->f_start)->f_file;
			t0 = std_collections$Map$std_core$Contains$contains__string__std_collections_Map_string__vader_core_symbol_Symbol_(l6, l11);
			if (!(t0)) {
				l12 = vader_front_resolver$file_imports(((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_collected, l11);
				vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
				l13 = (void*) _a5_arr;
				vader_array_t* _a6_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
				l14 = (void*) _a6_arr;
				vader_array_t* _a7_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
				l15 = (void*) _a7_arr;
				vader_struct_std_collections$Map__string__AnyObject_t* _a8_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
				vader_obj_header_init(_a8_obj, 1628u);
				_a8_obj->f_ekeys = l13;
				_a8_obj->f_evals = l14;
				_a8_obj->f_index = l15;
				_a8_obj->f_mask = INT64_C(0);
				_a8_obj->f_grow_at = INT64_C(0);
				_a8_obj->f_size = INT64_C(0);
				_a8_obj->f_tombs = INT64_C(0);
				l16 = (void*) _a8_obj;
				l17 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_collected;
				l18 = vader_front_resolver$file_root_scope(l16, l17, l12, l3, l4);
				std_collections$Map$std_core$IndexSet$set_at__string__std_collections_Map_string__vader_core_symbol_Symbol_(l6, l11, l18);
			}
			l20 = std_collections$Map$std_core$Index$at__string__std_collections_Map_string__vader_core_symbol_Symbol_(l6, l11);
			if (l20 == NULL) {
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l19 = l20;
			l21 = toolchain_ast$impl_trait_args(l7);
			l22 = vader_front_resolver$find_impl_trait_decl(l8, l21, l1, l19, l3, l0, l4);
			if (((vader_struct_vader_front_resolver$TraitLookup_t*) l22)->f_trait_decl == NULL) {
				l23 = toolchain_ast$impl_trait_written_name(l7);
				l24 = concat_3(1468u, l23, 1468u);
				t0 = ((vader_struct_vader_front_resolver$TraitLookup_t*) l22)->f_hidden;
				if (t0) {
					l26 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l8);
					l25 = toolchain_diagnostics$resolver_error((uint8_t) 7, l26, l24);
				} else {
					t1 = ((vader_struct_vader_front_resolver$TraitLookup_t*) l22)->f_other_kind;
					if (t1 != 0u) {
						l27 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l8);
						l28 = ((vader_struct_vader_front_resolver$TraitLookup_t*) l22)->f_other_kind;
						l29 = concat_3(l24, 213u, l28);
						l25 = toolchain_diagnostics$resolver_error((uint8_t) 8, l27, l29);
					} else {
						l30 = toolchain_ast$impl_trait_name_span(l7);
						l31 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l8);
						l32 = toolchain_diagnostics$resolver_error((uint8_t) 6, l31, l24);
						l33 = toolchain_ast$impl_trait_name(l7);
						l34 = vader_front_resolver$trait_names(l19);
						l25 = toolchain_diagnostics$with_near_name(l32, l33, l30, l34);
					}
				}
				vader_array_push_ref((vader_array_t*) ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_diags, l25);
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l35 = ((vader_struct_vader_front_resolver$TraitLookup_t*) l22)->f_trait_decl;
			l36 = l7;
			l37 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_diags;
			vader_front_resolver$check_short_impl_arity(l36, l35, l37);
			l38 = l7;
			l39 = ((vader_struct_vader_front_resolver$TraitLookup_t*) l22)->f_args;
			l40 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_node_id_factory;
			vader_front_resolver$materialize_sam_members(l38, l35, l39, l40);
			l41 = l7;
			l42 = ((vader_struct_vader_front_resolver$TraitLookup_t*) l22)->f_args;
			l43 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_node_id_factory;
			vader_front_resolver$materialize_default_members(l41, l35, l42, l43);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_front_resolver$materialize_impl_members(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	int64_t l7, l8, l13, l14;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 2u };
	void* gc_roots[13] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l12, &l15, &l9, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
		l9 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		l10 = l9;
		l11 = l4;
		{
			if (!(l3 == NULL)) {
				t1 = std_collections$Set$std_core$Contains$contains__string(l3, l10);
				if (!(t1)) {
					goto end_32;
				}
			}
			l12 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l11)->f_module)->f_files;
			l13 = vader_array_length(((vader_array_t*) l12));
			l14 = INT64_C(0);
			while ((l14 < l13)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l14)
				l15 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l14);
				vader_front_resolver$materialize_file_impl_members(l0, l11, l15, l1, l2);
				l14 = (l14 + INT64_C(1));
				VADER_POLL()
			}
		} end_32: ;
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$materialize_sam_members(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l6, l7;
	vader_string_t l9 = 0;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 1u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l10, &l11, &l12, &l13, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$count_sam_synthetics(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members);
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_front_resolver$required_methods(((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_members);
	t1 = std_core$is_empty__toolchain_ast_FnDecl(l4);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l5 = vader_front_resolver$build_subst(l0, l1, l2);
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members));
	while ((l6 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		t1 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_sam_synthetic;
		if (t1) {
			l9 = ((vader_struct_toolchain_ast$FnDecl_t*) l4)->f_name;
			VADER_SATB_ATOM((vader_struct_toolchain_ast$FnDecl_t*) l8, ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_name);
			((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_name = l9;
			l10 = ((vader_struct_toolchain_ast$FnDecl_t*) l4)->f_params;
			l11 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_name_span;
			l12 = vader_front_resolver$substitute_params_disambiguated(l10, l5, l11, l3);
			VADER_SATB_REF((vader_struct_toolchain_ast$FnDecl_t*) l8, ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_params);
			((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_params = l12;
			VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnDecl_t*) l8);
			l13 = vader_front_resolver$substitute_opt_type(((vader_struct_toolchain_ast$FnDecl_t*) l4)->f_return_type, l5);
			VADER_SATB_REF((vader_struct_toolchain_ast$FnDecl_t*) l8, ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_return_type);
			((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_return_type = l13;
			VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnDecl_t*) l8);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$merge_collected(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	int64_t l6, l7, l21, l22;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l17 = 0;
	vader_string_t l19 = 0;
	bool l13;
	int32_t l23, l24;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 14u, .natoms = 4u };
	void* gc_roots[19] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l11, &l12, &l14, &l15, &l16, &l18, &l20, &l8, &l9,
		&l17, &l19,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_symbols;
	l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		l8 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l9 = l8;
		l10 = l3;
		l12 = std_collections$put_absent__string__vader_core_symbol_Symbol(((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_symbols, l9, l10);
		if (!(l12 == NULL)) {
			l11 = l12;
			if (((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_kind != INT32_C(0)) {
				l13 = true;
			} else {
				l13 = ((vader_struct_vader_core_symbol$Symbol_t*) l10)->f_kind != INT32_C(0);
			}
			if (l13) {
				l15 = ((vader_struct_vader_core_symbol$Symbol_t*) l10)->f_defined_at;
				l16 = l15;
				if ((l15 != NULL && ((vader_obj_header_t*) l15)->type_index == 1976u)) {
					l14 = l16;
				} else {
					if (!(l15 == NULL)) {
						vader_unreachable("non-exhaustive match (T3013 should have caught this)");
					}
					l14 = toolchain_span$file_head_span(0u);
				}
				l17 = concat_3(1468u, l9, 1499u);
				l18 = toolchain_diagnostics$resolver_error((uint8_t) 19, l14, l17);
				l19 = concat_3(1468u, l9, 1657u);
				l20 = vader_front_resolver$leading_to(l18, l11, l19);
				vader_array_push_ref((vader_array_t*) l2, l20);
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_fn_overloads;
	l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol___t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol___t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol___t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l6];
		l8 = t0.payload.s;
		vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
		l9 = l8;
		l10 = l3;
		l12 = std_collections$put_absent__string__vader_core_symbol_Symbol__(((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_fn_overloads, l9, l10);
		if (!(l12 == NULL)) {
			l11 = l12;
			l14 = l10;
			l21 = vader_array_length(((vader_array_t*) l14));
			l22 = INT64_C(0);
			while ((l22 < l21)) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l14);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				l15 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l22);
				vader_array_push_ref((vader_array_t*) l11, l15);
				l22 = (l22 + INT64_C(1));
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_imports;
	l4 = ((vader_struct_std_collections$Map__i32__vader_front_resolver_ImportInfo_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__i32__vader_front_resolver_ImportInfo_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__i32__vader_front_resolver_ImportInfo_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l23 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l6];
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		l24 = l23;
		l10 = l3;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_imports, l24, l10);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_import_paths;
	l4 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_import_paths;
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l4);
	l3 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l0)->f_files;
	l4 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_files;
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$mint_local(void* l0, uint8_t l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l3, &l4, &l6, &t0, &l2, &l5, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == 4273u) {
		l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
		l5 = concat_3(1468u, l2, 1468u);
		l6 = toolchain_diagnostics$resolver_error((uint8_t) 14, l3, l5);
		vader_array_push_ref((vader_array_t*) l4, l6);
	}
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_factory;
	l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_module_path;
	l7 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_module_path;
	t0 = vader_core_symbol$make(l4, l1, l2, l5, l7, (uint8_t) 1, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$misplaced_module_at(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	vader_box_t l8 = vader_box_null();
	vader_string_t l9 = 0;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[10] = { &l8, &l1, &l2, &l3, &l4, &l5, &t0, &l0, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__string_t* _a4_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a4_obj, 1652u);
	_a4_obj->f_ekeys = l3;
	_a4_obj->f_evals = l4;
	_a4_obj->f_index = l5;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a4_obj;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l1));
	while ((l6 < l7)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		l8 = vader_front_resolver$rooted_candidate(t0, l0);
		if (l8.tag == 0u) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l9 = l8.payload.s;
		t1 = std_fs$is_dir(l9);
		if (t1) {
			l5 = vader_front_resolver$scan_folder(l9, l3, l2);
			if (l5 == NULL) {
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l4 = l5;
			t2 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
			if (t2 != 0u) {
				t2 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
				if (t2 != l0) {
					t2 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
					{ vader_box_t __vret = vader_box_string(1153u, t2); vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

void* vader_front_resolver$module_dependencies(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l5, l6, l12, l13;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	vader_box_t l16 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u, .natoms = 4u };
	void* gc_roots[15] = {
		&l16, &t0, &l0, &l1, &l2, &l3, &l4, &l9, &l10, &l11, &t1, &l7, &l8, &l14, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string___t* _a3_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a3_obj, 1653u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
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
		vader_array_t* _a6_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l10 = (void*) _a6_arr;
		l11 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l9)->f_collected)->f_import_paths;
		l12 = vader_array_length(((vader_array_t*) l11));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l13)
			t1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l13);
			l15 = ((vader_struct_vader_front_resolver$ImportPath_t*) t1)->f_path;
			l16 = vader_front_resolver$imported_module(l0, l15);
			if (l16.tag == 0u) {
				l13 = (l13 + INT64_C(1));
				continue;
			}
			l14 = l16.payload.s;
			if (l14 != l8) {
				t2 = std_collections$Map$std_core$Contains$contains__string__AnyObject(((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules, l14);
				if (t2) {
					t2 = std_core$$array$Contains$contains__string(l10, l14);
					if (!(t2)) {
						vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1153u, l14));
					}
				}
			}
			l13 = (l13 + INT64_C(1));
		}
		std_collections$Map$std_core$IndexSet$set_at__string__string__(l1, l8, l10);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l2 = vader_front_resolver$implicit_modules(l0);
	vader_array_t* _a8_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l4 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a10_arr;
	vader_struct_std_collections$Map__string__string___t* _a11_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a11_obj, 1653u);
	_a11_obj->f_ekeys = l3;
	_a11_obj->f_evals = l4;
	_a11_obj->f_index = l9;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a11_obj;
	l4 = ((vader_struct_std_collections$Map__string__string___t*) l1)->f_ekeys;
	l9 = ((vader_struct_std_collections$Map__string__string___t*) l1)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__string___t*) l1)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l5)
		t0 = vader_array_box_slots(_a12_slotarr->buf)[vader_array_offset(_a12_slotarr) + (size_t) l5];
		l7 = t0.payload.s;
		vader_array_t* _a13_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l5)
		l1 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l5);
		l8 = l7;
		l10 = std_core$clone__string(l1);
		l11 = l2;
		l12 = vader_array_length(((vader_array_t*) l11));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a14_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			t0 = vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) l13];
			l14 = t0.payload.s;
			if (l14 != l8) {
				t2 = std_core$$array$Contains$contains__string(l10, l14);
				if (!(t2)) {
					vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1153u, l14));
				}
			}
			l13 = (l13 + INT64_C(1));
		}
		std_collections$Map$std_core$IndexSet$set_at__string__string__(l3, l8, l10);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$module_file_scopes(void* l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	int64_t l9, l10;
	vader_string_t l11 = 0;
	vader_string_t l13 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 2u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l12, &l14, &l11, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_front_resolver$make_builtin_scope(l4);
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l7 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l6;
	_a3_obj->f_evals = l7;
	_a3_obj->f_index = l8;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a3_obj;
	l7 = l0;
	l9 = vader_array_length(((vader_array_t*) l7));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l10)
		l8 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l10);
		l11 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l8)->f_program)->f_file;
		l12 = vader_front_resolver$file_imports(l1, l11);
		l13 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l8)->f_program)->f_file;
		l14 = vader_front_resolver$file_scope(l12, l1, l2, l3, l5);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l6, l13, l14);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$module_index_by_name(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &l4, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l5];
		t1 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_module_name;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l7, l2);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$module_of(void* l0) {
	void* l1;
	vader_string_t t0;
	l1 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_module;
	if (l1 == NULL) {
		return 0u;
	}
	t0 = ((vader_struct_toolchain_ast$ModuleDecl_t*) l1)->f_name;
	return t0;
}

static vader_box_t vader_front_resolver$module_of_source(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l2, &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_parser$parse_module_header(l0, l1);
	if (!(l2 == NULL)) {
		t0 = ((vader_struct_toolchain_parser$ModuleHeader_t*) l2)->f_name;
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_path$to_path(l1);
	l3 = std_path$filename(t0);
	if (!(l3 == 2509u)) {
		if (!(l3 == 4137u)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
	}
	t1 = toolchain_parser$opens_without_module(l0, l1);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1153u, 1449u); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void* vader_front_resolver$module_server_for(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8;
	int32_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	vader_string_t t3 = 0;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l1, &l3, &l4, &l5, &l6, &t1, &l2, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_front_resolver$toolchain_runtime$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l2 = vader_global$vader_front_resolver$toolchain_runtime$instance;
	} else {
		l2 = vader_front_resolver$toolchain_runtime();
	}
	vader_struct_toolchain_stage$ModuleRoot_t* _a0_obj = (vader_struct_toolchain_stage$ModuleRoot_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$ModuleRoot_t));
	vader_obj_header_init(_a0_obj, 1985u);
	_a0_obj->f_path = l2;
	_a0_obj->f_of_toolchain = true;
	t1 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(501u, 1u, VADER_ARRAY_KIND_REF, 1985u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t1;
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__bool_t* _a5_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a5_obj, 1633u);
	_a5_obj->f_ekeys = l4;
	_a5_obj->f_evals = l5;
	_a5_obj->f_index = l6;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a5_obj;
	vader_struct_std_collections$Set__string_t* _a6_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a6_obj, 1746u);
	_a6_obj->f_inner = t1;
	l4 = (void*) _a6_obj;
	l5 = l0;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
		t1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l8);
		t2 = ((vader_struct_vader_front_resolver$IncludePath_t*) t1)->f_dir;
		t3 = std_string$trim_suffix(t2, 607u);
		l2 = concat_2(t3, 626u);
		t4 = std_collections$add__string(l4, l2);
		if (t4) {
			vader_struct_toolchain_stage$ModuleRoot_t* _a8_obj = (vader_struct_toolchain_stage$ModuleRoot_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$ModuleRoot_t));
			vader_obj_header_init(_a8_obj, 1985u);
			_a8_obj->f_path = l2;
			_a8_obj->f_of_toolchain = false;
			l6 = (void*) _a8_obj;
			vader_array_push_ref((vader_array_t*) l3, l6);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a9_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_BOXED, 1173u);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 0u] = vader_ref_box(l1);
	t1 = (void*) _a9_arr;
	vader_struct_vader_front_resolver$ModuleServer_t* _a10_obj = (vader_struct_vader_front_resolver$ModuleServer_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ModuleServer_t));
	vader_obj_header_init(_a10_obj, 2490u);
	_a10_obj->f_stages = t1;
	_a10_obj->f_roots = l3;
	t1 = (void*) _a10_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$module_text(void* l0, void* l1, void* l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l9, l10;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 1u };
	void* gc_roots[11] = { &t1, &l0, &l1, &l2, &l4, &l5, &l6, &l7, &l8, &l11, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_front_resolver$package_in(l0, l1, l2);
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2220u)) {
		{ vader_box_t __vret = vader_ref_box(l5); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_vader_core_wit$WitPackage_t*) l4)->f_interfaces;
	vader_struct___lambda_env_vader_front_resolver_61_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_61_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_61_t));
	vader_obj_header_init(_a0_obj, 1363u);
	_a0_obj->f_cap_0 = l3;
	l7 = (void*) _a0_obj;
	l8 = vader_box_obj(0u, NULL).payload.obj;
	l9 = vader_array_length(((vader_array_t*) l6));
	l10 = INT64_C(0);
	{
		while ((l10 < l9)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l11 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
			t0 = __lambda_vader_front_resolver_60(l7, l11);
			if (t0) {
				l8 = l11;
				goto end_25;
			}
			l10 = (l10 + INT64_C(1));
		}
		l8 = vader_box_obj(0u, NULL).payload.obj;
	} end_25: ;
	l6 = l8;
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l5 = l6;
	t1 = vader_core_wit$wit_module_source(l4, l5);
	{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$name_declared_decorators(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l4, l5, l9, l10;
	vader_string_t l7 = 0;
	vader_string_t l12 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l2, &l3, &l6, &l8, &l11, &l1, &l7, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l7 = toolchain_ast$place_of(l6);
		vader_front_resolver$name_sites(l0, l1, l6, l7, l2);
		l8 = toolchain_ast$members_of(l6);
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
			l12 = toolchain_ast$member_place(l6);
			vader_front_resolver$name_sites(l0, l1, l11, l12, l2);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$name_in_file_scope(vader_string_t l0, void* l1, void* l2, void* l3) {
	void* l4;
	void* l5;
	int32_t l6;
	vader_string_t l7, l9;
	vader_box_t l8;
	void* t0;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l0);
	if (l4 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	if (((vader_struct_vader_core_symbol$Symbol_t*) l4)->f_kind != INT32_C(7)) {
		return l4;
	}
	l5 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_imports;
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l4)->f_id;
	l5 = std_collections$Map$std_core$Index$at__i32__AnyObject(l5, l6);
	if (l5 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l4 = l5;
	l8 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l4)->f_imported_name;
	if (l8.tag == 0u) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l7 = l8.payload.s;
	l9 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l4)->f_path;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l9);
	if (l4 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_collected)->f_symbols, l7);
	return t0;
}

static vader_box_t vader_front_resolver$name_in_folder(vader_string_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_path$to_path(l0);
	l2 = std_path$filename(t0);
	if (l2 == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = vader_front_resolver$join_path(l1, l2);
	if (!(t0 != l0)) {
		{ vader_box_t __vret = vader_box_string(1153u, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void vader_front_resolver$name_sites(void* l0, vader_string_t l1, void* l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	vader_string_t l6 = 0;
	int64_t l8, l9, l12, l13;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 3u };
	void* gc_roots[13] = { &l0, &l2, &l4, &l5, &l7, &l10, &l11, &l14, &l15, &t0, &l1, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = l2;
	l6 = l3;
	l7 = toolchain_ast$decl_decorators(l5);
	vader_struct_toolchain_ast$DecoratorSite_t* _a0_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
	vader_obj_header_init(_a0_obj, 1840u);
	_a0_obj->f_place = l6;
	_a0_obj->f_decorators = l7;
	t0 = (void*) _a0_obj;
	l7 = ((vader_struct_toolchain_ast$DecoratorSite_t*) t0)->f_decorators;
	l8 = vader_array_length(((vader_array_t*) l7));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		l10 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		l11 = vader_front_resolver$written_origin(l0, l1, l10, l4);
		if (l11 == NULL) {
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = ((vader_struct_toolchain_stage$DecoratorOrigin_t*) l11)->f_module;
		VADER_SATB_ATOM((vader_struct_toolchain_ast$Decorator_t*) l10, ((vader_struct_toolchain_ast$Decorator_t*) l10)->f_module_name);
		((vader_struct_toolchain_ast$Decorator_t*) l10)->f_module_name = l6;
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1906u)) {
		l7 = ((vader_struct_toolchain_ast$StructDecl_t*) l5)->f_fields;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l10 = ((vader_struct_toolchain_ast$StructField_t*) t0)->f_decorators;
			vader_struct_toolchain_ast$DecoratorSite_t* _a3_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
			vader_obj_header_init(_a3_obj, 1840u);
			_a3_obj->f_place = 861u;
			_a3_obj->f_decorators = l10;
			t0 = (void*) _a3_obj;
			l11 = ((vader_struct_toolchain_ast$DecoratorSite_t*) t0)->f_decorators;
			l12 = vader_array_length(((vader_array_t*) l11));
			l13 = INT64_C(0);
			while ((l13 < l12)) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l13)
				l14 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l13);
				l15 = vader_front_resolver$written_origin(l0, l1, l14, l4);
				if (l15 == NULL) {
					l13 = (l13 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l6 = ((vader_struct_toolchain_stage$DecoratorOrigin_t*) l15)->f_module;
				VADER_SATB_ATOM((vader_struct_toolchain_ast$Decorator_t*) l14, ((vader_struct_toolchain_ast$Decorator_t*) l14)->f_module_name);
				((vader_struct_toolchain_ast$Decorator_t*) l14)->f_module_name = l6;
				l13 = (l13 + INT64_C(1));
				VADER_POLL()
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1852u)) {
		l7 = ((vader_struct_toolchain_ast$EnumDecl_t*) l5)->f_variants;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l9);
			l10 = ((vader_struct_toolchain_ast$EnumVariant_t*) t0)->f_decorators;
			vader_struct_toolchain_ast$DecoratorSite_t* _a6_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
			vader_obj_header_init(_a6_obj, 1840u);
			_a6_obj->f_place = 1336u;
			_a6_obj->f_decorators = l10;
			t0 = (void*) _a6_obj;
			l11 = ((vader_struct_toolchain_ast$DecoratorSite_t*) t0)->f_decorators;
			l12 = vader_array_length(((vader_array_t*) l11));
			l13 = INT64_C(0);
			while ((l13 < l12)) {
				vader_array_t* _a7_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l13)
				l14 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l13);
				l15 = vader_front_resolver$written_origin(l0, l1, l14, l4);
				if (l15 == NULL) {
					l13 = (l13 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l6 = ((vader_struct_toolchain_stage$DecoratorOrigin_t*) l15)->f_module;
				VADER_SATB_ATOM((vader_struct_toolchain_ast$Decorator_t*) l14, ((vader_struct_toolchain_ast$Decorator_t*) l14)->f_module_name);
				((vader_struct_toolchain_ast$Decorator_t*) l14)->f_module_name = l6;
				l13 = (l13 + INT64_C(1));
				VADER_POLL()
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1861u)) {
		l7 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_params;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l9);
			l10 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_decorators;
			vader_struct_toolchain_ast$DecoratorSite_t* _a9_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
			vader_obj_header_init(_a9_obj, 1840u);
			_a9_obj->f_place = 1043u;
			_a9_obj->f_decorators = l10;
			t0 = (void*) _a9_obj;
			l11 = ((vader_struct_toolchain_ast$DecoratorSite_t*) t0)->f_decorators;
			l12 = vader_array_length(((vader_array_t*) l11));
			l13 = INT64_C(0);
			while ((l13 < l12)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l13)
				l14 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l13);
				l15 = vader_front_resolver$written_origin(l0, l1, l14, l4);
				if (l15 == NULL) {
					l13 = (l13 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l6 = ((vader_struct_toolchain_stage$DecoratorOrigin_t*) l15)->f_module;
				VADER_SATB_ATOM((vader_struct_toolchain_ast$Decorator_t*) l14, ((vader_struct_toolchain_ast$Decorator_t*) l14)->f_module_name);
				((vader_struct_toolchain_ast$Decorator_t*) l14)->f_module_name = l6;
				l13 = (l13 + INT64_C(1));
				VADER_POLL()
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_result_decorators;
		vader_struct_toolchain_ast$DecoratorSite_t* _a11_obj = (vader_struct_toolchain_ast$DecoratorSite_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DecoratorSite_t));
		vader_obj_header_init(_a11_obj, 1840u);
		_a11_obj->f_place = 1106u;
		_a11_obj->f_decorators = l5;
		t0 = (void*) _a11_obj;
		l5 = ((vader_struct_toolchain_ast$DecoratorSite_t*) t0)->f_decorators;
		l8 = vader_array_length(((vader_array_t*) l5));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a12_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l9)
			l7 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l9);
			l10 = vader_front_resolver$written_origin(l0, l1, l7, l4);
			if (l10 == NULL) {
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l6 = ((vader_struct_toolchain_stage$DecoratorOrigin_t*) l10)->f_module;
			VADER_SATB_ATOM((vader_struct_toolchain_ast$Decorator_t*) l7, ((vader_struct_toolchain_ast$Decorator_t*) l7)->f_module_name);
			((vader_struct_toolchain_ast$Decorator_t*) l7)->f_module_name = l6;
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$name_traits_as_asked(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	int64_t l5, l6, l7, l8, l11, l12;
	uint64_t l14;
	void* t0 = NULL;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 1u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l4, &l9, &l10, &l13, &l15, &t0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_U64, 1161u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__u64__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__u64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1710u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	l3 = l1;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		l4 = ((vader_struct_toolchain_ast$Program_t*) t0)->f_decls;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l8);
			t1 = toolchain_ast$decl_decorators(t0);
			l9 = toolchain_ast$find_compiler_decorator(t1, (uint8_t) 3);
			if (l9 == NULL) {
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l10 = ((vader_struct_toolchain_ast$Decorator_t*) l9)->f_args;
			l11 = vader_array_length(((vader_array_t*) l10));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l12)
				l13 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l12);
				t2 = toolchain_ast$written_name(((vader_struct_toolchain_ast$CallArg_t*) l13)->f_value);
				t3 = vader_front_resolver$is_written_out(t2);
				if (!(t3)) {
					l14 = toolchain_span$Span$std_core$Hash$hash(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$CallArg_t*) l13)->f_value));
					l15 = ((vader_struct_toolchain_ast$CallArg_t*) l13)->f_value;
					std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l2, l14, l15);
				}
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l6);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1870u)) {
			l9 = l4;
			l14 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_span);
			l13 = std_collections$Map$std_core$Index$at__u64__AnyObject(l2, l14);
			if (l13 == NULL) {
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l10 = l13;
			VADER_SATB_REF((vader_struct_toolchain_ast$ImplDecl_t*) l9, ((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_implemented);
			((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_implemented = l10;
			VADER_WRITE_BARRIER((vader_struct_toolchain_ast$ImplDecl_t*) l9);
			l15 = ((vader_struct_toolchain_ast$ImplDecl_t*) l9)->f_type_params;
			l7 = vader_array_length(((vader_array_t*) l15));
			l8 = INT64_C(0);
			while ((l8 < l7)) {
				vader_array_t* _a8_slotarr = ((vader_array_t*) l15);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l8);
				VADER_SATB_REF((vader_struct_toolchain_ast$TypeParam_t*) t0, ((vader_struct_toolchain_ast$TypeParam_t*) t0)->f_bound);
				((vader_struct_toolchain_ast$TypeParam_t*) t0)->f_bound = l10;
				VADER_WRITE_BARRIER((vader_struct_toolchain_ast$TypeParam_t*) t0);
				l8 = (l8 + INT64_C(1));
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$name_types_as_published(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	int64_t l5, l6, l8, l9, l10, l12;
	vader_string_t l13 = 0;
	vader_string_t l16 = 0;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 2u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l7, &l11, &l14, &l15, &l17, &l18, &t2, &l13, &l16,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	l3 = vader_front_resolver$published_functions(l1);
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		l7 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l4)->f_decl)->f_params;
		l8 = INT64_C(0);
		l9 = vader_array_length(((vader_array_t*) l7));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l10);
			l12 = vader_chk_add(i64, l8, INT64_C(1));
			l13 = vader_front_resolver$argument_name(l4, l12);
			l14 = ((vader_struct_toolchain_ast$FnParam_t*) l11)->f_ty;
			if (!(l14 == NULL)) {
				l15 = l14;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l13, l15);
			}
			l8 = vader_chk_add(i64, l8, INT64_C(1));
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		t0 = vader_front_resolver$returns_value(l4);
		if (t0) {
			l16 = vader_front_resolver$answer_name(l4);
			l17 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l4)->f_decl)->f_return_type;
			if (l17 == NULL) {
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l18 = l17;
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l16, l18);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1861u)) {
			l7 = l4;
			l13 = ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_name;
			l14 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l13);
			if (l14 == NULL) {
				l6 = (l6 + INT64_C(1));
				continue;
			}
			l11 = l14;
			t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_params));
			if (t1 == INT64_C(1)) {
				VADER_SATB_REF((vader_struct_toolchain_ast$FnDecl_t*) l7, ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_return_type);
				((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_return_type = l11;
				VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnDecl_t*) l7);
			} else {
				vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_params);
				VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a7_slotarr, INT32_C(1))
				t2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT32_C(1));
				VADER_SATB_REF((vader_struct_toolchain_ast$FnParam_t*) t2, ((vader_struct_toolchain_ast$FnParam_t*) t2)->f_ty);
				((vader_struct_toolchain_ast$FnParam_t*) t2)->f_ty = l11;
				VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnParam_t*) t2);
			}
		}
		l6 = (l6 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_front_resolver$names_equal(vader_box_t l0, vader_box_t l1) {
	vader_string_t l2, l3;
	if (l0.tag == 0u) {
		return l1.tag == 0u;
	}
	if (!(l1.tag == 0u)) {
		l2 = l0.payload.s;
		l3 = l1.payload.s;
		return l2 == l3;
	}
	return false;
}

static bool vader_front_resolver$names_given(void* l0, vader_string_t l1, void* l2, void* l3, void* l4) {
	uint8_t l5;
	void* l6 = NULL;
	void* l7 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l6, &l7, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1980u)) {
		l5 = ((vader_struct_toolchain_stage$DecoratedWith_t*) l3)->f_marker;
		t0 = toolchain_ast$is_compiler(l2, l5);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = vader_front_resolver$written_origin(l0, l1, l2, l4);
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l7 = l3;
	t0 = toolchain_stage$same_origin(l6, l7);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$names_in_scope(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4, l7, l8;
	vader_string_t l9 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l2, &l5, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l5)->f_ekeys;
		l7 = INT64_C(0);
		l8 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l5)->f_size;
		while ((l7 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
			t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l7];
			l9 = t0.payload.s;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l9));
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$names_own_type(void* l0, vader_string_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	bool l5, l8;
	int64_t l9, l10;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[10] = { &t1, &l0, &l2, &l3, &l4, &l6, &l7, &l11, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___lambda_env_vader_front_resolver_44_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_44_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_44_t));
	vader_obj_header_init(_a0_obj, 1355u);
	_a0_obj->f_cap_0 = l1;
	_a0_obj->f_cap_1 = l2;
	_a0_obj->f_cap_2 = l3;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1099u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_front_resolver_43;
	_a1_closure->env = t0;
	l4 = (void*) _a1_closure;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		l5 = vader_front_resolver$is_own_type(l0, l1, l2, l3);
		{ bool __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1825u)) {
		vader_fn_t* _a2_fnobj = (vader_fn_t*) l4;
		t1 = ((vader_fn_erased_sig_1_t) _a2_fnobj->code)(_a2_fnobj->env, vader_ref_box(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_element));
		l5 = t1.payload.b;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1865u)) {
		vader_fn_t* _a3_fnobj = (vader_fn_t*) l4;
		t1 = ((vader_fn_erased_sig_1_t) _a3_fnobj->code)(_a3_fnobj->env, vader_ref_box(((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee));
		t2 = t1.payload.b;
		if (t2) {
			l5 = true;
		} else {
			l6 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args;
			l7 = l4;
			l8 = false;
			l9 = vader_array_length(((vader_array_t*) l6));
			l10 = INT64_C(0);
			{
				while ((l10 < l9)) {
					vader_array_t* _a4_slotarr = ((vader_array_t*) l6);
					VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l10)
					t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l10);
					vader_fn_t* _a5_fnobj = (vader_fn_t*) l7;
					t1 = ((vader_fn_erased_sig_1_t) _a5_fnobj->code)(_a5_fnobj->env, vader_ref_box(t0));
					t2 = t1.payload.b;
					if (t2) {
						l8 = true;
						goto end_49;
					}
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
				}
				l8 = false;
			} end_49: ;
			l5 = l8;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1828u)) {
		vader_fn_t* _a6_fnobj = (vader_fn_t*) l4;
		t1 = ((vader_fn_erased_sig_1_t) _a6_fnobj->code)(_a6_fnobj->env, vader_ref_box(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left));
		t2 = t1.payload.b;
		if (t2) {
			l5 = true;
		} else {
			vader_fn_t* _a7_fnobj = (vader_fn_t*) l4;
			t1 = ((vader_fn_erased_sig_1_t) _a7_fnobj->code)(_a7_fnobj->env, vader_ref_box(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right));
			l5 = t1.payload.b;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1900u)) {
		l6 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_elements;
		vader_struct___lambda_env_vader_front_resolver_46_t* _a8_obj = (vader_struct___lambda_env_vader_front_resolver_46_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_46_t));
		vader_obj_header_init(_a8_obj, 1356u);
		_a8_obj->f_cap_0 = l4;
		l7 = (void*) _a8_obj;
		l8 = false;
		l9 = vader_array_length(((vader_array_t*) l6));
		l10 = INT64_C(0);
		{
			while ((l10 < l9)) {
				vader_array_t* _a9_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l10)
				l11 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l10);
				t2 = __lambda_vader_front_resolver_45(l7, l11);
				if (t2) {
					l8 = true;
					goto end_113;
				}
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
			}
			l8 = false;
		} end_113: ;
		l5 = l8;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1863u)) {
		l6 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_params;
		l7 = l4;
		l8 = false;
		l9 = vader_array_length(((vader_array_t*) l6));
		l10 = INT64_C(0);
		{
			while ((l10 < l9)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l10)
				t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l10);
				vader_fn_t* _a11_fnobj = (vader_fn_t*) l7;
				t1 = ((vader_fn_erased_sig_1_t) _a11_fnobj->code)(_a11_fnobj->env, vader_ref_box(t0));
				t2 = t1.payload.b;
				if (t2) {
					l8 = true;
					goto end_159;
				}
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
			}
			l8 = false;
		} end_159: ;
		if (l8) {
			l5 = true;
		} else {
			l5 = vader_front_resolver$returns_own_type(l0, l4);
		}
	} else {
		l5 = false;
	}
	{ bool __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$names_prelude_trait(vader_string_t l0, vader_string_t l1, void* l2) {
	void* l3;
	vader_string_t t0;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l0);
	if (l3 == NULL) {
		return false;
	}
	if (((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_kind == INT32_C(3)) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_module;
		return t0 != l1;
	}
	return false;
}

static void* vader_front_resolver$names_written_by(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 4u };
	void* gc_roots[10] = { &t1, &l0, &l1, &l3, &l4, &t0, &l2, &l7, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	vader_front_reach$collect_names_through(l0, l1, l3);
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1871u)) {
		l4 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_binding;
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1845u)) {
			l4 = ((vader_struct_toolchain_ast$DestructureImport_t*) l4)->f_names;
			l5 = vader_array_length(((vader_array_t*) l4));
			l6 = INT64_C(0);
			while ((l6 < l5)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
				l7 = ((vader_struct_toolchain_ast$ImportName_t*) t0)->f_name;
				vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l7));
				l6 = (l6 + INT64_C(1));
			}
		}
	}
	if (l2 == 0u) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l6];
		t2 = t1.payload.s;
		t3 = std_core$string$Contains$contains(t2, 372u);
		if (!(t3)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
			t1 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l6];
			l7 = t1.payload.s;
			l8 = vader_front_reach$qualified_name(l2, l7);
			vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l8));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$namespace_aliases(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l9, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string_t* _a3_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a3_obj, 1652u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	l3 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_decls;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1871u)) {
			l7 = l4;
			l8 = ((vader_struct_toolchain_ast$ImportDecl_t*) l7)->f_binding;
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1887u)) {
				l9 = ((vader_struct_toolchain_ast$ImportDecl_t*) l7)->f_path;
				t0 = std_collections$Set$std_core$Contains$contains__string(l1, l9);
				if (t0) {
					l10 = ((vader_struct_toolchain_ast$NamedNamespaceImport_t*) l8)->f_name;
					l11 = ((vader_struct_toolchain_ast$ImportDecl_t*) l7)->f_path;
					std_collections$Map$std_core$IndexSet$set_at__string__string(l2, l10, l11);
				}
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$new_scope(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(438u, 1u, VADER_ARRAY_KIND_REF, 1662u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	t0 = (void*) _a0_arr;
	vader_struct_vader_front_resolver$Scope_t* _a1_obj = (vader_struct_vader_front_resolver$Scope_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Scope_t));
	vader_obj_header_init(_a1_obj, 2504u);
	_a1_obj->f_frames = t0;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$new_subst(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_vader_front_resolver$Subst_t* _a4_obj = (vader_struct_vader_front_resolver$Subst_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Subst_t));
	vader_obj_header_init(_a4_obj, 2507u);
	_a4_obj->f_entries = t0;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$normalized_path(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_path$to_posix(l0);
	t1 = vader_front_resolver$absolute_path(t0);
	t0 = std_path$to_path(t1);
	t1 = std_path$normalize(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$note_fallback_name(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	uint64_t l5;
	int32_t l6;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1858u)) {
		t0 = vader_array_length(((vader_array_t*) l2));
		if (t0 != INT64_C(1)) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l3 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_binding;
		if (l3 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
		l5 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$SimpleBinding_t*) l3)->f_name_span);
		l4 = std_collections$Map$std_core$Index$at__u64__AnyObject(l4, l5);
		if (l4 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l3 = l4;
		l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_fallback_names;
		l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_id;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l4, l6, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$note_rebind(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	uint64_t l3;
	int32_t l5;
	vader_string_t l6 = 0;
	int32_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1866u)) {
		l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
		l3 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span);
		l4 = std_collections$Map$std_core$Index$at__u64__AnyObject(l2, l3);
		if (l4 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l2 = l4;
		l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_reassigned;
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
		std_collections$add__i32(l4, l5);
		t0 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_loop_depth;
		if ((t0 > INT32_C(0))) {
			l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_rebind_log;
			l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
			vader_array_push_i32((vader_array_t*) l4, l5);
		}
		l6 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		t1 = vader_front_resolver$declared_outside_lambda(l0, l6);
		if (t1) {
			l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_closure_rebound;
			l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
			std_collections$add__i32(l4, l5);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$note_uncovered(void* l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l19 = NULL;
	int64_t l6, l7, l9, l10;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l18 = 0;
	vader_box_t l17 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u, .natoms = 4u };
	void* gc_roots[17] = {
		&l17, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l11, &l12, &l13, &l19, &t0, &l14, &l15, &l16,
		&l18,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = l0;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l8 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 1861u)) {
				l12 = l11;
				l13 = vader_front_resolver$target_selectors(((vader_struct_toolchain_ast$FnDecl_t*) l12)->f_decorators);
				if (l13 == NULL) {
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t1 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l13)->f_is_bare;
				if (t1) {
					if (((vader_struct_toolchain_ast$FnDecl_t*) l12)->f_body == NULL) {
						l14 = ((vader_struct_toolchain_ast$FnDecl_t*) l12)->f_name;
						t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l14);
						if (t0 == NULL) {
							t1 = vader_front_resolver$is_host_bound(l12);
							if (t1) {
								l10 = (l10 + INT64_C(1));
								VADER_POLL()
								continue;
							}
							l15 = vader_support_target$Target$std_core$Display$to_string(l1);
							l16 = ((vader_struct_toolchain_ast$FnDecl_t*) l12)->f_name;
							l17 = std_collections$Map$std_core$Index$at__string__string(l3, l16);
							if (l17.tag == 0u) {
								l18 = 447u;
							} else {
								l18 = l17.payload.s;
							}
							vader_struct_vader_front_resolver$UncoveredDecl_t* _a2_obj = (vader_struct_vader_front_resolver$UncoveredDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$UncoveredDecl_t));
							vader_obj_header_init(_a2_obj, 2513u);
							_a2_obj->f_decl = l12;
							_a2_obj->f_target = l15;
							_a2_obj->f_covered = l18;
							l19 = (void*) _a2_obj;
							vader_array_push_ref((vader_array_t*) l4, l19);
						} else {
							l10 = (l10 + INT64_C(1));
							VADER_POLL()
							continue;
						}
					} else {
						l10 = (l10 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				} else {
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
					continue;
				}
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$number_module_files(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int64_t l4, l5, l8, l9;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 2u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l6, &l7, &l10, &l11, &l12, &l15, &l16, &l17, &l13, &l14,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(754u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2506u);
	l2 = (void*) _a0_arr;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_front_resolver$ParsedFile_t*) l6)->f_errors;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			vader_array_push_ref((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags, l10);
			l9 = (l9 + INT64_C(1));
		}
		l11 = ((vader_struct_vader_front_resolver$ParsedFile_t*) l6)->f_program;
		l12 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_node_factory;
		toolchain_parser$assign_program_ids(l11, l12);
		l13 = ((vader_struct_vader_front_resolver$ParsedFile_t*) l6)->f_path;
		l14 = ((vader_struct_vader_front_resolver$ParsedFile_t*) l6)->f_content;
		l15 = ((vader_struct_vader_front_resolver$ParsedFile_t*) l6)->f_program;
		vader_array_t* _a3_arr = vader_array_new(731u, 0u, VADER_ARRAY_KIND_REF, 2461u);
		l16 = (void*) _a3_arr;
		vader_struct_vader_front_resolver$SourceFile_t* _a4_obj = (vader_struct_vader_front_resolver$SourceFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SourceFile_t));
		vader_obj_header_init(_a4_obj, 2506u);
		_a4_obj->f_path = l13;
		_a4_obj->f_content = l14;
		_a4_obj->f_program = l15;
		_a4_obj->f_origins = l16;
		l17 = (void*) _a4_obj;
		vader_array_push_ref((vader_array_t*) l2, l17);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$only_continues(void* l0) {
	void* l1;
	int64_t t0;
	if (((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing == NULL) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts));
		if (t0 != INT64_C(1)) {
			return false;
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1837u)) {
			return ((vader_struct_toolchain_ast$ContinueStmt_t*) l1)->f_label.tag == 0u;
		}
		return false;
	}
	return false;
}

static void* vader_front_resolver$only_reached(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l40 = NULL;
	void* l41 = NULL;
	void* l45 = NULL;
	void* l46 = NULL;
	void* l47 = NULL;
	int64_t l7, l8, l9, l10, l15, l16, l26, l27, l34, l35, l42, l43;
	vader_string_t l11 = 0;
	vader_string_t l19 = 0;
	vader_string_t l36 = 0;
	vader_string_t l37 = 0;
	vader_string_t l38 = 0;
	vader_string_t l39 = 0;
	vader_string_t l44 = 0;
	vader_box_t l18 = vader_box_null();
	bool l31;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 28u, .natoms = 8u };
	void* gc_roots[38] = {
		&l18, &t2, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l12, &l13, &l14, &l17, &l20, &l21, &l22,
		&l23, &l24, &l25, &l28, &l29, &l30, &l32, &l33, &l40, &l41, &l45, &l46, &l47, &t0, &l11,
		&l19, &l36, &l37, &l38, &l39, &l44, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l4 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a7_arr;
	vader_struct_std_collections$Map__string__bool_t* _a8_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a8_obj, 1633u);
	_a8_obj->f_ekeys = l3;
	_a8_obj->f_evals = l4;
	_a8_obj->f_index = l5;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a8_obj;
	vader_struct_std_collections$Set__string_t* _a9_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a9_obj, 1746u);
	_a9_obj->f_inner = t0;
	l3 = (void*) _a9_obj;
	vader_array_t* _a10_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l5 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a12_arr;
	vader_struct_std_collections$Map__string__bool_t* _a13_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a13_obj, 1633u);
	_a13_obj->f_ekeys = l4;
	_a13_obj->f_evals = l5;
	_a13_obj->f_index = l6;
	_a13_obj->f_mask = INT64_C(0);
	_a13_obj->f_grow_at = INT64_C(0);
	_a13_obj->f_size = INT64_C(0);
	_a13_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a13_obj;
	vader_struct_std_collections$Set__string_t* _a14_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a14_obj, 1746u);
	_a14_obj->f_inner = t0;
	l4 = (void*) _a14_obj;
	l5 = l0;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l8);
		l6 = ((vader_struct_vader_front_resolver$ReachUnit_t*) t0)->f_files;
		l9 = vader_array_length(((vader_array_t*) l6));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a16_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l10)
			t0 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l10);
			l11 = vader_front_resolver$module_of(t0);
			std_collections$add__string(l4, l11);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a17_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1652u);
	l6 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l12 = (void*) _a19_arr;
	vader_struct_std_collections$Map__string__std_collections_Map_string__string__t* _a20_obj = (vader_struct_std_collections$Map__string__std_collections_Map_string__string__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__std_collections_Map_string__string__t));
	vader_obj_header_init(_a20_obj, 1642u);
	_a20_obj->f_ekeys = l5;
	_a20_obj->f_evals = l6;
	_a20_obj->f_index = l12;
	_a20_obj->f_mask = INT64_C(0);
	_a20_obj->f_grow_at = INT64_C(0);
	_a20_obj->f_size = INT64_C(0);
	_a20_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a20_obj;
	l6 = l0;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a21_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l8);
		l12 = ((vader_struct_vader_front_resolver$ReachUnit_t*) t0)->f_files;
		l9 = vader_array_length(((vader_array_t*) l12));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a22_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l10)
			l13 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) l10);
			l11 = vader_front_resolver$file_of(l13);
			l14 = vader_front_resolver$namespace_aliases(l13, l4);
			std_collections$Map$std_core$IndexSet$set_at__string__std_collections_Map_string__string_(l5, l11, l14);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l4 = l0;
	l7 = vader_array_length(((vader_array_t*) l4));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a23_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l8)
		l6 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l8);
		t1 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l6)->f_trimmed;
		if (t1) {
			l12 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l6)->f_files;
			l9 = vader_array_length(((vader_array_t*) l12));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a24_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l10)
				l13 = vader_array_ref_load_obj(_a24_slotarr->buf, vader_array_offset(_a24_slotarr) + (size_t) l10);
				l11 = vader_front_resolver$module_of(l13);
				l14 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l13)->f_program)->f_decls;
				l15 = vader_array_length(((vader_array_t*) l14));
				l16 = INT64_C(0);
				while ((l16 < l15)) {
					vader_array_t* _a25_slotarr = ((vader_array_t*) l14);
					VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l16)
					l17 = vader_array_ref_load_obj(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l16);
					vader_front_resolver$add_leading_names(l17, l11, l3);
					t1 = vader_front_resolver$declares_type(l17);
					if (t1) {
						l18 = vader_front_resolver$declared_name(l17);
						if (l18.tag == 0u) {
							l16 = (l16 + INT64_C(1));
							VADER_POLL()
							continue;
						}
						l19 = l18.payload.s;
						std_collections$add__string(l2, l19);
					}
					l16 = (l16 + INT64_C(1));
					VADER_POLL()
				}
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a26_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a26_arr;
	vader_array_t* _a27_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l6 = (void*) _a27_arr;
	vader_array_t* _a28_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l12 = (void*) _a28_arr;
	vader_struct_std_collections$Map__string__string___t* _a29_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a29_obj, 1653u);
	_a29_obj->f_ekeys = l4;
	_a29_obj->f_evals = l6;
	_a29_obj->f_index = l12;
	_a29_obj->f_mask = INT64_C(0);
	_a29_obj->f_grow_at = INT64_C(0);
	_a29_obj->f_size = INT64_C(0);
	_a29_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a29_obj;
	vader_array_t* _a30_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a30_arr;
	vader_array_t* _a31_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l12 = (void*) _a31_arr;
	vader_array_t* _a32_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l13 = (void*) _a32_arr;
	vader_struct_std_collections$Map__string__bool_t* _a33_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a33_obj, 1633u);
	_a33_obj->f_ekeys = l6;
	_a33_obj->f_evals = l12;
	_a33_obj->f_index = l13;
	_a33_obj->f_mask = INT64_C(0);
	_a33_obj->f_grow_at = INT64_C(0);
	_a33_obj->f_size = INT64_C(0);
	_a33_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a33_obj;
	vader_struct_std_collections$Set__string_t* _a34_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a34_obj, 1746u);
	_a34_obj->f_inner = t0;
	l6 = (void*) _a34_obj;
	vader_array_t* _a35_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l12 = (void*) _a35_arr;
	l13 = l1;
	l7 = vader_array_length(((vader_array_t*) l13));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a36_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l8)
		t2 = vader_array_box_slots(_a36_slotarr->buf)[vader_array_offset(_a36_slotarr) + (size_t) l8];
		l11 = t2.payload.s;
		t1 = std_collections$add__string(l6, l11);
		if (t1) {
			vader_array_push_scalar((vader_array_t*) l12, vader_box_string(1153u, l11));
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l13 = l0;
	l7 = vader_array_length(((vader_array_t*) l13));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a37_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l8)
		l14 = vader_array_ref_load_obj(_a37_slotarr->buf, vader_array_offset(_a37_slotarr) + (size_t) l8);
		t1 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l14)->f_trimmed;
		if (!(t1)) {
			l17 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l14)->f_discarded;
			l9 = vader_array_length(((vader_array_t*) l17));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a38_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a38_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a38_slotarr, l10)
				l20 = vader_array_ref_load_obj(_a38_slotarr->buf, vader_array_offset(_a38_slotarr) + (size_t) l10);
				l11 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l20)->f_span)->f_start)->f_file;
				l21 = vader_front_resolver$aliases_in(l5, l11);
				t0 = vader_front_resolver$names_written_by(l20, l21, 0u);
				vader_front_resolver$seed_leading(t0, l3, l6, l12);
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
			}
		}
		l22 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l14)->f_files;
		l15 = vader_array_length(((vader_array_t*) l22));
		l16 = INT64_C(0);
		while ((l16 < l15)) {
			vader_array_t* _a39_slotarr = ((vader_array_t*) l22);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l16)
			l23 = vader_array_ref_load_obj(_a39_slotarr->buf, vader_array_offset(_a39_slotarr) + (size_t) l16);
			l19 = vader_front_resolver$module_of(l23);
			vader_array_t* _a40_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
			l24 = (void*) _a40_arr;
			t0 = toolchain_ast$module_decorators(((vader_struct_vader_front_resolver$SourceFile_t*) l23)->f_program);
			vader_front_reach$collect_decorator_names(t0, l24);
			vader_front_resolver$seed_leading(l24, l3, l6, l12);
			l25 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l23)->f_program)->f_decls;
			l26 = vader_array_length(((vader_array_t*) l25));
			l27 = INT64_C(0);
			while ((l27 < l26)) {
				vader_array_t* _a41_slotarr = ((vader_array_t*) l25);
				VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l27)
				l28 = vader_array_ref_load_obj(_a41_slotarr->buf, vader_array_offset(_a41_slotarr) + (size_t) l27);
				l29 = vader_front_resolver$aliases_read_by(l28, l23, l5);
				l30 = vader_front_resolver$names_written_by(l28, l29, l19);
				l18 = vader_front_resolver$reach_key(l28, l2);
				t1 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l14)->f_trimmed;
				if (!(t1)) {
					l31 = true;
				} else {
					l31 = l18.tag == 0u;
				}
				if (l31) {
					vader_front_resolver$seed_leading(l30, l3, l6, l12);
					l27 = (l27 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				vader_array_t* _a42_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
				l32 = (void*) _a42_arr;
				l33 = l30;
				l34 = vader_array_length(((vader_array_t*) l33));
				l35 = INT64_C(0);
				while ((l35 < l34)) {
					vader_array_t* _a43_slotarr = ((vader_array_t*) l33);
					VADER_ARRAY_RESOLVE_BUF(_a43_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a43_slotarr, l35)
					t2 = vader_array_box_slots(_a43_slotarr->buf)[vader_array_offset(_a43_slotarr) + (size_t) l35];
					l36 = t2.payload.s;
					t1 = std_collections$Set$std_core$Contains$contains__string(l3, l36);
					if (t1) {
						vader_array_push_scalar((vader_array_t*) l32, vader_box_string(1153u, l36));
					}
					l35 = (l35 + INT64_C(1));
				}
				t1 = vader_front_resolver$is_private_to(l28, l19);
				if (!(t1)) {
					l37 = l18.payload.s;
					vader_front_reach$register_refs(l4, l37, l32);
				}
				if (l19 != 0u) {
					if (!((l28 != NULL && ((vader_obj_header_t*) l28)->type_index == 1870u))) {
						l38 = l18.payload.s;
						l39 = vader_front_reach$qualified_name(l19, l38);
						l40 = std_core$clone__string(l32);
						vader_front_reach$register_refs(l4, l39, l40);
					}
				}
				if ((l28 != NULL && ((vader_obj_header_t*) l28)->type_index == 1915u)) {
					l41 = ((vader_struct_toolchain_ast$TraitDecl_t*) l28)->f_members;
					l42 = vader_array_length(((vader_array_t*) l41));
					l43 = INT64_C(0);
					while ((l43 < l42)) {
						vader_array_t* _a44_slotarr = ((vader_array_t*) l41);
						VADER_ARRAY_RESOLVE_BUF(_a44_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a44_slotarr, l43)
						t0 = vader_array_ref_load_obj(_a44_slotarr->buf, vader_array_offset(_a44_slotarr) + (size_t) l43);
						l44 = ((vader_struct_toolchain_ast$FnDecl_t*) t0)->f_name;
						t3 = ((vader_struct_toolchain_ast$TraitDecl_t*) l28)->f_name;
						vader_array_t* _a45_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
						vader_array_box_slots(_a45_arr->buf)[vader_array_offset(_a45_arr) + 0u] = vader_box_string(1153u, t3);
						l45 = (void*) _a45_arr;
						vader_front_reach$register_refs(l4, l44, l45);
						l43 = (l43 + INT64_C(1));
						VADER_POLL()
					}
				}
				l27 = (l27 + INT64_C(1));
				VADER_POLL()
			}
			l16 = (l16 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a46_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a46_arr;
	l3 = vader_front_reach$bfs_reachable(t0, l12, l4);
	vader_array_t* _a47_arr = vader_array_new(752u, 0u, VADER_ARRAY_KIND_REF, 2497u);
	l4 = (void*) _a47_arr;
	l5 = l0;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a48_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a48_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a48_slotarr, l8)
		l6 = vader_array_ref_load_obj(_a48_slotarr->buf, vader_array_offset(_a48_slotarr) + (size_t) l8);
		t1 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l6)->f_trimmed;
		if (t1) {
			vader_array_t* _a49_arr = vader_array_new(754u, 0u, VADER_ARRAY_KIND_REF, 2506u);
			l17 = (void*) _a49_arr;
			vader_array_t* _a50_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
			l20 = (void*) _a50_arr;
			vader_struct_vader_front_resolver$Reached_t* _a51_obj = (vader_struct_vader_front_resolver$Reached_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Reached_t));
			vader_obj_header_init(_a51_obj, 2497u);
			_a51_obj->f_files = l17;
			_a51_obj->f_lost_impl_traits = l20;
			l21 = (void*) _a51_obj;
			l22 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l6)->f_files;
			l9 = vader_array_length(((vader_array_t*) l22));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a52_slotarr = ((vader_array_t*) l22);
				VADER_ARRAY_RESOLVE_BUF(_a52_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a52_slotarr, l10)
				l23 = vader_array_ref_load_obj(_a52_slotarr->buf, vader_array_offset(_a52_slotarr) + (size_t) l10);
				l11 = vader_front_resolver$module_of(l23);
				vader_array_t* _a53_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
				l24 = (void*) _a53_arr;
				l25 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l23)->f_program)->f_decls;
				l15 = vader_array_length(((vader_array_t*) l25));
				l16 = INT64_C(0);
				while ((l16 < l15)) {
					vader_array_t* _a54_slotarr = ((vader_array_t*) l25);
					VADER_ARRAY_RESOLVE_BUF(_a54_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a54_slotarr, l16)
					l28 = vader_array_ref_load_obj(_a54_slotarr->buf, vader_array_offset(_a54_slotarr) + (size_t) l16);
					l18 = vader_front_resolver$reach_key(l28, l2);
					if (l18.tag == 0u) {
						l31 = true;
					} else {
						l19 = l18.payload.s;
						l31 = vader_front_resolver$is_reached_1(l28, l19, l11, l3);
					}
					if (l31) {
						vader_array_push_ref((vader_array_t*) l24, l28);
					} else if ((l28 != NULL && ((vader_obj_header_t*) l28)->type_index == 1870u)) {
						l29 = ((vader_struct_vader_front_resolver$Reached_t*) l21)->f_lost_impl_traits;
						l36 = toolchain_ast$impl_trait_name(l28);
						vader_array_push_scalar((vader_array_t*) l29, vader_box_string(1153u, l36));
					}
					l16 = (l16 + INT64_C(1));
					VADER_POLL()
				}
				l30 = ((vader_struct_vader_front_resolver$Reached_t*) l21)->f_files;
				l32 = l23;
				l37 = ((vader_struct_vader_front_resolver$SourceFile_t*) l32)->f_path;
				l38 = ((vader_struct_vader_front_resolver$SourceFile_t*) l32)->f_content;
				l33 = ((vader_struct_vader_front_resolver$SourceFile_t*) l23)->f_program;
				l39 = ((vader_struct_toolchain_ast$Program_t*) l33)->f_file;
				l40 = ((vader_struct_toolchain_ast$Program_t*) l33)->f_span;
				l26 = ((vader_struct_toolchain_ast$Program_t*) l33)->f_id;
				l41 = ((vader_struct_toolchain_ast$Program_t*) l33)->f_module;
				vader_struct_toolchain_ast$Program_t* _a55_obj = (vader_struct_toolchain_ast$Program_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$Program_t));
				vader_obj_header_init(_a55_obj, 1894u);
				_a55_obj->f_file = l39;
				_a55_obj->f_span = l40;
				_a55_obj->f_id = l26;
				_a55_obj->f_module = l41;
				_a55_obj->f_decls = l24;
				l45 = (void*) _a55_obj;
				l46 = ((vader_struct_vader_front_resolver$SourceFile_t*) l32)->f_origins;
				vader_struct_vader_front_resolver$SourceFile_t* _a56_obj = (vader_struct_vader_front_resolver$SourceFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SourceFile_t));
				vader_obj_header_init(_a56_obj, 2506u);
				_a56_obj->f_path = l37;
				_a56_obj->f_content = l38;
				_a56_obj->f_program = l45;
				_a56_obj->f_origins = l46;
				l47 = (void*) _a56_obj;
				vader_array_push_ref((vader_array_t*) l30, l47);
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
			}
			vader_array_push_ref((vader_array_t*) l4, l21);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l12 = ((vader_struct_vader_front_resolver$ReachUnit_t*) l6)->f_files;
		vader_array_t* _a57_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l13 = (void*) _a57_arr;
		vader_struct_vader_front_resolver$Reached_t* _a58_obj = (vader_struct_vader_front_resolver$Reached_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Reached_t));
		vader_obj_header_init(_a58_obj, 2497u);
		_a58_obj->f_files = l12;
		_a58_obj->f_lost_impl_traits = l13;
		l14 = (void*) _a58_obj;
		vader_array_push_ref((vader_array_t*) l4, l14);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$operator_span(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_ty == NULL) {
		l1 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$RestBinding_t, f_span, ((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_binding);
	} else {
		l1 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_ty);
	}
	l1 = ((vader_struct_toolchain_span$Span_t*) l1)->f_end;
	l2 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_value))->f_start;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l1;
	_a0_obj->f_end = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_front_resolver$origin_of_root(vader_string_t l0) {
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$join_path(l0, 3735u);
	t1 = std_fs$exists(t0);
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
	}
	{ vader_gc_top = gc_frame.prev; return (uint8_t) 1; }
}

static vader_string_t vader_front_resolver$owner_module(void* l0) {
	vader_string_t t0;
	if (((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_kind == INT32_C(12)) {
		return 3733u;
	}
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module;
	return t0;
}

static void* vader_front_resolver$owners_of_files(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6, l8, l9;
	vader_string_t l10 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t0, &l0, &l1, &l2, &l3, &l4, &l7, &t2, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = l0;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l5];
		t1 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_files;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
			t2 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
			l10 = ((vader_struct_vader_front_resolver$SourceFile_t*) t2)->f_path;
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l10, l2);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$package_folders(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l23 = NULL;
	int64_t l6, l7, l16, l17;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	vader_string_t l21 = 0;
	vader_box_t l11 = vader_box_null(), l13 = vader_box_null(), l20 = vader_box_null();
	bool l22;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 11u, .natoms = 7u };
	void* gc_roots[22] = {
		&l11, &l13, &l20, &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l12, &l14, &l15, &l23, &t0, &l8, &l9,
		&l10, &l18, &l19, &l21, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(747u, 0u, VADER_ARRAY_KIND_REF, 2492u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__bool_t* _a4_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a4_obj, 1633u);
	_a4_obj->f_ekeys = l3;
	_a4_obj->f_evals = l4;
	_a4_obj->f_index = l5;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a4_obj;
	vader_struct_std_collections$Set__string_t* _a5_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a5_obj, 1746u);
	_a5_obj->f_inner = t0;
	l3 = (void*) _a5_obj;
	l4 = ((vader_struct_toolchain_stage$ModuleRequest_t*) l0)->f_roots;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l7);
		l8 = ((vader_struct_toolchain_stage$ModuleRoot_t*) l5)->f_path;
		l9 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_namespace;
		l10 = concat_3(l8, 607u, l9);
		l11 = ((vader_struct_toolchain_stage$ModuleRequest_t*) l0)->f_files;
		l12 = toolchain_stage$BuildFiles$list_folder$$dispatch(l11, vader_box_string(1153u, l10));
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 1792u)) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l13 = std_core$$array$Into$into__string(l12);
		l14 = (void*) &vader_fn_static_std_string$compare_ascending;
		l15 = std_sort$sort__string(l13, l14);
		l16 = vader_array_length(((vader_array_t*) l15));
		l17 = INT64_C(0);
		while ((l17 < l16)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l17)
			t1 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l17];
			l18 = t1.payload.s;
			l20 = vader_front_resolver$version_in(l18, l1);
			if (l20.tag == 0u) {
				l17 = (l17 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l19 = l20.payload.s;
			std_collections$add__string(l3, l19);
			l21 = concat_3(l10, 607u, l18);
			l22 = ((vader_struct_toolchain_stage$ModuleRoot_t*) l5)->f_of_toolchain;
			vader_struct_vader_front_resolver$PackageFolder_t* _a8_obj = (vader_struct_vader_front_resolver$PackageFolder_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$PackageFolder_t));
			vader_obj_header_init(_a8_obj, 2492u);
			_a8_obj->f_path = l21;
			_a8_obj->f_of_toolchain = l22;
			l23 = (void*) _a8_obj;
			vader_array_push_ref((vader_array_t*) l2, l23);
			l17 = (l17 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t2 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version;
	if (t2 == 0u) {
		t3 = std_collections$len__string(l3);
		if ((t3 > INT64_C(1))) {
			vader_array_t* _a9_arr = vader_array_new(747u, 0u, VADER_ARRAY_KIND_REF, 2492u);
			t0 = (void*) _a9_arr;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$package_in(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l13 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_box_t l5 = vader_box_null(), l12 = vader_box_null();
	int64_t l7, l8;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 7u, .natoms = 5u };
	void* gc_roots[15] = {
		&l5, &l12, &t2, &l0, &l1, &l2, &l3, &l6, &l13, &t1, &l4, &l9, &l10, &l11, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$WitStage_t*) l0)->f_packages;
	l4 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l2)->f_path;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l4);
	if (!(l3 == NULL)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_toolchain_stage$ModuleRequest_t*) l1)->f_files;
	t0 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l2)->f_path;
	l6 = toolchain_stage$BuildFiles$list_folder$$dispatch(l5, vader_box_string(1153u, t0));
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1792u)) {
		t0 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l2)->f_path;
		t1 = vader_front_resolver$io_error(t0, 2589u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l6;
	vader_array_t* _a0_arr = vader_array_new(655u, 0u, VADER_ARRAY_KIND_REF, 2250u);
	l6 = (void*) _a0_arr;
	l5 = std_core$$array$Into$into__string(l3);
	l3 = (void*) &vader_fn_static_std_string$compare_ascending;
	l3 = std_sort$sort__string(l5, l3);
	l7 = vader_array_length(((vader_array_t*) l3));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l8];
		l4 = t2.payload.s;
		t3 = __lambda_vader_front_resolver_62(l4);
		if (t3) {
			l9 = l4;
			t0 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l2)->f_path;
			l10 = concat_3(t0, 607u, l9);
			l5 = ((vader_struct_toolchain_stage$ModuleRequest_t*) l1)->f_files;
			l12 = toolchain_stage$BuildFiles$read_text$$dispatch(l5, vader_box_string(1153u, l10));
			if (l12.tag == 1792u) {
				t1 = vader_front_resolver$io_error(l10, 2597u);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l11 = l12.payload.s;
			vader_struct_vader_core_wit$WitSource_t* _a2_obj = (vader_struct_vader_core_wit$WitSource_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitSource_t));
			vader_obj_header_init(_a2_obj, 2250u);
			_a2_obj->f_path = l10;
			_a2_obj->f_text = l11;
			l13 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l6, l13);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct___lambda_env_vader_front_resolver_64_t* _a3_obj = (vader_struct___lambda_env_vader_front_resolver_64_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_64_t));
	vader_obj_header_init(_a3_obj, 1364u);
	_a3_obj->f_cap_0 = l0;
	_a3_obj->f_cap_1 = l1;
	t1 = (void*) _a3_obj;
	vader_fn_t* _a4_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a4_closure, 1075u);
	_a4_closure->code = (void*) &vader_fn_lift___lambda_vader_front_resolver_63;
	_a4_closure->env = t1;
	l13 = (void*) _a4_closure;
	l6 = vader_core_wit$read_wit_package(l6, l13);
	l13 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2220u)) {
		{ void* __vret = l13; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l6;
	l6 = ((vader_struct_vader_front_resolver$WitStage_t*) l0)->f_packages;
	l4 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l2)->f_path;
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l6, l4, l3);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$parse_file(vader_string_t l0, vader_string_t l1, bool l2) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2)) {
		t0 = toolchain_parser$parse_source(l0, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$parse_source_with_docs(l0, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$parse_level(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	vader_box_t l4 = vader_box_null();
	int64_t l6, l7, l11, l12;
	int64_t t0, t3;
	void* t1 = NULL;
	void* t2 = NULL;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u };
	void* gc_roots[11] = { &l4, &t4, &l0, &l1, &l3, &l5, &l8, &l9, &l10, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		t2 = vader_front_resolver$read_and_parse(((vader_struct_vader_front_resolver$DiscoveredModule_t*) t1)->f_files, l1, l2);
		vader_array_t* _a1_arr = vader_array_new(400u, 1u, VADER_ARRAY_KIND_REF, 748u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t2;
		t1 = (void*) _a1_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) l0));
	t3 = vader_chk_add(i64, t0, INT64_C(8));
	t0 = vader_chk_sub(i64, t3, INT64_C(1));
	l6 = vader_div_i64(t0, INT64_C(8));
	vader_array_t* _a2_arr = vader_array_new(451u, 0u, VADER_ARRAY_KIND_REF, 1812u);
	l3 = (void*) _a2_arr;
	l4 = std_core$$array$Into$into__vader_front_resolver_DiscoveredModule(l0);
	l5 = (void*) &vader_fn_static___lambda_vader_front_resolver_6;
	l4 = std_iter$map__AnyObject__string__(l4, l5);
	if (!(l6 == INT64_C(0))) {
		if ((l6 < INT64_C(1024))) {
			l7 = l6;
		} else {
			l7 = INT64_C(1024);
		}
		vader_array_t* _a3_arr = vader_array_reserve(384u, (int64_t) l7, VADER_ARRAY_KIND_REF, 417u);
		l5 = (void*) _a3_arr;
		for (;;) {
			t4 = std_core$Iterator$next$$dispatch(l4);
			l8 = t4.payload.obj;
			if (!((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1762u))) {
				l9 = l8;
				vader_array_push_ref((vader_array_t*) l5, l9);
				t0 = vader_array_length(((vader_array_t*) l5));
				if (t0 == l6) {
					vader_struct___lambda_env_vader_front_resolver_5_t* _a4_obj = (vader_struct___lambda_env_vader_front_resolver_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_5_t));
					vader_obj_header_init(_a4_obj, 1358u);
					_a4_obj->f_cap_0 = l5;
					_a4_obj->f_cap_1 = l1;
					_a4_obj->f_cap_2 = l2;
					t1 = (void*) _a4_obj;
					vader_fn_t* _a5_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
					vader_obj_header_init(_a5_closure, 962u);
					_a5_closure->code = (void*) &vader_fn_lift___lambda_vader_front_resolver_4;
					_a5_closure->env = t1;
					t1 = (void*) _a5_closure;
					l10 = std_task$launch__AnyObject(t1, vader_box_obj(0u, NULL).payload.obj);
					vader_array_push_ref((vader_array_t*) l3, l10);
					vader_array_t* _a6_arr = vader_array_reserve(384u, (int64_t) l7, VADER_ARRAY_KIND_REF, 417u);
					l5 = (void*) _a6_arr;
				}
				VADER_POLL()
				continue;
			}
			break;
		}
		t0 = vader_array_length(((vader_array_t*) l5));
		if ((t0 > INT64_C(0))) {
			vader_struct___lambda_env_vader_front_resolver_5_t* _a7_obj = (vader_struct___lambda_env_vader_front_resolver_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_5_t));
			vader_obj_header_init(_a7_obj, 1358u);
			_a7_obj->f_cap_0 = l5;
			_a7_obj->f_cap_1 = l1;
			_a7_obj->f_cap_2 = l2;
			t1 = (void*) _a7_obj;
			vader_fn_t* _a8_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
			vader_obj_header_init(_a8_closure, 962u);
			_a8_closure->code = (void*) &vader_fn_lift___lambda_vader_front_resolver_4;
			_a8_closure->env = t1;
			t1 = (void*) _a8_closure;
			l5 = std_task$launch__AnyObject(t1, vader_box_obj(0u, NULL).payload.obj);
			vader_array_push_ref((vader_array_t*) l3, l5);
		}
	}
	l4 = std_task$try_join_all__vader_front_resolver_ParsedFile____(l3);
	if ((l4.tag == 1170u) || (l4.tag == 1792u) || (l4.tag == 2209u) || (l4.tag == 1522u) || (l4.tag == 1757u) || (l4.tag == 1806u) || (l4.tag == 2220u) || (l4.tag == 1969u) || (l4.tag == 2578u) || (l4.tag == 2930u) || (l4.tag == 2925u) || (l4.tag == 2892u) || (l4.tag == 1988u) || (l4.tag == 2419u)) {
		vader_host_std_core$Runtime$panic(3301u);
		vader_unreachable("a no-return call returned");
	} else {
		l3 = l4.payload.obj;
		vader_array_t* _a9_arr = vader_array_new(400u, 0u, VADER_ARRAY_KIND_REF, 748u);
		l5 = (void*) _a9_arr;
		l6 = vader_array_length(((vader_array_t*) l3));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			t1 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l7);
			l8 = __lambda_vader_front_resolver_7(t1);
			l11 = vader_array_length(((vader_array_t*) l8));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				l9 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l12);
				vader_array_push_ref((vader_array_t*) l5, l9);
				l12 = (l12 + INT64_C(1));
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_front_resolver$parse_lot(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l6, l7;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &l5, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	vader_struct___lambda_env_vader_front_resolver_14_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_14_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_14_t));
	vader_obj_header_init(_a0_obj, 1347u);
	_a0_obj->f_cap_0 = l1;
	_a0_obj->f_cap_1 = l2;
	l4 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l3));
	vader_array_t* _a1_arr = vader_array_reserve(400u, (int64_t) t0, VADER_ARRAY_KIND_REF, 748u);
	l5 = (void*) _a1_arr;
	l6 = vader_array_length(((vader_array_t*) l3));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l9 = __lambda_vader_front_resolver_13(l4, l8);
		vader_array_push_ref((vader_array_t*) l5, l9);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$parse_manifest(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l15 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null(), l12 = vader_box_null(), l13 = vader_box_null(), l14 = vader_box_null();
	vader_string_t l7 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_string_t l18 = 0;
	vader_string_t l20 = 0;
	vader_string_t l22 = 0;
	vader_string_t l25 = 0;
	int64_t l8, l9;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 6u, .nraw = 10u, .natoms = 10u };
	void* gc_roots[26] = {
		&l5, &l6, &l12, &l13, &l14, &t1, &l1, &l2, &l3, &l4, &l15, &l19, &l21, &l23, &l24, &t0, &l0,
		&l7, &l10, &l11, &l16, &l17, &l18, &l20, &l22, &l25,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1956u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a3_arr;
	vader_struct_vader_front_resolver$Manifest_t* _a4_obj = (vader_struct_vader_front_resolver$Manifest_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Manifest_t));
	vader_obj_header_init(_a4_obj, 2488u);
	_a4_obj->f_name = 0u;
	_a4_obj->f_version = 0u;
	_a4_obj->f_include_paths = l1;
	_a4_obj->f_entries = l2;
	_a4_obj->f_assets = l3;
	_a4_obj->f_problems = l4;
	l1 = (void*) _a4_obj;
	l5 = json$parse(l0);
	l6 = l5;
	if (l5.tag == 1522u) {
		l2 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
		t0 = l6.payload.obj;
		l7 = json$JsonError$std_core$Error$message(t0);
		l8 = (int64_t) vader_string_byte_len(l7);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(29) + l8));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l3, l8, l7);
		l8 = std_core$write_string_at(l3, l8, 139u);
		t0 = l6.payload.obj;
		l9 = ((vader_struct_json$JsonError_t*) t0)->f_pos;
		l8 = std_core$write_int(l3, l8, l9);
		l7 = std_core$finish_buffer(l3, l8);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l7));
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l5.tag == 1524u)) {
		vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems, vader_box_string(1153u, 3233u));
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l5.payload.obj;
	l3 = (void*) &vader_data_13;
	l2 = json$unknown_keys(l2, l3);
	l8 = vader_array_length(((vader_array_t*) l2));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
		t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l9];
		l7 = t1.payload.s;
		t0 = (void*) &vader_data_13;
		l10 = std_string$join(t0, 1882u);
		l3 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
		l11 = concat_5(4033u, l7, 1955u, l10, 1468u);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l11));
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l2 = l5.payload.obj;
	l3 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
	l7 = vader_front_resolver$string_at(l2, 3409u, l3);
	VADER_SATB_ATOM((vader_struct_vader_front_resolver$Manifest_t*) l1, ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_name);
	((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_name = l7;
	l2 = l5.payload.obj;
	l3 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
	l7 = vader_front_resolver$string_at(l2, 4267u, l3);
	VADER_SATB_ATOM((vader_struct_vader_front_resolver$Manifest_t*) l1, ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_version);
	((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_version = l7;
	l2 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_include_paths;
	l3 = l5.payload.obj;
	l4 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
	l3 = vader_front_resolver$string_list(l3, 3149u, l4);
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l3);
	t0 = l5.payload.obj;
	l6 = std_collections$Map$std_core$Index$at__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString(((vader_struct_json$JsonObject_t*) t0)->f_entries, 2805u);
	if (l6.tag == 1524u) {
		t0 = l6.payload.obj;
		l2 = ((vader_struct_json$JsonObject_t*) t0)->f_entries;
		l3 = ((vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t*) l2)->f_ekeys;
		l4 = ((vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t*) l2)->f_evals;
		l8 = INT64_C(0);
		l9 = ((vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t*) l2)->f_size;
		while ((l8 < l9)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
			t1 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l8];
			l7 = t1.payload.s;
			vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
			l12 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l8];
			l10 = l7;
			l13 = l12;
			l14 = toolchain_project$entry_name_problem(l10);
			l2 = toolchain_project$entry_named(((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_entries, l10);
			if (l14.tag == 0u) {
				if (l2 == NULL) {
					if (l13.tag == 1114u) {
						l21 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_entries;
						l22 = l13.payload.s;
						vader_struct_toolchain_project$ManifestEntry_t* _a8_obj = (vader_struct_toolchain_project$ManifestEntry_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_project$ManifestEntry_t));
						vader_obj_header_init(_a8_obj, 1956u);
						_a8_obj->f_name = l10;
						_a8_obj->f_path = l22;
						l23 = (void*) _a8_obj;
						vader_array_push_ref((vader_array_t*) l21, l23);
					} else {
						l24 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
						l25 = concat_3(2807u, l10, 1713u);
						vader_array_push_scalar((vader_array_t*) l24, vader_box_string(1153u, l25));
					}
				} else {
					l17 = ((vader_struct_toolchain_project$ManifestEntry_t*) l2)->f_name;
					l18 = concat_5(2806u, l17, 1504u, l10, 1468u);
					l19 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
					l20 = concat_2(l18, 256u);
					vader_array_push_scalar((vader_array_t*) l19, vader_box_string(1153u, l20));
				}
			} else {
				l15 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
				l11 = l14.payload.s;
				l16 = concat_4(2807u, l10, 1469u, l11);
				vader_array_push_scalar((vader_array_t*) l15, vader_box_string(1153u, l16));
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!(l6.tag == 0u)) {
		vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems, vader_box_string(1153u, 2050u));
	}
	l2 = l5.payload.obj;
	l3 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
	l2 = vader_front_resolver$string_list(l2, 2427u, l3);
	l8 = vader_array_length(((vader_array_t*) l2));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
		t1 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l9];
		l7 = t1.payload.s;
		l5 = toolchain_project$asset_problem(l7);
		if (l5.tag == 0u) {
			vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_assets, vader_box_string(1153u, l7));
		} else {
			l3 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_problems;
			l10 = l5.payload.s;
			vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l10));
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$place_diagnostics(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l8, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l7 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l6)->f_primary)->f_start)->f_file;
		l8 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l7);
		if (l8 == NULL) {
			vader_array_push_ref((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_unplaced, l6);
			l5 = (l5 + INT64_C(1));
			continue;
		}
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l8)->f_diags, l6);
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$plain_ident(void* l0, vader_string_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_ast$IdentExpr_t* _a0_obj = (vader_struct_toolchain_ast$IdentExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IdentExpr_t));
	vader_obj_header_init(_a0_obj, 1866u);
	_a0_obj->f_span = l0;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l1;
	_a0_obj->f_implicit_dot = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$plain_root(vader_string_t l0, uint8_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_resolver$IncludePath_t* _a0_obj = (vader_struct_vader_front_resolver$IncludePath_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$IncludePath_t));
	vader_obj_header_init(_a0_obj, 2479u);
	_a0_obj->f_dir = l0;
	_a0_obj->f_prefix = 0u;
	_a0_obj->f_merge = false;
	_a0_obj->f_origin = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$planned_body_stages(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_front_resolver$body_stages();
	l2 = vader_front_resolver$body_stages_of_driver(l0);
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l2);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$planned_source_stages(vader_box_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &t0, &t1, &l4, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$stages_of_driver(l0);
	t1 = vader_front_resolver$with_compiler_stages(t0, l1);
	l2 = toolchain_stage$plan_stages__toolchain_stage_Sources__toolchain_stage_Generated__toolchain_stage_SourceSpec(t1);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1988u)) {
		l4 = ((vader_struct_toolchain_stage$PlanError_t*) l3)->f_message;
		t2 = concat_2(3717u, l4);
		vader_host_std_core$Runtime$panic(t2);
		vader_unreachable("a no-return call returned");
	} else {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_front_resolver$pop(void* l0) {
	vader_box_t t0;
	t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames);
	return;
}

static vader_box_t vader_front_resolver$posix_or_null(vader_box_t l0) {
	vader_box_t l1 = vader_box_null();
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	if (l1.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = l1.payload.s;
	t1 = std_path$to_posix(t0);
	{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$prelude_trait_clashes(void* l0, void* l1, vader_string_t l2, void* l3, void* l4, void* l5, void* l6) {
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	int64_t l11, l12;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l20 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 5u };
	void* gc_roots[22] = {
		&t0, &l0, &l1, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l15, &l16, &l17, &l18, &l19, &l21,
		&l2, &l13, &l14, &l20, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l7 = (void*) _a0_arr;
	l8 = ((vader_struct_vader_front_resolver$FileImports_t*) l1)->f_bindings;
	l9 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l8)->f_ekeys;
	l10 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l8)->f_evals;
	l11 = INT64_C(0);
	l12 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l8)->f_size;
	while ((l11 < l12)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l11];
		l13 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
		l14 = l13;
		l15 = l8;
		t1 = vader_front_resolver$names_prelude_trait(l14, l2, l6);
		if (t1) {
			l17 = vader_front_resolver$name_in_file_scope(l14, l3, l4, l5);
			if (!(l17 == NULL)) {
				l16 = l17;
				l19 = ((vader_struct_vader_core_symbol$Symbol_t*) l15)->f_defined_at;
				if (!(l19 == NULL)) {
					l18 = l19;
					if (((vader_struct_vader_core_symbol$Symbol_t*) l16)->f_kind == INT32_C(3)) {
						l20 = concat_3(1468u, l14, 1468u);
						l21 = toolchain_diagnostics$resolver_error((uint8_t) 40, l18, l20);
						vader_array_push_ref((vader_array_t*) l7, l21);
					}
				}
			}
		}
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l8 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_decls;
	l11 = vader_array_length(((vader_array_t*) l8));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l12)
		l9 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l12);
		if ((l9 != NULL && (((vader_obj_header_t*) l9)->type_index == 1836u || ((vader_obj_header_t*) l9)->type_index == 1915u || ((vader_obj_header_t*) l9)->type_index == 1917u))) {
			t2 = VADER_UNION_FIELD(vader_string_t, vader_struct_toolchain_ast$ConstDecl_t, f_name, l9);
			t1 = vader_front_resolver$names_prelude_trait(t2, l2, l6);
			if (t1) {
				t1 = vader_front_resolver$stands_for_trait(l9, l3, l4, l5);
				if (t1) {
					l10 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ConstDecl_t, f_name_span, l9);
					l13 = VADER_UNION_FIELD(vader_string_t, vader_struct_toolchain_ast$ConstDecl_t, f_name, l9);
					l14 = concat_3(1468u, l13, 1468u);
					l15 = toolchain_diagnostics$resolver_error((uint8_t) 40, l10, l14);
					vader_array_push_ref((vader_array_t*) l7, l15);
				}
			}
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$preresolve_imports(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	int64_t l7, l8, l10, l11;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l9, &l12, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = l0;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
		l9 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l10 = vader_array_length(((vader_array_t*) l9));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
			l12 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
			if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 1871u)) {
				t1 = ((vader_struct_toolchain_ast$ImportDecl_t*) l12)->f_path;
				vader_front_resolver$resolve_lazy(t1, l1, l2, l3, l4, l5);
			}
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_front_resolver$private_owner(void* l0, vader_string_t l1) {
	void* l2;
	void* l5;
	void* l6;
	int64_t l3, l4;
	void* t0;
	vader_string_t t1;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_wildcards;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) t0)->f_collected)->f_symbols, l1);
		if (l6 == NULL) {
			l4 = (l4 + INT64_C(1));
			continue;
		}
		l5 = l6;
		if (((vader_struct_vader_core_symbol$Symbol_t*) l5)->f_visibility == INT32_C(1)) {
			t1 = ((vader_struct_vader_core_symbol$Symbol_t*) l5)->f_module_name;
			return vader_box_string(1153u, t1);
		}
		l4 = (l4 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

static vader_box_t vader_front_resolver$private_type_of(void* l0, void* l1) {
	vader_string_t l2;
	vader_box_t l3;
	bool t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1870u))) {
		return vader_box_obj(0u, NULL);
	}
	l3 = toolchain_ast$impl_type_name(l0);
	if (l3.tag == 0u) {
		return vader_box_obj(0u, NULL);
	}
	l2 = l3.payload.s;
	t0 = std_collections$Set$std_core$Contains$contains__string(l1, l2);
	if (!(t0)) {
		return vader_box_obj(0u, NULL);
	}
	return vader_box_string(1153u, l2);
}

static void* vader_front_resolver$project_include_paths(vader_box_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l11 = 0;
	uint8_t l8;
	vader_box_t l10 = vader_box_null();
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[11] = { &l0, &l10, &t1, &l1, &l2, &l3, &l4, &l9, &l7, &l11, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a0_arr = vader_array_reserve(741u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2479u);
	l3 = (void*) _a0_arr;
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l7 = t1.payload.s;
		l8 = vader_front_resolver$origin_of_root(l7);
		l9 = vader_front_resolver$plain_root(l7, l8);
		vader_array_push_ref((vader_array_t*) l3, l9);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l10 = vader_front_resolver$sidecar_root(3284u, 3735u);
	if (!(l10.tag == 0u)) {
		t2 = l10.payload.s;
		l4 = vader_front_resolver$plain_root(t2, (uint8_t) 1);
		vader_array_push_ref((vader_array_t*) l3, l4);
	}
	if (l0.tag == 1153u) {
		t2 = l0.payload.s;
		l4 = vader_front_resolver$plain_root(t2, (uint8_t) 0);
		vader_array_push_ref((vader_array_t*) l3, l4);
		l4 = ((vader_struct_vader_front_resolver$Manifest_t*) l1)->f_include_paths;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
			t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l6];
			l7 = t1.payload.s;
			t2 = l0.payload.s;
			l11 = vader_front_resolver$manifest_root(t2, l7, l10);
			l8 = vader_front_resolver$origin_of_root(l11);
			l9 = vader_front_resolver$plain_root(l11, l8);
			vader_array_push_ref((vader_array_t*) l3, l9);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!(l0.tag == 0u)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	if (l10.tag == 0u) {
		l8 = vader_front_resolver$origin_of_root(3284u);
		l4 = vader_front_resolver$plain_root(3284u, l8);
		vader_array_push_ref((vader_array_t*) l3, l4);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$provided_names(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	l2 = l0;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		l6 = ((vader_struct_toolchain_ast$FnDecl_t*) t0)->f_name;
		std_collections$add__string(l1, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$provides_body(void* l0) {
	bool t0;
	t0 = toolchain_ast$is_compiler(l0, (uint8_t) 13);
	return t0;
}

void* vader_front_resolver$published_functions(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	int64_t l3, l4, l6, l7;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 2u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l5, &l8, &l9, &l10, &l11, &l14, &t0, &l12, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(749u, 0u, VADER_ARRAY_KIND_REF, 2494u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$Program_t*) t0)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1861u)) {
				l9 = l8;
				l11 = toolchain_ast$find_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_decorators, (uint8_t) 19);
				if (l11 == NULL) {
					l7 = (l7 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l10 = l11;
				l12 = toolchain_ast$string_field(l10, 3409u, INT64_C(0));
				if (l12 == 0u) {
					l13 = ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_name;
				} else {
					l13 = l12;
				}
				vader_struct_vader_front_resolver$PublishedFunction_t* _a3_obj = (vader_struct_vader_front_resolver$PublishedFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$PublishedFunction_t));
				vader_obj_header_init(_a3_obj, 2494u);
				_a3_obj->f_decl = l9;
				_a3_obj->f_name = l13;
				_a3_obj->f_marker = l10;
				l14 = (void*) _a3_obj;
				vader_array_push_ref((vader_array_t*) l1, l14);
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$push(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_push_ref((vader_array_t*) l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_front_resolver$qualifier_of(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_qualifier;
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	t1 = concat_2(t0, 558u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$reach_key(void* l0, void* l1) {
	vader_box_t l2;
	vader_string_t l3;
	vader_box_t t0;
	bool t1;
	vader_string_t t2;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1870u))) {
		t0 = vader_front_resolver$declared_name(l0);
		return t0;
	}
	l2 = toolchain_ast$impl_type_name(l0);
	if (!(l2.tag == 0u)) {
		l3 = l2.payload.s;
		t1 = std_collections$Set$std_core$Contains$contains__string(l1, l3);
		if (t1) {
			t2 = l2.payload.s;
			return vader_box_string(1153u, t2);
		}
	}
	l3 = toolchain_ast$impl_trait_name(l0);
	if (l3 == 0u) {
		return vader_box_obj(0u, NULL);
	}
	return vader_box_string(1153u, l3);
}

static void* vader_front_resolver$read_and_parse(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &t0, &l0, &l1, &l3, &l4, &l9, &l10, &l11, &l12, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(748u, 0u, VADER_ARRAY_KIND_REF, 2493u);
	l3 = (void*) _a0_arr;
	l4 = l0;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l7 = t0.payload.s;
		l8 = vader_front_resolver$read_with_overlay(l1, l7);
		if (l8 == 0u) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l9 = vader_front_resolver$parse_file(l8, l7, l2);
		l10 = ((vader_struct_toolchain_parser$ParsedSource_t*) l9)->f_program;
		l11 = ((vader_struct_toolchain_parser$ParsedSource_t*) l9)->f_errors;
		vader_struct_vader_front_resolver$ParsedFile_t* _a2_obj = (vader_struct_vader_front_resolver$ParsedFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ParsedFile_t));
		vader_obj_header_init(_a2_obj, 2493u);
		_a2_obj->f_path = l7;
		_a2_obj->f_content = l8;
		_a2_obj->f_program = l10;
		_a2_obj->f_errors = l11;
		l12 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l3, l12);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$read_buffer_or_disk(void* l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &t1, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__string(l0, l1);
	if (!(l2.tag == 0u)) {
		t0 = l2.payload.s;
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = std_fs$read_file_string(l1, INT64_C(16777216));
	{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$read_interfaces(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	int64_t l4, l5, l9, l10, l12, l13;
	vader_box_t l6 = vader_box_null();
	vader_string_t l15 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u, .natoms = 2u };
	void* gc_roots[13] = { &l6, &t1, &l0, &l1, &l2, &l3, &l7, &l8, &l11, &l14, &t0, &l15, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = ((vader_struct_vader_front_resolver$ModuleServer_t*) l0)->f_stages;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l6 = vader_array_ref_load_box(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		if (l6.tag == 2515u) {
			t0 = l6.payload.obj;
			l3 = ((vader_struct_vader_front_resolver$WitStage_t*) t0)->f_packages;
			l7 = ((vader_struct_std_collections$Map__string__vader_core_wit_WitPackage_t*) l3)->f_ekeys;
			l8 = ((vader_struct_std_collections$Map__string__vader_core_wit_WitPackage_t*) l3)->f_evals;
			l9 = INT64_C(0);
			l10 = ((vader_struct_std_collections$Map__string__vader_core_wit_WitPackage_t*) l3)->f_size;
			while ((l9 < l10)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
				t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l9];
				t2 = t1.payload.s;
				vader_array_t* _a6_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
				t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
				l11 = ((vader_struct_vader_core_wit$WitPackage_t*) t0)->f_interfaces;
				l12 = vader_array_length(((vader_array_t*) l11));
				l13 = INT64_C(0);
				while ((l13 < l12)) {
					vader_array_t* _a7_slotarr = ((vader_array_t*) l11);
					VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l13)
					l14 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l13);
					l15 = vader_core_wit$wit_owner_text(((vader_struct_vader_core_wit$WitInterface_t*) l14)->f_owner);
					std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l15, l14);
					l13 = (l13 + INT64_C(1));
					VADER_POLL()
				}
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$read_manifest(vader_string_t l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t l6 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &l6, &l2, &l3, &l4, &l5, &t1, &l0, &l1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_front_resolver$join_path(l0, 4069u);
	t0 = std_fs$exists(l1);
	if (!(t0)) {
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l2 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1956u);
		l3 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l4 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l5 = (void*) _a3_arr;
		vader_struct_vader_front_resolver$Manifest_t* _a4_obj = (vader_struct_vader_front_resolver$Manifest_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Manifest_t));
		vader_obj_header_init(_a4_obj, 2488u);
		_a4_obj->f_name = 0u;
		_a4_obj->f_version = 0u;
		_a4_obj->f_include_paths = l2;
		_a4_obj->f_entries = l3;
		_a4_obj->f_assets = l4;
		_a4_obj->f_problems = l5;
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = vader_front_resolver$try_read(l1);
	if (l6.tag == 0u) {
		t1 = vader_front_resolver$parse_manifest(0u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = l6.payload.s;
	t1 = vader_front_resolver$parse_manifest(t2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$read_recorded(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	int64_t l3, l5, l6;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l4, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$read_file_string(l0, INT64_C(16777216));
	if (l2.tag == 1792u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l1 = l2.payload.s;
	l2 = std_string$index_of(l1, 10u, INT64_C(0));
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = ((int64_t) l2.payload.i);
	l5 = vader_chk_add(i64, l3, INT64_C(1));
	l6 = (int64_t) vader_string_byte_len(l1);
	l4 = toolchain_protocol$decode_driver_frame(vader_string_byte_slice(l1, l5, l6));
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1969u)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_vader_front_resolver$Recorded_t* _a0_obj = (vader_struct_vader_front_resolver$Recorded_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Recorded_t));
	vader_obj_header_init(_a0_obj, 2498u);
	_a0_obj->f_key = vader_string_byte_slice(l1, INT64_C(0), l3);
	_a0_obj->f_answer = l4;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$read_with_overlay(void* l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[4] = { &l2, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$read_buffer_or_disk(l0, l1);
	if (l2.tag == 1792u) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = l2.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$reads_a_parameter_in_default(void* l0, vader_string_t l1) {
	void* l2;
	bool t0;
	t0 = std_collections$Set$std_core$Contains$contains__string(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_default_parameters, l1);
	if (!(t0)) {
		return false;
	}
	l2 = vader_front_resolver$lookup(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope, l1);
	if (l2 == NULL) {
		return true;
	}
	t0 = vader_core_symbol$is_local_binding(((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_kind);
	return !(t0);
}

static bool vader_front_resolver$reads_parameters(void* l0) {
	bool l1;
	bool t0;
	t0 = toolchain_ast$is_compiler(l0, (uint8_t) 20);
	if (t0) {
		l1 = true;
	} else {
		l1 = toolchain_ast$is_compiler(l0, (uint8_t) 12);
	}
	if (l1) {
		return true;
	}
	t0 = toolchain_ast$is_compiler(l0, (uint8_t) 4);
	return t0;
}

static void* vader_front_resolver$rebind_free_locals(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	int32_t l6;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1533u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1744u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_declared_locals;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l6 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l5];
		t1 = std_collections$Set$std_core$Contains$contains__i32(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_reassigned, l6);
		if (!(t1)) {
			std_collections$add__i32(l1, l6);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$record_key(vader_string_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l1, &l2, &l3, &t0, &l0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$DriverNames_t*) l2)->f_sent;
	vader_struct_toolchain_protocol$SourceStageFrame_t* _a0_obj = (vader_struct_toolchain_protocol$SourceStageFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$SourceStageFrame_t));
	vader_obj_header_init(_a0_obj, 1971u);
	_a0_obj->f_stage = l0;
	_a0_obj->f_sources = l1;
	_a0_obj->f_names = l3;
	t0 = (void*) _a0_obj;
	t1 = toolchain_protocol$server_payload(t0);
	t2 = std_numbers$to_hex((uint64_t) vader_string_hash(t1));
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$recorded_plan(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &l1, &l2, &l3, &l4, &t1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$stage_plan_path(l0);
	l1 = std_fs$read_file_string(t0, INT64_C(16777216));
	if (l1.tag == 1792u) {
		vader_array_t* _a0_arr = vader_array_new(502u, 0u, VADER_ARRAY_KIND_REF, 1989u);
		l2 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l3 = (void*) _a1_arr;
		vader_struct_toolchain_protocol$StagePlan_t* _a2_obj = (vader_struct_toolchain_protocol$StagePlan_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$StagePlan_t));
		vader_obj_header_init(_a2_obj, 1972u);
		_a2_obj->f_sources = l2;
		_a2_obj->f_bodies = l3;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l1.payload.s;
	l2 = toolchain_protocol$decode_stage_plan(t0);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1969u)) {
		vader_array_t* _a3_arr = vader_array_new(502u, 0u, VADER_ARRAY_KIND_REF, 1989u);
		l3 = (void*) _a3_arr;
		vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l4 = (void*) _a4_arr;
		vader_struct_toolchain_protocol$StagePlan_t* _a5_obj = (vader_struct_toolchain_protocol$StagePlan_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$StagePlan_t));
		vader_obj_header_init(_a5_obj, 1972u);
		_a5_obj->f_sources = l3;
		_a5_obj->f_bodies = l4;
		t1 = (void*) _a5_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$records_folder(vader_box_t l0) {
	bool l1;
	vader_string_t t0;
	if (l0.tag == 0u) {
		l1 = true;
	} else {
		t0 = l0.payload.s;
		l1 = t0 == 0u;
	}
	if (!(l1)) {
		t0 = l0.payload.s;
		return t0;
	}
	return 558u;
}

static vader_box_t vader_front_resolver$refusal(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l7, l8;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &l2, &l0, &l1, &l5, &l6, &l9, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$repeated_interceptor(l1);
	if (!(l2.tag == 0u)) {
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		l4 = l2.payload.s;
		t0 = concat_5(1468u, l3, 1672u, l4, 1924u);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_body == NULL) {
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		t0 = concat_3(1468u, l3, 1578u);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = std_core$is_empty__toolchain_ast_TypeParam(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_type_params);
	if (!(t1)) {
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		t0 = concat_3(1468u, l3, 1664u);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = std_core$is_empty__toolchain_ast_FnParam(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params);
	if (t1) {
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		t0 = concat_3(1468u, l3, 1827u);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_return_type == NULL) {
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		t0 = concat_3(3892u, l3, 1744u);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params;
	l6 = vader_box_obj(0u, NULL).payload.obj;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	{
		while ((l8 < l7)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
			t1 = __lambda_vader_front_resolver_23(l9);
			if (t1) {
				l6 = l9;
				goto end_93;
			}
			l8 = (l8 + INT64_C(1));
		}
		l6 = vader_box_obj(0u, NULL).payload.obj;
	} end_93: ;
	l5 = l6;
	if (!(l5 == NULL)) {
		l3 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_name;
		t0 = concat_3(3904u, l3, 1744u);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void vader_front_resolver$refuse(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_diagnostics;
	l4 = toolchain_diagnostics$resolver_error((uint8_t) 41, l1, l2);
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_front_resolver$refused(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_diagnostics$resolver_error((uint8_t) 35, l1, l2);
	vader_array_push_ref((vader_array_t*) l0, l3);
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_front_resolver$repeated_interceptor(void* l0) {
	int64_t l1, l2, l4;
	void* l3;
	void* t0;
	bool t1;
	vader_string_t t2;
	l1 = INT64_C(1);
	l2 = vader_array_length(((vader_array_t*) l0));
	while ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		l3 = ((vader_struct_vader_front_resolver$Interceptor_t*) ((vader_struct_vader_front_resolver$Interception_t*) t0)->f_interceptor)->f_origin;
		l4 = INT64_C(0);
		while ((l4 < l1)) {
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			t1 = toolchain_stage$same_origin(((vader_struct_vader_front_resolver$Interceptor_t*) ((vader_struct_vader_front_resolver$Interception_t*) t0)->f_interceptor)->f_origin, l3);
			if (t1) {
				t2 = ((vader_struct_toolchain_stage$DecoratorOrigin_t*) l3)->f_name;
				return vader_box_string(1153u, t2);
			}
			l4 = (l4 + INT64_C(1));
		}
		l1 = (l1 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

static void* vader_front_resolver$replay_warning(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &t0, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_stage$Sources_t*) l0)->f_files);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l2 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$Program_t*) t0)->f_span)->f_start;
	vader_struct_toolchain_span$Span_t* _a1_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a1_obj, 1976u);
	_a1_obj->f_start = l2;
	_a1_obj->f_end = l2;
	t0 = (void*) _a1_obj;
	t1 = vader_front_resolver$replay_warning_at(t0, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$replay_warning_at(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l3, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_2(l1, 304u);
	l3 = (void*) &vader_data_3;
	l4 = ((int64_t) (uint32_t) INT32_C(15));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t0 = toolchain_diagnostics$new_diagnostic((uint8_t) 1, l3, l0, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$replayed_body_stages(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &t1, &l1, &l2, &l5, &t0, &l0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1173u);
	l1 = (void*) _a0_arr;
	t0 = vader_front_resolver$recorded_plan(l0);
	l2 = ((vader_struct_toolchain_protocol$StagePlan_t*) t0)->f_bodies;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		t2 = t1.payload.s;
		vader_struct_vader_front_resolver$ReplayedBodyStage_t* _a2_obj = (vader_struct_vader_front_resolver$ReplayedBodyStage_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ReplayedBodyStage_t));
		vader_obj_header_init(_a2_obj, 2499u);
		_a2_obj->f_name = t2;
		_a2_obj->f_project_root = l0;
		l5 = (void*) _a2_obj;
		vader_array_push((vader_array_t*) l1, vader_ref_box(l5));
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$replayed_diagnostics(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = vader_front_resolver$hook_diagnostic(t0);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1969u)) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l5 = l6;
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$replayed_stages(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l1, &l2, &l5, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1173u);
	l1 = (void*) _a0_arr;
	t0 = vader_front_resolver$recorded_plan(l0);
	l2 = ((vader_struct_toolchain_protocol$StagePlan_t*) t0)->f_sources;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_struct_vader_front_resolver$ReplayedStage_t* _a2_obj = (vader_struct_vader_front_resolver$ReplayedStage_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ReplayedStage_t));
		vader_obj_header_init(_a2_obj, 2500u);
		_a2_obj->f_spec = t0;
		_a2_obj->f_project_root = l0;
		l5 = (void*) _a2_obj;
		vader_array_push((vader_array_t*) l1, vader_ref_box(l5));
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$report_unreassigned_mutables(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int64_t l2, l3, l8, l9;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l13 = 0;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 3u };
	void* gc_roots[15] = {
		&l0, &l1, &l4, &l5, &l6, &l7, &l12, &l14, &l15, &l16, &l17, &t2, &l10, &l11, &l13,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_mutable_decls;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		l5 = ((vader_struct_vader_front_resolver$MutableDecl_t*) l4)->f_syms;
		t0 = vader_front_resolver$has_reassignment(l0, l5);
		if (t0) {
			l3 = (l3 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$MutableDecl_t*) l4)->f_syms));
		vader_array_t* _a1_arr = vader_array_reserve(417u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 1153u);
		l6 = (void*) _a1_arr;
		l7 = ((vader_struct_vader_front_resolver$MutableDecl_t*) l4)->f_syms;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) t2)->f_name;
			vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1153u, l10));
			l9 = (l9 + INT64_C(1));
		}
		l11 = std_string$join(l6, 1882u);
		l12 = ((vader_struct_vader_front_resolver$MutableDecl_t*) l4)->f_span;
		l13 = concat_3(1468u, l11, 1468u);
		l14 = toolchain_diagnostics$warning((uint8_t) 12, l12, l13);
		l15 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
		l16 = vader_front_resolver$immutable_fix(l4);
		l17 = toolchain_diagnostics$with_fix(l14, l16);
		vader_array_push_ref((vader_array_t*) l15, l17);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$reports_read(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_vader_front_resolver_54_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_54_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_54_t));
	vader_obj_header_init(_a0_obj, 1360u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(497u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1970u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_front_resolver_53(l3, l7);
		vader_array_push_ref((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$request_files(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	vader_string_t l9 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	void* t2 = NULL;
	vader_box_t t3 = vader_box_null();
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &t3, &l0, &l1, &l2, &l6, &l7, &l8, &t1, &t2, &l5, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_toolchain_stage$BodyRequest_t*) l0)->f_decl)->f_span)->f_start)->f_file;
	vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, t0);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_toolchain_stage$BodyRequest_t*) l0)->f_declarations;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		t2 = toolchain_ast$decl_span(t1);
		l5 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) t2)->f_start)->f_file;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l5));
		l4 = (l4 + INT64_C(1));
	}
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l7 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a5_arr;
	vader_struct_std_collections$Map__string__bool_t* _a6_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a6_obj, 1633u);
	_a6_obj->f_ekeys = l6;
	_a6_obj->f_evals = l7;
	_a6_obj->f_index = l8;
	_a6_obj->f_mask = INT64_C(0);
	_a6_obj->f_grow_at = INT64_C(0);
	_a6_obj->f_size = INT64_C(0);
	_a6_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a6_obj;
	vader_struct_std_collections$Set__string_t* _a7_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a7_obj, 1746u);
	_a7_obj->f_inner = t1;
	l6 = (void*) _a7_obj;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l4)
		t3 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l4];
		l5 = t3.payload.s;
		t4 = std_collections$add__string(l6, l5);
		if (t4) {
			l9 = l5;
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l9));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$required_methods(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(464u, 0u, VADER_ARRAY_KIND_REF, 1861u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_body;
		if (l6 == NULL) {
			vader_array_push_ref((vader_array_t*) l1, l5);
		} else if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1829u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$resolve_decl(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l6, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1906u)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1861u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_front_resolver$target_selectors(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators);
	if (l4 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l4)->f_is_bare;
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
	l6 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l5);
	if (l6 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l6;
	t1 = vader_front_resolver$graft_body(l0, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$resolve_import_redirect(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	if (((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_kind != INT32_C(7)) {
		return l0;
	}
	l2 = ((vader_struct_vader_front_resolver$ImportTargetTable_t*) l1)->f_symbol_targets;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l2 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
	if (l2 == NULL) {
		return l0;
	}
	return ((vader_struct_vader_front_resolver$SymbolTarget_t*) l2)->f_symbol;
}

static void* vader_front_resolver$resolve_in(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l2, &l3, &l4, &l5, &l6, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_bases;
	l3 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_index;
	l4 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_overlay;
	l5 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_diags;
	l6 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_module_server;
	t0 = vader_front_resolver$resolve_lazy(l1, l2, l3, l4, l5, l6);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$resolve_late_body(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	vader_string_t l5 = 0;
	int64_t l26, l27;
	int32_t l28;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 26u, .natoms = 2u };
	void* gc_roots[28] = {
		&l0, &l1, &l2, &l3, &l4, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17,
		&l18, &l19, &l20, &l21, &l22, &l23, &l24, &l25, &t1, &l5, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l3)->f_decl)->f_body;
	if (l4 == NULL) {
		l5 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l3)->f_decl)->f_name;
		t0 = concat_3(3627u, l5, 1846u);
		vader_host_std_core$Runtime$panic(t0);
		vader_unreachable("a no-return call returned");
	} else {
		l6 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_idents;
		l7 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_immutable_locals;
		l8 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_fallback_names;
		l9 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_type_param_bounds;
		vader_array_t* _a0_arr = vader_array_new(746u, 0u, VADER_ARRAY_KIND_REF, 2491u);
		l10 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l11 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l12 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l13 = (void*) _a3_arr;
		vader_struct_std_collections$Map__i32__bool_t* _a4_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
		vader_obj_header_init(_a4_obj, 1533u);
		_a4_obj->f_ekeys = l11;
		_a4_obj->f_evals = l12;
		_a4_obj->f_index = l13;
		_a4_obj->f_mask = INT64_C(0);
		_a4_obj->f_grow_at = INT64_C(0);
		_a4_obj->f_size = INT64_C(0);
		_a4_obj->f_tombs = INT64_C(0);
		t1 = (void*) _a4_obj;
		vader_struct_std_collections$Set__i32_t* _a5_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
		vader_obj_header_init(_a5_obj, 1744u);
		_a5_obj->f_inner = t1;
		l11 = (void*) _a5_obj;
		vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l12 = (void*) _a6_arr;
		vader_array_t* _a7_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l13 = (void*) _a7_arr;
		l14 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_loop_rebinds;
		l15 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_closure_rebound;
		vader_array_t* _a8_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l16 = (void*) _a8_arr;
		vader_array_t* _a9_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
		l17 = (void*) _a9_arr;
		vader_array_t* _a10_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l18 = (void*) _a10_arr;
		vader_struct_std_collections$Map__i32__AnyObject_t* _a11_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
		vader_obj_header_init(_a11_obj, 1529u);
		_a11_obj->f_ekeys = l16;
		_a11_obj->f_evals = l17;
		_a11_obj->f_index = l18;
		_a11_obj->f_mask = INT64_C(0);
		_a11_obj->f_grow_at = INT64_C(0);
		_a11_obj->f_size = INT64_C(0);
		_a11_obj->f_tombs = INT64_C(0);
		l16 = (void*) _a11_obj;
		vader_array_t* _a12_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_U64, 1161u);
		l17 = (void*) _a12_arr;
		vader_array_t* _a13_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
		l18 = (void*) _a13_arr;
		vader_array_t* _a14_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l19 = (void*) _a14_arr;
		vader_struct_std_collections$Map__u64__AnyObject_t* _a15_obj = (vader_struct_std_collections$Map__u64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__AnyObject_t));
		vader_obj_header_init(_a15_obj, 1710u);
		_a15_obj->f_ekeys = l17;
		_a15_obj->f_evals = l18;
		_a15_obj->f_index = l19;
		_a15_obj->f_mask = INT64_C(0);
		_a15_obj->f_grow_at = INT64_C(0);
		_a15_obj->f_size = INT64_C(0);
		_a15_obj->f_tombs = INT64_C(0);
		l17 = (void*) _a15_obj;
		l18 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_field_loops;
		vader_array_t* _a16_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l19 = (void*) _a16_arr;
		vader_array_t* _a17_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l20 = (void*) _a17_arr;
		vader_array_t* _a18_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l21 = (void*) _a18_arr;
		vader_struct_std_collections$Map__string__bool_t* _a19_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
		vader_obj_header_init(_a19_obj, 1633u);
		_a19_obj->f_ekeys = l19;
		_a19_obj->f_evals = l20;
		_a19_obj->f_index = l21;
		_a19_obj->f_mask = INT64_C(0);
		_a19_obj->f_grow_at = INT64_C(0);
		_a19_obj->f_size = INT64_C(0);
		_a19_obj->f_tombs = INT64_C(0);
		t1 = (void*) _a19_obj;
		vader_struct_std_collections$Set__string_t* _a20_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
		vader_obj_header_init(_a20_obj, 1746u);
		_a20_obj->f_inner = t1;
		l19 = (void*) _a20_obj;
		vader_array_t* _a21_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
		l20 = (void*) _a21_arr;
		vader_array_t* _a22_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l21 = (void*) _a22_arr;
		vader_array_t* _a23_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
		l22 = (void*) _a23_arr;
		vader_array_t* _a24_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l23 = (void*) _a24_arr;
		vader_struct_std_collections$Map__string__AnyObject_t* _a25_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
		vader_obj_header_init(_a25_obj, 1628u);
		_a25_obj->f_ekeys = l21;
		_a25_obj->f_evals = l22;
		_a25_obj->f_index = l23;
		_a25_obj->f_mask = INT64_C(0);
		_a25_obj->f_grow_at = INT64_C(0);
		_a25_obj->f_size = INT64_C(0);
		_a25_obj->f_tombs = INT64_C(0);
		t1 = (void*) _a25_obj;
		l21 = vader_front_resolver$new_scope(t1);
		l5 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_path;
		vader_array_t* _a26_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l22 = (void*) _a26_arr;
		vader_array_t* _a27_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
		l23 = (void*) _a27_arr;
		vader_array_t* _a28_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l24 = (void*) _a28_arr;
		vader_struct_std_collections$Map__string__string___t* _a29_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
		vader_obj_header_init(_a29_obj, 1653u);
		_a29_obj->f_ekeys = l22;
		_a29_obj->f_evals = l23;
		_a29_obj->f_index = l24;
		_a29_obj->f_mask = INT64_C(0);
		_a29_obj->f_grow_at = INT64_C(0);
		_a29_obj->f_size = INT64_C(0);
		_a29_obj->f_tombs = INT64_C(0);
		l22 = (void*) _a29_obj;
		vader_array_t* _a30_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l23 = (void*) _a30_arr;
		vader_array_t* _a31_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l24 = (void*) _a31_arr;
		vader_array_t* _a32_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l25 = (void*) _a32_arr;
		vader_struct_std_collections$Map__string__bool_t* _a33_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
		vader_obj_header_init(_a33_obj, 1633u);
		_a33_obj->f_ekeys = l23;
		_a33_obj->f_evals = l24;
		_a33_obj->f_index = l25;
		_a33_obj->f_mask = INT64_C(0);
		_a33_obj->f_grow_at = INT64_C(0);
		_a33_obj->f_size = INT64_C(0);
		_a33_obj->f_tombs = INT64_C(0);
		t1 = (void*) _a33_obj;
		vader_struct_std_collections$Set__string_t* _a34_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
		vader_obj_header_init(_a34_obj, 1746u);
		_a34_obj->f_inner = t1;
		l23 = (void*) _a34_obj;
		vader_array_t* _a35_arr = vader_array_new(745u, 0u, VADER_ARRAY_KIND_REF, 2486u);
		l24 = (void*) _a35_arr;
		vader_struct_vader_front_resolver$ResolveState_t* _a36_obj = (vader_struct_vader_front_resolver$ResolveState_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ResolveState_t));
		vader_obj_header_init(_a36_obj, 2501u);
		_a36_obj->f_idents = l6;
		_a36_obj->f_immutable_locals = l7;
		_a36_obj->f_fallback_names = l8;
		_a36_obj->f_type_param_bounds = l9;
		_a36_obj->f_mutable_decls = l10;
		_a36_obj->f_reassigned = l11;
		_a36_obj->f_declared_locals = l12;
		_a36_obj->f_rebind_log = l13;
		_a36_obj->f_loop_depth = INT32_C(0);
		_a36_obj->f_loop_rebinds = l14;
		_a36_obj->f_lambda_frame = vader_box_obj(0u, NULL);
		_a36_obj->f_closure_rebound = l15;
		_a36_obj->f_trait_self_params = l16;
		_a36_obj->f_impl_self_aliases = l17;
		_a36_obj->f_field_loops = l18;
		_a36_obj->f_member_self = vader_box_obj(0u, NULL).payload.obj;
		_a36_obj->f_default_parameters = l19;
		_a36_obj->f_diags = l20;
		_a36_obj->f_scope = l21;
		_a36_obj->f_module_path = l5;
		_a36_obj->f_in_core = false;
		_a36_obj->f_factory = l2;
		_a36_obj->f_ambiguous = l22;
		_a36_obj->f_overloaded = l23;
		_a36_obj->f_wildcards = l24;
		_a36_obj->f_file_scopes = l1;
		l6 = (void*) _a36_obj;
		l7 = ((vader_struct_vader_front_resolver$LateFn_t*) l3)->f_decl;
		l5 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_span)->f_start)->f_file;
		l9 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l5);
		if (l9 == NULL) {
			l5 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_span)->f_start)->f_file;
			t0 = concat_3(3628u, l5, 1468u);
			vader_host_std_core$Runtime$panic(t0);
			vader_unreachable("a no-return call returned");
		} else {
			l8 = l9;
			vader_front_resolver$enter_file(l6, l8);
			vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l6)->f_scope);
			l8 = ((vader_struct_vader_front_resolver$LateFn_t*) l3)->f_owner;
			if (!(l8 == NULL)) {
				vader_front_resolver$bind_impl_names(l6, l0, l8);
			}
			l8 = ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_type_params;
			l26 = vader_array_length(((vader_array_t*) l8));
			l27 = INT64_C(0);
			while ((l27 < l26)) {
				vader_array_t* _a37_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l27)
				l9 = vader_array_ref_load_obj(_a37_slotarr->buf, vader_array_offset(_a37_slotarr) + (size_t) l27);
				l5 = ((vader_struct_toolchain_ast$TypeParam_t*) l9)->f_name;
				l10 = ((vader_struct_toolchain_ast$TypeParam_t*) l9)->f_span;
				vader_front_resolver$bind_declared(l6, l5, l10);
				l27 = (l27 + INT64_C(1));
				VADER_POLL()
			}
			l7 = ((vader_struct_toolchain_ast$FnDecl_t*) l7)->f_params;
			l26 = vader_array_length(((vader_array_t*) l7));
			l27 = INT64_C(0);
			while ((l27 < l26)) {
				vader_array_t* _a38_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a38_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a38_slotarr, l27)
				l8 = vader_array_ref_load_obj(_a38_slotarr->buf, vader_array_offset(_a38_slotarr) + (size_t) l27);
				l5 = ((vader_struct_toolchain_ast$FnParam_t*) l8)->f_name;
				l9 = ((vader_struct_toolchain_ast$FnParam_t*) l8)->f_span;
				vader_front_resolver$bind_declared(l6, l5, l9);
				l27 = (l27 + INT64_C(1));
				VADER_POLL()
			}
			vader_front_resolver$walk_body(l6, l4);
			vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l6)->f_scope);
			vader_front_resolver$report_unreassigned_mutables(l6);
			l4 = vader_front_resolver$rebind_free_locals(l6);
			l7 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l4)->f_inner)->f_ekeys;
			l26 = INT64_C(0);
			l27 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l4)->f_inner)->f_size;
			while ((l26 < l27)) {
				vader_array_t* _a39_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l26)
				l28 = ((int32_t*) _a39_slotarr->buf->slots)[vader_array_offset(_a39_slotarr) + (size_t) l26];
				std_collections$add__i32(((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_rebind_free, l28);
				l26 = (l26 + INT64_C(1));
				VADER_POLL()
			}
			l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l6)->f_reassigned;
			l7 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l4)->f_inner)->f_ekeys;
			l26 = INT64_C(0);
			l27 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l4)->f_inner)->f_size;
			while ((l26 < l27)) {
				vader_array_t* _a40_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a40_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a40_slotarr, l26)
				l28 = ((int32_t*) _a40_slotarr->buf->slots)[vader_array_offset(_a40_slotarr) + (size_t) l26];
				std_collections$remove__i32(((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_rebind_free, l28);
				l26 = (l26 + INT64_C(1));
			}
			{ void* __vret = ((vader_struct_vader_front_resolver$ResolveState_t*) l6)->f_diags; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_front_resolver$resolve_lazy(vader_string_t l0, void* l1, void* l2, void* l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l8 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	vader_box_t l7 = vader_box_null(), l9 = vader_box_null(), l13 = vader_box_null();
	uint8_t l10;
	int64_t l11, l12;
	vader_string_t l14 = 0;
	vader_string_t l18 = 0;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 12u, .natoms = 4u };
	void* gc_roots[19] = {
		&l7, &l9, &l13, &l1, &l2, &l3, &l4, &l5, &l6, &l8, &l15, &l16, &l17, &l19, &t0, &l0, &l14,
		&l18, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l0);
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2467u)) {
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_front_resolver$stage_serving(l5, l0);
	if (l7.tag == 0u) {
		l9 = vader_box_obj(0u, NULL);
		l10 = (uint8_t) 0;
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l8 = (void*) _a0_arr;
		l11 = INT64_C(0);
		l12 = vader_array_length(((vader_array_t*) l1));
		while ((l11 < l12)) {
			if (!(l9.tag == 0u)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
				t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
				t1 = ((vader_struct_vader_front_resolver$IncludePath_t*) t0)->f_merge;
				if (!(t1)) {
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
					continue;
				}
			}
			vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
			l13 = vader_front_resolver$rooted_candidate(t0, l0);
			if (l13.tag == 0u) {
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l14 = l13.payload.s;
			t1 = std_fs$is_dir(l14);
			if (t1) {
				l16 = vader_front_resolver$scan_folder(l14, l3, l4);
				if (l16 == NULL) {
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l15 = l16;
				t2 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l15)->f_name;
				if (t2 != l0) {
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				if (l9.tag == 0u) {
					l9 = vader_box_string(1153u, l14);
					vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
					VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l11)
					t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l11);
					l10 = ((vader_struct_vader_front_resolver$IncludePath_t*) t0)->f_origin;
					l17 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l15)->f_files;
					vader_array_push_all((vader_array_t*) l8, (vader_array_t*) l17);
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l18 = l9.payload.s;
				if (l14 == l18) {
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l19 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l15)->f_files;
				vader_array_push_all((vader_array_t*) l8, (vader_array_t*) l19);
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		if (l9.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l14 = l9.payload.s;
		vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l15 = (void*) _a4_arr;
		vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l16 = (void*) _a5_arr;
		vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l17 = (void*) _a6_arr;
		vader_struct_std_collections$Map__string__string_t* _a7_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
		vader_obj_header_init(_a7_obj, 1652u);
		_a7_obj->f_ekeys = l15;
		_a7_obj->f_evals = l16;
		_a7_obj->f_index = l17;
		_a7_obj->f_mask = INT64_C(0);
		_a7_obj->f_grow_at = INT64_C(0);
		_a7_obj->f_size = INT64_C(0);
		_a7_obj->f_tombs = INT64_C(0);
		l15 = (void*) _a7_obj;
		vader_struct_vader_front_resolver$DiscoveredModule_t* _a8_obj = (vader_struct_vader_front_resolver$DiscoveredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DiscoveredModule_t));
		vader_obj_header_init(_a8_obj, 2467u);
		_a8_obj->f_name = l0;
		_a8_obj->f_folder = l14;
		_a8_obj->f_files = l8;
		_a8_obj->f_origin = l10;
		_a8_obj->f_texts = l15;
		l15 = (void*) _a8_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l0, l15);
		{ void* __vret = l15; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = vader_front_resolver$written_module(l5, l7, l0, l3, l4);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = l8;
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l0, l6);
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$resolve_module(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 2u };
	void* gc_roots[11] = { &l0, &l2, &l3, &l5, &l6, &l7, &l8, &l9, &t0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_resolver$collect_module_no_index(l0, l1, l2);
	l4 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_file;
	vader_array_t* _a0_arr = vader_array_new(731u, 0u, VADER_ARRAY_KIND_REF, 2461u);
	l5 = (void*) _a0_arr;
	vader_struct_vader_front_resolver$SourceFile_t* _a1_obj = (vader_struct_vader_front_resolver$SourceFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SourceFile_t));
	vader_obj_header_init(_a1_obj, 2506u);
	_a1_obj->f_path = l4;
	_a1_obj->f_content = 0u;
	_a1_obj->f_program = l0;
	_a1_obj->f_origins = l5;
	t0 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(754u, 1u, VADER_ARRAY_KIND_REF, 2506u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l7 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a5_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a6_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a6_obj, 1628u);
	_a6_obj->f_ekeys = l6;
	_a6_obj->f_evals = l7;
	_a6_obj->f_index = l8;
	_a6_obj->f_mask = INT64_C(0);
	_a6_obj->f_grow_at = INT64_C(0);
	_a6_obj->f_size = INT64_C(0);
	_a6_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a6_obj;
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l7 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l8 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a9_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a10_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a10_obj, 1628u);
	_a10_obj->f_ekeys = l7;
	_a10_obj->f_evals = l8;
	_a10_obj->f_index = l9;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	l7 = (void*) _a10_obj;
	t0 = vader_front_resolver$resolve_module_files(l5, l1, l1, l2, l3, l6, l7);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$resolve_module_files(void* l0, vader_string_t l1, vader_string_t l2, void* l3, void* l4, void* l5, void* l6) {
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	void* l38 = NULL;
	void* l39 = NULL;
	int64_t l13, l14, l24, l25;
	vader_string_t l16 = 0;
	vader_string_t l19 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 33u, .natoms = 5u };
	void* gc_roots[39] = {
		&t1, &l0, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l15, &l17, &l18, &l20, &l21,
		&l22, &l23, &l26, &l27, &l28, &l29, &l30, &l31, &l32, &l33, &l34, &l35, &l36, &l37, &l38,
		&l39, &t3, &l1, &l2, &l16, &l19, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = vader_front_resolver$make_builtin_scope(l3);
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l8 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l9 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l10 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l8;
	_a3_obj->f_evals = l9;
	_a3_obj->f_index = l10;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a3_obj;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a4_arr = vader_array_reserve(475u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1894u);
	l9 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(622u, 0u, VADER_ARRAY_KIND_REF, 2177u);
	l10 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l11 = (void*) _a6_arr;
	l12 = l0;
	l13 = vader_array_length(((vader_array_t*) l12));
	l14 = INT64_C(0);
	while ((l14 < l13)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l14)
		l15 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l14);
		l16 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l15)->f_program)->f_file;
		l17 = vader_front_resolver$file_imports(l4, l16);
		l18 = vader_front_resolver$file_scope(l17, l4, l5, l6, l7);
		l19 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l15)->f_program)->f_file;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l8, l19, l18);
		l20 = ((vader_struct_vader_front_resolver$SourceFile_t*) l15)->f_program;
		vader_array_push_ref((vader_array_t*) l9, l20);
		l21 = ((vader_struct_vader_front_resolver$FileImports_t*) l17)->f_bindings;
		l22 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l21)->f_ekeys;
		l23 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l21)->f_evals;
		l24 = INT64_C(0);
		l25 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l21)->f_size;
		while ((l24 < l25)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l22);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l24)
			t1 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l24];
			t2 = t1.payload.s;
			vader_array_t* _a9_slotarr = ((vader_array_t*) l23);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l24)
			l26 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l24);
			vader_array_push_ref((vader_array_t*) l10, l26);
			l24 = (l24 + INT64_C(1));
		}
		l27 = vader_front_resolver$binding_clashes(l4, l17);
		vader_array_push_all((vader_array_t*) l11, (vader_array_t*) l27);
		l28 = ((vader_struct_vader_front_resolver$FileScope_t*) l18)->f_root;
		l29 = vader_front_resolver$prelude_trait_clashes(l15, l17, l1, l4, l28, l5, l6);
		vader_array_push_all((vader_array_t*) l11, (vader_array_t*) l29);
		l14 = (l14 + INT64_C(1));
		VADER_POLL()
	}
	l7 = vader_front_resolver$resolve_module_programs(l9, l8, l1, l3);
	vader_array_push_all((vader_array_t*) ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_diags, (vader_array_t*) l11);
	l8 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l4)->f_symbols;
	l14 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l8)->f_size;
	if ((INT64_C(0) < l14)) {
		l13 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l8)->f_size;
	} else {
		l13 = INT64_C(0);
	}
	vader_array_t* _a10_arr = vader_array_reserve(622u, (int64_t) l13, VADER_ARRAY_KIND_REF, 2177u);
	l9 = (void*) _a10_arr;
	l11 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l8)->f_evals;
	l13 = INT64_C(0);
	l14 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l8)->f_size;
	while ((l13 < l14)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l13)
		l8 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l13);
		vader_array_push_ref((vader_array_t*) l9, l8);
		l13 = (l13 + INT64_C(1));
	}
	l8 = vader_front_resolver$sort_by_name(l9);
	l9 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_idents;
	l11 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_immutable_locals;
	l12 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_fallback_names;
	l15 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_rebind_free;
	l17 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_loop_rebinds;
	l18 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_closure_rebound;
	l20 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l4)->f_fn_overloads;
	l21 = vader_front_resolver$declaration_index(l4);
	vader_array_t* _a12_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l22 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l23 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l26 = (void*) _a14_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a15_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a15_obj, 1529u);
	_a15_obj->f_ekeys = l22;
	_a15_obj->f_evals = l23;
	_a15_obj->f_index = l26;
	_a15_obj->f_mask = INT64_C(0);
	_a15_obj->f_grow_at = INT64_C(0);
	_a15_obj->f_size = INT64_C(0);
	_a15_obj->f_tombs = INT64_C(0);
	l22 = (void*) _a15_obj;
	vader_array_t* _a16_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l23 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l26 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l27 = (void*) _a18_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a19_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a19_obj, 1529u);
	_a19_obj->f_ekeys = l23;
	_a19_obj->f_evals = l26;
	_a19_obj->f_index = l27;
	_a19_obj->f_mask = INT64_C(0);
	_a19_obj->f_grow_at = INT64_C(0);
	_a19_obj->f_size = INT64_C(0);
	_a19_obj->f_tombs = INT64_C(0);
	l23 = (void*) _a19_obj;
	vader_array_t* _a20_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l26 = (void*) _a20_arr;
	vader_array_t* _a21_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l27 = (void*) _a21_arr;
	vader_array_t* _a22_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l28 = (void*) _a22_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a23_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a23_obj, 1529u);
	_a23_obj->f_ekeys = l26;
	_a23_obj->f_evals = l27;
	_a23_obj->f_index = l28;
	_a23_obj->f_mask = INT64_C(0);
	_a23_obj->f_grow_at = INT64_C(0);
	_a23_obj->f_size = INT64_C(0);
	_a23_obj->f_tombs = INT64_C(0);
	l26 = (void*) _a23_obj;
	vader_array_t* _a24_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l27 = (void*) _a24_arr;
	vader_array_t* _a25_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l28 = (void*) _a25_arr;
	vader_array_t* _a26_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l29 = (void*) _a26_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a27_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a27_obj, 1529u);
	_a27_obj->f_ekeys = l27;
	_a27_obj->f_evals = l28;
	_a27_obj->f_index = l29;
	_a27_obj->f_mask = INT64_C(0);
	_a27_obj->f_grow_at = INT64_C(0);
	_a27_obj->f_size = INT64_C(0);
	_a27_obj->f_tombs = INT64_C(0);
	l27 = (void*) _a27_obj;
	l28 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_type_param_bounds;
	l29 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_trait_self_params;
	l30 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_impl_self_aliases;
	l31 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_field_loops;
	l32 = vader_front_resolver$decorators_above_module(l0);
	l7 = ((vader_struct_vader_front_resolver$ResolvedFile_t*) l7)->f_diags;
	vader_array_t* _a28_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l33 = (void*) _a28_arr;
	vader_array_t* _a29_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l34 = (void*) _a29_arr;
	vader_array_t* _a30_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l35 = (void*) _a30_arr;
	vader_struct_std_collections$Map__i32__string_t* _a31_obj = (vader_struct_std_collections$Map__i32__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__string_t));
	vader_obj_header_init(_a31_obj, 1544u);
	_a31_obj->f_ekeys = l33;
	_a31_obj->f_evals = l34;
	_a31_obj->f_index = l35;
	_a31_obj->f_mask = INT64_C(0);
	_a31_obj->f_grow_at = INT64_C(0);
	_a31_obj->f_size = INT64_C(0);
	_a31_obj->f_tombs = INT64_C(0);
	l33 = (void*) _a31_obj;
	vader_array_t* _a32_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l34 = (void*) _a32_arr;
	vader_array_t* _a33_arr = vader_array_new(439u, 0u, VADER_ARRAY_KIND_REF, 1664u);
	l35 = (void*) _a33_arr;
	vader_array_t* _a34_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l36 = (void*) _a34_arr;
	vader_struct_std_collections$Map__i32__std_collections_Map_string__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType__t* _a35_obj = (vader_struct_std_collections$Map__i32__std_collections_Map_string__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__std_collections_Map_string__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType__t));
	vader_obj_header_init(_a35_obj, 1540u);
	_a35_obj->f_ekeys = l34;
	_a35_obj->f_evals = l35;
	_a35_obj->f_index = l36;
	_a35_obj->f_mask = INT64_C(0);
	_a35_obj->f_grow_at = INT64_C(0);
	_a35_obj->f_size = INT64_C(0);
	_a35_obj->f_tombs = INT64_C(0);
	l34 = (void*) _a35_obj;
	vader_array_t* _a36_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l35 = (void*) _a36_arr;
	vader_array_t* _a37_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_REF, 1633u);
	l36 = (void*) _a37_arr;
	vader_array_t* _a38_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l37 = (void*) _a38_arr;
	vader_struct_std_collections$Map__i32__std_collections_Map_string__bool__t* _a39_obj = (vader_struct_std_collections$Map__i32__std_collections_Map_string__bool__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__std_collections_Map_string__bool__t));
	vader_obj_header_init(_a39_obj, 1538u);
	_a39_obj->f_ekeys = l35;
	_a39_obj->f_evals = l36;
	_a39_obj->f_index = l37;
	_a39_obj->f_mask = INT64_C(0);
	_a39_obj->f_grow_at = INT64_C(0);
	_a39_obj->f_size = INT64_C(0);
	_a39_obj->f_tombs = INT64_C(0);
	l35 = (void*) _a39_obj;
	vader_array_t* _a40_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l36 = (void*) _a40_arr;
	vader_array_t* _a41_arr = vader_array_new(438u, 0u, VADER_ARRAY_KIND_REF, 1662u);
	l37 = (void*) _a41_arr;
	vader_array_t* _a42_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l38 = (void*) _a42_arr;
	vader_struct_std_collections$Map__i32__std_collections_Map_string__vader_core_symbol_Symbol__t* _a43_obj = (vader_struct_std_collections$Map__i32__std_collections_Map_string__vader_core_symbol_Symbol__t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__std_collections_Map_string__vader_core_symbol_Symbol__t));
	vader_obj_header_init(_a43_obj, 1539u);
	_a43_obj->f_ekeys = l36;
	_a43_obj->f_evals = l37;
	_a43_obj->f_index = l38;
	_a43_obj->f_mask = INT64_C(0);
	_a43_obj->f_grow_at = INT64_C(0);
	_a43_obj->f_size = INT64_C(0);
	_a43_obj->f_tombs = INT64_C(0);
	l36 = (void*) _a43_obj;
	vader_array_t* _a44_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I64, 1157u);
	l37 = (void*) _a44_arr;
	vader_array_t* _a45_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l38 = (void*) _a45_arr;
	vader_array_t* _a46_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l39 = (void*) _a46_arr;
	vader_struct_std_collections$Map__i64__bool_t* _a47_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
	vader_obj_header_init(_a47_obj, 1587u);
	_a47_obj->f_ekeys = l37;
	_a47_obj->f_evals = l38;
	_a47_obj->f_index = l39;
	_a47_obj->f_mask = INT64_C(0);
	_a47_obj->f_grow_at = INT64_C(0);
	_a47_obj->f_size = INT64_C(0);
	_a47_obj->f_tombs = INT64_C(0);
	t3 = (void*) _a47_obj;
	vader_struct_std_collections$Set__i64_t* _a48_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
	vader_obj_header_init(_a48_obj, 1745u);
	_a48_obj->f_inner = t3;
	l37 = (void*) _a48_obj;
	vader_struct_vader_front_resolver$ResolvedModule_t* _a49_obj = (vader_struct_vader_front_resolver$ResolvedModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ResolvedModule_t));
	vader_obj_header_init(_a49_obj, 2503u);
	_a49_obj->f_path = l1;
	_a49_obj->f_display_path = l2;
	_a49_obj->f_symbols = l8;
	_a49_obj->f_import_bindings = l10;
	_a49_obj->f_idents = l9;
	_a49_obj->f_immutable_locals = l11;
	_a49_obj->f_fallback_names = l12;
	_a49_obj->f_rebind_free = l15;
	_a49_obj->f_loop_rebinds = l17;
	_a49_obj->f_closure_rebound = l18;
	_a49_obj->f_fn_overloads = l20;
	_a49_obj->f_declarations = l21;
	_a49_obj->f_imports_to = l22;
	_a49_obj->f_alias_types = l23;
	_a49_obj->f_alias_params = l26;
	_a49_obj->f_compositions = l27;
	_a49_obj->f_chosen_target = vader_box_obj(0u, NULL).payload.obj;
	_a49_obj->f_type_param_bounds = l28;
	_a49_obj->f_trait_self_params = l29;
	_a49_obj->f_impl_self_aliases = l30;
	_a49_obj->f_field_loops = l31;
	_a49_obj->f_writes_metatype = false;
	_a49_obj->f_module_decorators = l32;
	_a49_obj->f_diags = l7;
	_a49_obj->f_deprecated_messages = l33;
	_a49_obj->f_namespace_member_types = l34;
	_a49_obj->f_namespace_private_members = l35;
	_a49_obj->f_namespace_member_symbols = l36;
	_a49_obj->f_late_bodies = l37;
	t3 = (void*) _a49_obj;
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$resolve_module_programs(void* l0, void* l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	bool l22;
	int64_t l23, l24, l29, l30;
	vader_string_t l27 = 0;
	vader_string_t l28 = 0;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 24u, .natoms = 4u };
	void* gc_roots[28] = {
		&l0, &l1, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17,
		&l18, &l19, &l20, &l21, &l25, &l26, &t0, &l2, &l27, &l28, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_U64, 1161u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__u64__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__u64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1710u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
	l6 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a6_arr;
	vader_struct_std_collections$Map__i32__vader_front_resolver_ConstLocal_t* _a7_obj = (vader_struct_std_collections$Map__i32__vader_front_resolver_ConstLocal_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__vader_front_resolver_ConstLocal_t));
	vader_obj_header_init(_a7_obj, 1562u);
	_a7_obj->f_ekeys = l5;
	_a7_obj->f_evals = l6;
	_a7_obj->f_index = l7;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l7 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a10_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a11_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a11_obj, 1529u);
	_a11_obj->f_ekeys = l6;
	_a11_obj->f_evals = l7;
	_a11_obj->f_index = l8;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a11_obj;
	vader_array_t* _a12_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l8 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a14_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a15_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a15_obj, 1529u);
	_a15_obj->f_ekeys = l7;
	_a15_obj->f_evals = l8;
	_a15_obj->f_index = l9;
	_a15_obj->f_mask = INT64_C(0);
	_a15_obj->f_grow_at = INT64_C(0);
	_a15_obj->f_size = INT64_C(0);
	_a15_obj->f_tombs = INT64_C(0);
	l7 = (void*) _a15_obj;
	vader_array_t* _a16_arr = vader_array_new(746u, 0u, VADER_ARRAY_KIND_REF, 2491u);
	l8 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l10 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l11 = (void*) _a19_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a20_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a20_obj, 1533u);
	_a20_obj->f_ekeys = l9;
	_a20_obj->f_evals = l10;
	_a20_obj->f_index = l11;
	_a20_obj->f_mask = INT64_C(0);
	_a20_obj->f_grow_at = INT64_C(0);
	_a20_obj->f_size = INT64_C(0);
	_a20_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a20_obj;
	vader_struct_std_collections$Set__i32_t* _a21_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a21_obj, 1744u);
	_a21_obj->f_inner = t0;
	l9 = (void*) _a21_obj;
	vader_array_t* _a22_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l10 = (void*) _a22_arr;
	vader_array_t* _a23_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l11 = (void*) _a23_arr;
	vader_array_t* _a24_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_U64, 1161u);
	l12 = (void*) _a24_arr;
	vader_array_t* _a25_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l13 = (void*) _a25_arr;
	vader_array_t* _a26_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l14 = (void*) _a26_arr;
	vader_struct_std_collections$Map__u64__AnyObject_t* _a27_obj = (vader_struct_std_collections$Map__u64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__AnyObject_t));
	vader_obj_header_init(_a27_obj, 1710u);
	_a27_obj->f_ekeys = l12;
	_a27_obj->f_evals = l13;
	_a27_obj->f_index = l14;
	_a27_obj->f_mask = INT64_C(0);
	_a27_obj->f_grow_at = INT64_C(0);
	_a27_obj->f_size = INT64_C(0);
	_a27_obj->f_tombs = INT64_C(0);
	l12 = (void*) _a27_obj;
	vader_array_t* _a28_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l13 = (void*) _a28_arr;
	vader_array_t* _a29_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l14 = (void*) _a29_arr;
	vader_array_t* _a30_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l15 = (void*) _a30_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a31_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a31_obj, 1533u);
	_a31_obj->f_ekeys = l13;
	_a31_obj->f_evals = l14;
	_a31_obj->f_index = l15;
	_a31_obj->f_mask = INT64_C(0);
	_a31_obj->f_grow_at = INT64_C(0);
	_a31_obj->f_size = INT64_C(0);
	_a31_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a31_obj;
	vader_struct_std_collections$Set__i32_t* _a32_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a32_obj, 1744u);
	_a32_obj->f_inner = t0;
	l13 = (void*) _a32_obj;
	vader_array_t* _a33_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l14 = (void*) _a33_arr;
	vader_array_t* _a34_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l15 = (void*) _a34_arr;
	vader_array_t* _a35_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l16 = (void*) _a35_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a36_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a36_obj, 1529u);
	_a36_obj->f_ekeys = l14;
	_a36_obj->f_evals = l15;
	_a36_obj->f_index = l16;
	_a36_obj->f_mask = INT64_C(0);
	_a36_obj->f_grow_at = INT64_C(0);
	_a36_obj->f_size = INT64_C(0);
	_a36_obj->f_tombs = INT64_C(0);
	l14 = (void*) _a36_obj;
	vader_array_t* _a37_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_U64, 1161u);
	l15 = (void*) _a37_arr;
	vader_array_t* _a38_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l16 = (void*) _a38_arr;
	vader_array_t* _a39_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l17 = (void*) _a39_arr;
	vader_struct_std_collections$Map__u64__AnyObject_t* _a40_obj = (vader_struct_std_collections$Map__u64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__AnyObject_t));
	vader_obj_header_init(_a40_obj, 1710u);
	_a40_obj->f_ekeys = l15;
	_a40_obj->f_evals = l16;
	_a40_obj->f_index = l17;
	_a40_obj->f_mask = INT64_C(0);
	_a40_obj->f_grow_at = INT64_C(0);
	_a40_obj->f_size = INT64_C(0);
	_a40_obj->f_tombs = INT64_C(0);
	l15 = (void*) _a40_obj;
	vader_array_t* _a41_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l16 = (void*) _a41_arr;
	vader_array_t* _a42_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l17 = (void*) _a42_arr;
	vader_array_t* _a43_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l18 = (void*) _a43_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a44_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a44_obj, 1529u);
	_a44_obj->f_ekeys = l16;
	_a44_obj->f_evals = l17;
	_a44_obj->f_index = l18;
	_a44_obj->f_mask = INT64_C(0);
	_a44_obj->f_grow_at = INT64_C(0);
	_a44_obj->f_size = INT64_C(0);
	_a44_obj->f_tombs = INT64_C(0);
	l16 = (void*) _a44_obj;
	vader_array_t* _a45_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l17 = (void*) _a45_arr;
	vader_array_t* _a46_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l18 = (void*) _a46_arr;
	vader_array_t* _a47_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l19 = (void*) _a47_arr;
	vader_struct_std_collections$Map__string__bool_t* _a48_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a48_obj, 1633u);
	_a48_obj->f_ekeys = l17;
	_a48_obj->f_evals = l18;
	_a48_obj->f_index = l19;
	_a48_obj->f_mask = INT64_C(0);
	_a48_obj->f_grow_at = INT64_C(0);
	_a48_obj->f_size = INT64_C(0);
	_a48_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a48_obj;
	vader_struct_std_collections$Set__string_t* _a49_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a49_obj, 1746u);
	_a49_obj->f_inner = t0;
	l17 = (void*) _a49_obj;
	vader_array_t* _a50_arr = vader_array_new(486u, 0u, VADER_ARRAY_KIND_REF, 1928u);
	l18 = (void*) _a50_arr;
	vader_array_t* _a51_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l19 = (void*) _a51_arr;
	vader_array_t* _a52_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l20 = (void*) _a52_arr;
	vader_array_t* _a53_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l21 = (void*) _a53_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a54_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a54_obj, 1628u);
	_a54_obj->f_ekeys = l19;
	_a54_obj->f_evals = l20;
	_a54_obj->f_index = l21;
	_a54_obj->f_mask = INT64_C(0);
	_a54_obj->f_grow_at = INT64_C(0);
	_a54_obj->f_size = INT64_C(0);
	_a54_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a54_obj;
	l19 = vader_front_resolver$new_scope(t0);
	l20 = l0;
	l22 = false;
	l23 = vader_array_length(((vader_array_t*) l20));
	l24 = INT64_C(0);
	{
		while ((l24 < l23)) {
			vader_array_t* _a55_slotarr = ((vader_array_t*) l20);
			VADER_ARRAY_RESOLVE_BUF(_a55_slotarr)
			t0 = vader_array_ref_load_obj(_a55_slotarr->buf, vader_array_offset(_a55_slotarr) + (size_t) l24);
			t1 = vader_front_resolver$is_core_file(t0);
			if (t1) {
				l22 = true;
				goto end_201;
			}
			l24 = (l24 + INT64_C(1));
		}
		l22 = false;
	} end_201: ;
	vader_array_t* _a56_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l20 = (void*) _a56_arr;
	vader_array_t* _a57_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l21 = (void*) _a57_arr;
	vader_array_t* _a58_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l25 = (void*) _a58_arr;
	vader_struct_std_collections$Map__string__string___t* _a59_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a59_obj, 1653u);
	_a59_obj->f_ekeys = l20;
	_a59_obj->f_evals = l21;
	_a59_obj->f_index = l25;
	_a59_obj->f_mask = INT64_C(0);
	_a59_obj->f_grow_at = INT64_C(0);
	_a59_obj->f_size = INT64_C(0);
	_a59_obj->f_tombs = INT64_C(0);
	l20 = (void*) _a59_obj;
	vader_array_t* _a60_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l21 = (void*) _a60_arr;
	vader_array_t* _a61_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l25 = (void*) _a61_arr;
	vader_array_t* _a62_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l26 = (void*) _a62_arr;
	vader_struct_std_collections$Map__string__bool_t* _a63_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a63_obj, 1633u);
	_a63_obj->f_ekeys = l21;
	_a63_obj->f_evals = l25;
	_a63_obj->f_index = l26;
	_a63_obj->f_mask = INT64_C(0);
	_a63_obj->f_grow_at = INT64_C(0);
	_a63_obj->f_size = INT64_C(0);
	_a63_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a63_obj;
	vader_struct_std_collections$Set__string_t* _a64_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a64_obj, 1746u);
	_a64_obj->f_inner = t0;
	l21 = (void*) _a64_obj;
	vader_array_t* _a65_arr = vader_array_new(745u, 0u, VADER_ARRAY_KIND_REF, 2486u);
	l25 = (void*) _a65_arr;
	vader_struct_vader_front_resolver$ResolveState_t* _a66_obj = (vader_struct_vader_front_resolver$ResolveState_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ResolveState_t));
	vader_obj_header_init(_a66_obj, 2501u);
	_a66_obj->f_idents = l4;
	_a66_obj->f_immutable_locals = l5;
	_a66_obj->f_fallback_names = l6;
	_a66_obj->f_type_param_bounds = l7;
	_a66_obj->f_mutable_decls = l8;
	_a66_obj->f_reassigned = l9;
	_a66_obj->f_declared_locals = l10;
	_a66_obj->f_rebind_log = l11;
	_a66_obj->f_loop_depth = INT32_C(0);
	_a66_obj->f_loop_rebinds = l12;
	_a66_obj->f_lambda_frame = vader_box_obj(0u, NULL);
	_a66_obj->f_closure_rebound = l13;
	_a66_obj->f_trait_self_params = l14;
	_a66_obj->f_impl_self_aliases = l15;
	_a66_obj->f_field_loops = l16;
	_a66_obj->f_member_self = vader_box_obj(0u, NULL).payload.obj;
	_a66_obj->f_default_parameters = l17;
	_a66_obj->f_diags = l18;
	_a66_obj->f_scope = l19;
	_a66_obj->f_module_path = l2;
	_a66_obj->f_in_core = l22;
	_a66_obj->f_factory = l3;
	_a66_obj->f_ambiguous = l20;
	_a66_obj->f_overloaded = l21;
	_a66_obj->f_wildcards = l25;
	_a66_obj->f_file_scopes = l1;
	l4 = (void*) _a66_obj;
	l5 = l0;
	l23 = vader_array_length(((vader_array_t*) l5));
	l24 = INT64_C(0);
	for (;;) {
		if ((l24 < l23)) {
			vader_array_t* _a67_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a67_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a67_slotarr, l24)
			l6 = vader_array_ref_load_obj(_a67_slotarr->buf, vader_array_offset(_a67_slotarr) + (size_t) l24);
			l27 = ((vader_struct_toolchain_ast$Program_t*) l6)->f_file;
			l8 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l27);
			if (l8 == NULL) {
				l28 = ((vader_struct_toolchain_ast$Program_t*) l6)->f_file;
				t2 = concat_3(3628u, l28, 1468u);
				vader_host_std_core$Runtime$panic(t2);
				vader_unreachable("a no-return call returned");
			} else {
				l7 = l8;
				vader_front_resolver$enter_file(l4, l7);
				l9 = toolchain_ast$module_decorators(l6);
				vader_front_resolver$walk_decorators(l4, l9);
				l10 = ((vader_struct_toolchain_ast$Program_t*) l6)->f_decls;
				l29 = vader_array_length(((vader_array_t*) l10));
				l30 = INT64_C(0);
				while ((l30 < l29)) {
					vader_array_t* _a68_slotarr = ((vader_array_t*) l10);
					VADER_ARRAY_RESOLVE_BUF(_a68_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a68_slotarr, l30)
					l11 = vader_array_ref_load_obj(_a68_slotarr->buf, vader_array_offset(_a68_slotarr) + (size_t) l30);
					vader_front_resolver$walk_decl(l4, l11);
					l30 = (l30 + INT64_C(1));
					VADER_POLL()
				}
				l24 = (l24 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		break;
	}
	vader_front_resolver$report_unreassigned_mutables(l4);
	l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_idents;
	l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_immutable_locals;
	l7 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_fallback_names;
	l8 = vader_front_resolver$rebind_free_locals(l4);
	l9 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_loop_rebinds;
	l10 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_closure_rebound;
	l11 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_type_param_bounds;
	l12 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_trait_self_params;
	l13 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_impl_self_aliases;
	l14 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_field_loops;
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l4)->f_diags;
	vader_struct_vader_front_resolver$ResolvedFile_t* _a69_obj = (vader_struct_vader_front_resolver$ResolvedFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ResolvedFile_t));
	vader_obj_header_init(_a69_obj, 2502u);
	_a69_obj->f_idents = l5;
	_a69_obj->f_immutable_locals = l6;
	_a69_obj->f_fallback_names = l7;
	_a69_obj->f_rebind_free = l8;
	_a69_obj->f_loop_rebinds = l9;
	_a69_obj->f_closure_rebound = l10;
	_a69_obj->f_type_param_bounds = l11;
	_a69_obj->f_trait_self_params = l12;
	_a69_obj->f_impl_self_aliases = l13;
	_a69_obj->f_field_loops = l14;
	_a69_obj->f_diags = l4;
	t0 = (void*) _a69_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$resolve_sidecar(vader_string_t l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l2, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$sidecar_root(l0, l1);
	if (l2.tag == 0u) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l2.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$returns_own_type(void* l0, void* l1) {
	void* l2 = NULL;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_return_type;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l2));
	t1 = t0.payload.b;
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$returns_value(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l0)->f_decl)->f_return_type;
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = toolchain_ast$written_name(l1);
	{ bool __vret = t0 != 4273u; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$rooted_candidate(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 5u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_resolver$IncludePath_t*) l0)->f_prefix;
	if (t0 == 0u) {
		t0 = ((vader_struct_vader_front_resolver$IncludePath_t*) l0)->f_dir;
		t1 = vader_front_resolver$join_path(t0, l1);
		{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_resolver$IncludePath_t*) l0)->f_prefix;
	if (l1 == l2) {
		t0 = ((vader_struct_vader_front_resolver$IncludePath_t*) l0)->f_dir;
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_front_resolver$IncludePath_t*) l0)->f_prefix;
	l2 = concat_2(t0, 607u);
	t2 = std_string$starts_with(l1, l2);
	if (!(t2)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = ((vader_struct_vader_front_resolver$IncludePath_t*) l0)->f_dir;
	t0 = ((vader_struct_vader_front_resolver$IncludePath_t*) l0)->f_prefix;
	l3 = concat_2(t0, 607u);
	l3 = std_string$trim_prefix(l1, l3);
	t0 = vader_front_resolver$join_path(l2, l3);
	{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_front_resolver$run_orphan_rule_check_for_module(void* l0, vader_string_t l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l6, l7, l9, l10;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l2, &l3, &l4, &l5, &l8, &l11, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l0)->f_module)->f_files;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l8 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 1870u)) {
				vader_front_resolver$check_orphan_rule(l11, l1, l2, l3, l4);
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$run_source_stages(void* l0, int64_t l1, void* l2, void* l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l28 = NULL;
	void* l32 = NULL;
	void* l35 = NULL;
	void* l44 = NULL;
	void* l45 = NULL;
	void* l46 = NULL;
	void* l47 = NULL;
	void* l49 = NULL;
	void* l50 = NULL;
	void* l51 = NULL;
	void* l53 = NULL;
	void* l54 = NULL;
	void* l57 = NULL;
	void* l59 = NULL;
	void* l62 = NULL;
	void* l66 = NULL;
	void* l67 = NULL;
	void* l68 = NULL;
	void* l69 = NULL;
	void* l70 = NULL;
	int64_t l8, l9, l13, l14, l18, l19, l26, l27, l31, l34, l60, l61;
	vader_box_t l15 = vader_box_null();
	vader_string_t l22 = 0;
	vader_string_t l29 = 0;
	vader_string_t l30 = 0;
	vader_string_t l33 = 0;
	vader_string_t l36 = 0;
	vader_string_t l37 = 0;
	vader_string_t l38 = 0;
	vader_string_t l39 = 0;
	vader_string_t l40 = 0;
	vader_string_t l41 = 0;
	vader_string_t l42 = 0;
	vader_string_t l43 = 0;
	vader_string_t l48 = 0;
	vader_string_t l52 = 0;
	vader_string_t l55 = 0;
	vader_string_t l56 = 0;
	vader_string_t l58 = 0;
	vader_string_t l63 = 0;
	vader_string_t l64 = 0;
	vader_string_t l65 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	bool t3;
	vader_string_t t4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 38u, .natoms = 21u };
	void* gc_roots[61] = {
		&l15, &t1, &l0, &l2, &l3, &l4, &l5, &l6, &l7, &l10, &l11, &l12, &l16, &l17, &l20, &l21,
		&l23, &l24, &l25, &l28, &l32, &l35, &l44, &l45, &l46, &l47, &l49, &l50, &l51, &l53, &l54,
		&l57, &l59, &l62, &l66, &l67, &l68, &l69, &l70, &t2, &l22, &l29, &l30, &l33, &l36, &l37,
		&l38, &l39, &l40, &l41, &l42, &l43, &l48, &l52, &l55, &l56, &l58, &l63, &l64, &l65, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = l2;
	t0 = vader_array_length(((vader_array_t*) l6));
	vader_array_t* _a0_arr = vader_array_reserve(502u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1989u);
	l7 = (void*) _a0_arr;
	l8 = vader_array_length(((vader_array_t*) l6));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_box(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		l10 = __lambda_vader_front_resolver_9(t1);
		vader_array_push_ref((vader_array_t*) l7, l10);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = l7;
	l7 = vader_front_resolver$declared_by(l0, l6);
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l10 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l11 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l12 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__bool_t* _a5_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a5_obj, 1633u);
	_a5_obj->f_ekeys = l10;
	_a5_obj->f_evals = l11;
	_a5_obj->f_index = l12;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t2 = (void*) _a5_obj;
	vader_struct_std_collections$Set__string_t* _a6_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a6_obj, 1746u);
	_a6_obj->f_inner = t2;
	l10 = (void*) _a6_obj;
	l8 = l1;
	l9 = vader_array_length(((vader_array_t*) l0));
	while ((l8 < l9)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
		l11 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l8);
		l13 = INT64_C(0);
		l14 = vader_array_length(((vader_array_t*) l2));
		while ((l13 < l14)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l13)
			l15 = vader_array_ref_load_box(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l13);
			vader_array_t* _a9_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l13)
			l12 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l13);
			vader_array_t* _a10_arr = vader_array_new(475u, 0u, VADER_ARRAY_KIND_REF, 1894u);
			l16 = (void*) _a10_arr;
			l17 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_sources;
			l18 = vader_array_length(((vader_array_t*) l17));
			l19 = INT64_C(0);
			while ((l19 < l18)) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l19)
				l20 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l19);
				l21 = ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_program;
				l22 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_found)->f_name;
				l23 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_given;
				t3 = vader_front_resolver$writes_given(l21, l22, l23, l7);
				if (t3) {
					l24 = ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_program;
					vader_array_push_ref((vader_array_t*) l16, l24);
				}
				l19 = (l19 + INT64_C(1));
				VADER_POLL()
			}
			t3 = std_core$is_empty__toolchain_ast_Program(l16);
			if (t3) {
				l13 = (l13 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l25 = l16;
			l26 = vader_array_length(((vader_array_t*) l25));
			l27 = INT64_C(0);
			while ((l27 < l26)) {
				vader_array_t* _a12_slotarr = ((vader_array_t*) l25);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l27)
				l28 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l27);
				t0 = std_collections$len__string__std_collections_Set_string_(l7);
				if ((t0 > INT64_C(0))) {
					l29 = ((vader_struct_toolchain_ast$Program_t*) l28)->f_file;
					t3 = std_collections$add__string(l10, l29);
					if (t3) {
						l30 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_found)->f_name;
						vader_front_resolver$name_declared_decorators(l28, l30, l7);
					}
				}
				l27 = (l27 + INT64_C(1));
				VADER_POLL()
			}
			l31 = std_time$monotonic();
			t4 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_found)->f_name;
			vader_struct_toolchain_stage$Sources_t* _a13_obj = (vader_struct_toolchain_stage$Sources_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$Sources_t));
			vader_obj_header_init(_a13_obj, 1990u);
			_a13_obj->f_module_name = t4;
			_a13_obj->f_files = l16;
			t2 = (void*) _a13_obj;
			t1 = toolchain_stage$Stage$run$$dispatch(l15, vader_ref_box(t2));
			l32 = t1.payload.obj;
			l33 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			l34 = std_time$since(l31);
			vader_support_profile$note_stage(l33, false, l34);
			l35 = ((vader_struct_toolchain_stage$Generated_t*) l32)->f_diagnostics;
			vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l35);
			t4 = ((vader_struct_toolchain_stage$Generated_t*) l32)->f_text;
			if (t4 == 0u) {
				l13 = (l13 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l36 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			l37 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_found)->f_name;
			l38 = vader_front_resolver$generated_file(l36, l37);
			l39 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			l40 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_found)->f_name;
			l41 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_found)->f_name;
			l42 = ((vader_struct_toolchain_stage$Generated_t*) l32)->f_text;
			l43 = vader_front_resolver$framed_source(l39, l40, l41, l42);
			l44 = toolchain_parser$parse_stage_written(l43, l38);
			l45 = ((vader_struct_toolchain_parser$ParsedSource_t*) l44)->f_errors;
			vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l45);
			vader_array_t* _a14_arr = vader_array_reserve(731u, (int64_t) INT64_C(2), VADER_ARRAY_KIND_REF, 2461u);
			l47 = (void*) _a14_arr;
			l48 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			l49 = vader_front_resolver$line_origins(l43, l32, l48);
			vader_array_push_all((vader_array_t*) l47, (vader_array_t*) l49);
			l50 = ((vader_struct_toolchain_parser$ParsedSource_t*) l44)->f_program;
			l51 = ((vader_struct_toolchain_stage$Generated_t*) l32)->f_anchors;
			l52 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			l53 = vader_front_resolver$anchor_impls(l50, l51, l52);
			vader_array_push_all((vader_array_t*) l47, (vader_array_t*) l53);
			l46 = l47;
			toolchain_parser$assign_program_ids(((vader_struct_toolchain_parser$ParsedSource_t*) l44)->f_program, l4);
			t4 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			if (t4 == 2442u) {
				vader_front_resolver$name_traits_as_asked(((vader_struct_toolchain_parser$ParsedSource_t*) l44)->f_program, l16);
			} else {
				t4 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
				if (t4 == 3578u) {
					vader_front_resolver$name_types_as_published(((vader_struct_toolchain_parser$ParsedSource_t*) l44)->f_program, l16);
				}
			}
			l54 = ((vader_struct_toolchain_parser$ParsedSource_t*) l44)->f_program;
			l55 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_found)->f_folder;
			l56 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			l57 = vader_front_resolver$late_fns_of(l54, l55, l56);
			l58 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
			t3 = std_collections$Set$std_core$Contains$contains__string(l3, l58);
			if (!(t3)) {
				l59 = l57;
				l60 = vader_array_length(((vader_array_t*) l59));
				l61 = INT64_C(0);
				while ((l61 < l60)) {
					vader_array_t* _a15_slotarr = ((vader_array_t*) l59);
					VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l61)
					l62 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l61);
					l63 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l62)->f_decl)->f_name;
					l64 = ((vader_struct_toolchain_stage$SourceSpec_t*) l12)->f_name;
					l65 = concat_5(1468u, l63, 1949u, l64, 1468u);
					l66 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l62)->f_decl)->f_name_span;
					l67 = toolchain_diagnostics$hook_error((uint8_t) 16, l66, l65);
					vader_array_push_ref((vader_array_t*) l5, l67);
					l61 = (l61 + INT64_C(1));
					VADER_POLL()
				}
			}
			vader_array_push_all((vader_array_t*) ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_late, (vader_array_t*) l57);
			l68 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l11)->f_sources;
			l69 = ((vader_struct_toolchain_parser$ParsedSource_t*) l44)->f_program;
			vader_struct_vader_front_resolver$SourceFile_t* _a16_obj = (vader_struct_vader_front_resolver$SourceFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SourceFile_t));
			vader_obj_header_init(_a16_obj, 2506u);
			_a16_obj->f_path = l38;
			_a16_obj->f_content = l43;
			_a16_obj->f_program = l69;
			_a16_obj->f_origins = l46;
			l70 = (void*) _a16_obj;
			vader_array_push_ref((vader_array_t*) l68, l70);
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$scan_folder(vader_string_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	void* l20 = NULL;
	int64_t l7, l8;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	vader_string_t l17 = 0;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	vader_box_t l11 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	bool t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u, .natoms = 10u };
	void* gc_roots[21] = {
		&l11, &t0, &l1, &l2, &l3, &l4, &l5, &l6, &l12, &l16, &l20, &l0, &l9, &l10, &l13, &l14, &l15,
		&l17, &l18, &l19, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_fs$read_dir(l0);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 417u)) {
		l4 = l3;
	} else {
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1792u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l4 = (void*) _a0_arr;
	}
	l3 = l1;
	l5 = ((vader_struct_std_collections$Map__string__string_t*) l3)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__string_t*) l3)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__string_t*) l3)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		l9 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l7];
		t1 = t0.payload.s;
		l11 = vader_front_resolver$name_in_folder(l9, l0);
		if (!(l11.tag == 0u)) {
			l10 = l11.payload.s;
			t2 = std_core$$array$Contains$contains__string(l4, l10);
			if (!(t2)) {
				vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1153u, l10));
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t3 = vader_array_length(((vader_array_t*) l4));
	if (t3 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = vader_front_resolver$source_files_in(l0, l4);
	t3 = vader_array_length(((vader_array_t*) l3));
	if (t3 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a3_arr;
	vader_struct_vader_front_resolver$FolderBucket_t* _a4_obj = (vader_struct_vader_front_resolver$FolderBucket_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$FolderBucket_t));
	vader_obj_header_init(_a4_obj, 2473u);
	_a4_obj->f_name = 0u;
	_a4_obj->f_files = l4;
	l4 = (void*) _a4_obj;
	l11 = vader_box_obj(0u, NULL);
	l7 = vader_array_length(((vader_array_t*) l3));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		t0 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l8];
		l9 = t0.payload.s;
		l10 = vader_front_resolver$read_with_overlay(l1, l9);
		if (l10 == 0u) {
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_files, vader_box_string(1153u, l9));
		l5 = toolchain_parser$parse_module_header(l10, l9);
		if (l5 == NULL) {
			t0 = vader_front_resolver$module_of_source(l10, l9);
			if (t0.tag == 0u) {
				l6 = toolchain_span$file_head_span(l9);
				l12 = toolchain_diagnostics$resolver_error((uint8_t) 15, l6, 0u);
				vader_array_push_ref((vader_array_t*) l2, l12);
			} else if (l11.tag == 0u) {
				l11 = vader_box_string(1153u, l9);
			}
		} else {
			if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1950u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			t1 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
			if (t1 == 0u) {
				l13 = ((vader_struct_toolchain_parser$ModuleHeader_t*) l5)->f_name;
				VADER_SATB_ATOM((vader_struct_vader_front_resolver$FolderBucket_t*) l4, ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name);
				((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name = l13;
			} else {
				l14 = ((vader_struct_toolchain_parser$ModuleHeader_t*) l5)->f_name;
				l15 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
				if (l14 != l15) {
					l16 = ((vader_struct_toolchain_parser$ModuleHeader_t*) l5)->f_name_span;
					l17 = ((vader_struct_toolchain_parser$ModuleHeader_t*) l5)->f_name;
					l18 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
					l19 = concat_5(1468u, l17, 1537u, l18, 1845u);
					l20 = toolchain_diagnostics$resolver_error((uint8_t) 16, l16, l19);
					vader_array_push_ref((vader_array_t*) l2, l20);
				}
			}
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	if (l11.tag == 0u) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
	if (t1 == 0u) {
		VADER_SATB_ATOM((vader_struct_vader_front_resolver$FolderBucket_t*) l4, ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name);
		((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name = 1449u;
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l11.payload.s;
	l3 = toolchain_span$file_head_span(t1);
	l9 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
	l9 = concat_3(3401u, l9, 1835u);
	l10 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l4)->f_name;
	l10 = concat_3(2071u, l10, 370u);
	l9 = concat_3(4324u, l9, l10);
	l3 = toolchain_diagnostics$resolver_error((uint8_t) 16, l3, l9);
	vader_array_push_ref((vader_array_t*) l2, l3);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$search_roots(vader_string_t l0, void* l1, vader_box_t l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l7 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[12] = { &l2, &l1, &l3, &l4, &l5, &l7, &t1, &l0, &l6, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_front_resolver$manifest_at(l2);
	l5 = vader_front_resolver$project_include_paths(l2, l5, l1);
	l6 = vader_front_resolver$generated_root_for(l2);
	t0 = vader_front_resolver$entry_folder_of(l0);
	l7 = vader_front_resolver$seed_entry(t0, l3, l4);
	if (l7 == NULL) {
		vader_struct_vader_front_resolver$SearchRoots_t* _a0_obj = (vader_struct_vader_front_resolver$SearchRoots_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SearchRoots_t));
		vader_obj_header_init(_a0_obj, 2505u);
		_a0_obj->f_entry = vader_box_obj(0u, NULL).payload.obj;
		_a0_obj->f_paths = l5;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l7)->f_name;
	l9 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l7)->f_folder;
	t1 = vader_front_resolver$entry_namespace(l8, l9);
	l5 = vader_front_resolver$include_paths(t1, l5, l6);
	vader_struct_vader_front_resolver$SearchRoots_t* _a1_obj = (vader_struct_vader_front_resolver$SearchRoots_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SearchRoots_t));
	vader_obj_header_init(_a1_obj, 2505u);
	_a1_obj->f_entry = l7;
	_a1_obj->f_paths = l5;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$seed_entry(vader_string_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l1, &l2, &l3, &l5, &l6, &l7, &t1, &l0, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_resolver$scan_folder(l0, l1, l2);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t0 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l3)->f_name;
	if (!(t0 == 0u)) {
		l4 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l3)->f_name;
		l3 = ((vader_struct_vader_front_resolver$FolderBucket_t*) l3)->f_files;
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l5 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l6 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l7 = (void*) _a2_arr;
		vader_struct_std_collections$Map__string__string_t* _a3_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
		vader_obj_header_init(_a3_obj, 1652u);
		_a3_obj->f_ekeys = l5;
		_a3_obj->f_evals = l6;
		_a3_obj->f_index = l7;
		_a3_obj->f_mask = INT64_C(0);
		_a3_obj->f_grow_at = INT64_C(0);
		_a3_obj->f_size = INT64_C(0);
		_a3_obj->f_tombs = INT64_C(0);
		l5 = (void*) _a3_obj;
		vader_struct_vader_front_resolver$DiscoveredModule_t* _a4_obj = (vader_struct_vader_front_resolver$DiscoveredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DiscoveredModule_t));
		vader_obj_header_init(_a4_obj, 2467u);
		_a4_obj->f_name = l4;
		_a4_obj->f_folder = l0;
		_a4_obj->f_files = l3;
		_a4_obj->f_origin = (uint8_t) 0;
		_a4_obj->f_texts = l5;
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void vader_front_resolver$seed_leading(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l2, &l3, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = l0;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		l7 = t0.payload.s;
		t1 = std_collections$Set$std_core$Contains$contains__string(l1, l7);
		if (t1) {
			t1 = std_collections$add__string(l2, l7);
			if (t1) {
				vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l7));
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$seed_wildcard_exports(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	int64_t l5, l6, l14, l15;
	vader_string_t l7 = 0;
	vader_string_t l17 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u, .natoms = 3u };
	void* gc_roots[16] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l8, &l9, &l10, &l11, &l12, &l13, &l16, &l7, &l17, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		l7 = t0.payload.s;
		l9 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l7);
		if (l9 == NULL) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l8 = l9;
		l10 = std_collections$Map$std_core$Index$at__string__string__(l3, l7);
		l11 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l8)->f_collected)->f_symbols;
		l12 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l11)->f_ekeys;
		l13 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l11)->f_evals;
		l14 = INT64_C(0);
		l15 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l11)->f_size;
		while ((l14 < l15)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l14)
			t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l14];
			t1 = t0.payload.s;
			vader_array_t* _a2_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l14)
			l16 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l14);
			t2 = vader_front_resolver$wildcard_exposes(l16, l10);
			if (t2) {
				l17 = ((vader_struct_vader_core_symbol$Symbol_t*) l16)->f_name;
				std_collections$get_or_put__string__vader_core_symbol_Symbol(l0, l17, l16);
			}
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$select_target_bodies(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	int64_t l9, l10, l11, l12, l19, l20;
	vader_string_t l17 = 0;
	vader_string_t l22 = 0;
	vader_string_t l24 = 0;
	vader_string_t l25 = 0;
	vader_string_t l26 = 0;
	vader_string_t l27 = 0;
	vader_string_t l28 = 0;
	vader_string_t l31 = 0;
	uint8_t l21;
	vader_box_t l23 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 23u, .natoms = 8u };
	void* gc_roots[33] = {
		&l23, &t2, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l13, &l14, &l15, &l16, &l18, &l29,
		&l30, &l32, &l33, &l34, &l35, &l36, &l37, &t0, &l17, &l22, &l24, &l25, &l26, &l27, &l28,
		&l31,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_front_resolver$check_selectors(l0, l2);
	vader_front_resolver$check_groups(l0, l2);
	if (l1 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l6 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__bool_t* _a7_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a7_obj, 1633u);
	_a7_obj->f_ekeys = l5;
	_a7_obj->f_evals = l6;
	_a7_obj->f_index = l7;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l7 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a10_arr;
	vader_struct_std_collections$Map__string__string_t* _a11_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a11_obj, 1652u);
	_a11_obj->f_ekeys = l6;
	_a11_obj->f_evals = l7;
	_a11_obj->f_index = l8;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a11_obj;
	l7 = l0;
	l9 = vader_array_length(((vader_array_t*) l7));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l10)
		t0 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l10);
		l8 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l11 = vader_array_length(((vader_array_t*) l8));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a13_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l12)
			l13 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l12);
			if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 1861u)) {
				l14 = l13;
				l16 = vader_front_resolver$target_selectors(((vader_struct_toolchain_ast$FnDecl_t*) l14)->f_decorators);
				if (l16 == NULL) {
					l12 = (l12 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l15 = l16;
				t1 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l15)->f_is_bare;
				if (t1) {
					l17 = ((vader_struct_toolchain_ast$FnDecl_t*) l14)->f_name;
					std_collections$Map$std_core$IndexSet$set_at__string__bool(l5, l17, true);
				} else {
					l18 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l15)->f_os;
					l19 = vader_array_length(((vader_array_t*) l18));
					l20 = INT64_C(0);
					while ((l20 < l19)) {
						vader_array_t* _a14_slotarr = ((vader_array_t*) l18);
						VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l20)
						t2 = vader_array_read_u8(_a14_slotarr, vader_array_offset(_a14_slotarr) + (size_t) l20, 1158u);
						l21 = ((uint8_t) t2.payload.i);
						l22 = ((vader_struct_toolchain_ast$FnDecl_t*) l14)->f_name;
						l23 = std_collections$Map$std_core$Index$at__string__string(l6, l22);
						l24 = ((vader_struct_toolchain_ast$FnDecl_t*) l14)->f_name;
						if (l23.tag == 0u) {
							l26 = std_target$Os$std_core$Display$to_string(l21);
							l25 = concat_2(558u, l26);
						} else {
							l27 = l23.payload.s;
							l28 = std_target$Os$std_core$Display$to_string(l21);
							l25 = concat_3(l27, 501u, l28);
						}
						std_collections$Map$std_core$IndexSet$set_at__string__string(l6, l24, l25);
						l20 = (l20 + INT64_C(1));
						VADER_POLL()
					}
					l29 = ((vader_struct_vader_front_resolver$TargetSelectors_t*) l15)->f_os;
					l30 = l1;
					t1 = vader_front_resolver$matches_target(l29, l30);
					if (t1) {
						l31 = ((vader_struct_toolchain_ast$FnDecl_t*) l14)->f_name;
						std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l4, l31, l14);
					}
				}
			}
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	l7 = l1;
	vader_front_resolver$note_uncovered(l0, l7, l4, l6, l3);
	t3 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a15_arr = vader_array_reserve(754u, (int64_t) t3, VADER_ARRAY_KIND_REF, 2506u);
	l6 = (void*) _a15_arr;
	l7 = l0;
	l9 = vader_array_length(((vader_array_t*) l7));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a16_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l10)
		l8 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l10);
		vader_array_t* _a17_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
		l13 = (void*) _a17_arr;
		l14 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l8)->f_program)->f_decls;
		l11 = vader_array_length(((vader_array_t*) l14));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a18_slotarr = ((vader_array_t*) l14);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l12)
			l15 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l12);
			l16 = l1;
			l18 = vader_front_resolver$resolve_decl(l15, l16, l4, l5);
			if (!(l18 == NULL)) {
				l29 = l18;
				vader_array_push_ref((vader_array_t*) l13, l29);
			}
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l30 = l8;
		l17 = ((vader_struct_vader_front_resolver$SourceFile_t*) l30)->f_path;
		l22 = ((vader_struct_vader_front_resolver$SourceFile_t*) l30)->f_content;
		l32 = ((vader_struct_vader_front_resolver$SourceFile_t*) l8)->f_program;
		l24 = ((vader_struct_toolchain_ast$Program_t*) l32)->f_file;
		l33 = ((vader_struct_toolchain_ast$Program_t*) l32)->f_span;
		l19 = ((vader_struct_toolchain_ast$Program_t*) l32)->f_id;
		l34 = ((vader_struct_toolchain_ast$Program_t*) l32)->f_module;
		vader_struct_toolchain_ast$Program_t* _a19_obj = (vader_struct_toolchain_ast$Program_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$Program_t));
		vader_obj_header_init(_a19_obj, 1894u);
		_a19_obj->f_file = l24;
		_a19_obj->f_span = l33;
		_a19_obj->f_id = l19;
		_a19_obj->f_module = l34;
		_a19_obj->f_decls = l13;
		l35 = (void*) _a19_obj;
		l36 = ((vader_struct_vader_front_resolver$SourceFile_t*) l30)->f_origins;
		vader_struct_vader_front_resolver$SourceFile_t* _a20_obj = (vader_struct_vader_front_resolver$SourceFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SourceFile_t));
		vader_obj_header_init(_a20_obj, 2506u);
		_a20_obj->f_path = l17;
		_a20_obj->f_content = l22;
		_a20_obj->f_program = l35;
		_a20_obj->f_origins = l36;
		l37 = (void*) _a20_obj;
		vader_array_push_ref((vader_array_t*) l6, l37);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$selected_target_of(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2883u)) {
		l1 = l0;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2881u)) {
		l1 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2882u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_support_target$host_target();
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$selector_exprs(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t l3, l4;
	bool l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(898u, 0u, VADER_ARRAY_KIND_REF, 3227u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_args;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$CallArg_t*) l5)->f_value;
		if (!(((vader_struct_toolchain_ast$CallArg_t*) l5)->f_name.tag == 0u)) {
			l7 = (l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1900u);
		} else {
			l7 = false;
		}
		if (l7) {
			l8 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l6)->f_elements;
			vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l8);
		} else {
			vader_array_push_ref((vader_array_t*) l1, l6);
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$serves_its_host(void* l0) {
	if (!(l0 == NULL)) {
		return ((vader_struct_vader_support_target$Target_t*) l0)->f_os == INT32_C(4);
	}
	return false;
}

static vader_box_t vader_front_resolver$sidecar_root(vader_string_t l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 5u };
	void* gc_roots[6] = { &l2, &l0, &l1, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$home_root(l0, l1);
	if (!(l2.tag == 0u)) {
		t0 = l2.payload.s;
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_env$current_executable_location();
	t1 = std_path$parent(t0);
	l3 = vader_front_resolver$join_path(t1, l0);
	t0 = vader_front_resolver$join_path(l3, l1);
	t2 = std_fs$exists(t0);
	if (!(t2)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_box_t __vret = vader_box_string(1153u, l3); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$skipped_decorator(void* l0, vader_string_t l1) {
	void* l2;
	void* l3;
	bool t0;
	int64_t t1;
	vader_string_t t2;
	void* t3;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1869u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	if (((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_else_branch == NULL) {
		t0 = vader_front_resolver$only_continues(((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_then_block);
		if (t0) {
			l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_cond;
			if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1828u)) {
				if (((vader_struct_toolchain_ast$BinaryExpr_t*) l2)->f_op != INT32_C(13)) {
					return vader_box_obj(0u, NULL).payload.obj;
				}
				if ((((vader_struct_toolchain_ast$BinaryExpr_t*) l2)->f_right != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$BinaryExpr_t*) l2)->f_right)->type_index == 1889u)) {
					l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l2)->f_left;
					if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1877u)) {
						if (((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_intrinsic != INT32_C(14)) {
							return vader_box_obj(0u, NULL).payload.obj;
						}
						t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_args));
						if (t1 != INT64_C(2)) {
							return vader_box_obj(0u, NULL).payload.obj;
						}
						vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_args);
						VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
						l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
						if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1866u)) {
							t2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l3)->f_name;
							if (!(t2 != l1)) {
								vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_args);
								VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(1))
								t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(1));
								return t3;
							}
							return vader_box_obj(0u, NULL).payload.obj;
						}
						return vader_box_obj(0u, NULL).payload.obj;
					}
					return vader_box_obj(0u, NULL).payload.obj;
				}
				return vader_box_obj(0u, NULL).payload.obj;
			}
			return vader_box_obj(0u, NULL).payload.obj;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_front_resolver$skipped_decorators(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l6, &l7, &l8, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1855u))) {
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = vader_front_resolver$skipped_decorator(((vader_struct_toolchain_ast$ExprStmt_t*) l6)->f_expr, l1);
		if (l8 == NULL) {
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l8;
		vader_array_push_ref((vader_array_t*) l2, l7);
		l5 = (l5 + INT64_C(1));
	}
	l3 = ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing;
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_front_resolver$skipped_decorator(l3, l1);
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_push_ref((vader_array_t*) l2, l3);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$sort_by_name(void* l0) {
	vader_box_t l1 = vader_box_null();
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l1, &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_core$$array$Into$into__vader_core_symbol_Symbol(l0);
	l2 = (void*) &vader_fn_static___lambda_vader_front_resolver_36;
	t0 = std_sort$sort__vader_core_symbol_Symbol(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_front_resolver$source_file_name(vader_string_t l0, vader_box_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l4 = 0;
	vader_box_t l3 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l1, &l3, &l0, &l2, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	if (l3.tag == 0u) {
		l2 = std_env$current_working_directory();
	} else {
		l2 = l3.payload.s;
	}
	l4 = vader_front_resolver$normalized_path(l0);
	l2 = vader_front_resolver$normalized_path(l2);
	t0 = toolchain_diagnostics$relative_to(l4, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$source_files(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_stage$Sources_t*) l0)->f_files;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = __lambda_vader_front_resolver_55(t1);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l5));
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$source_files_in(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_box_t l3 = vader_box_null();
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[8] = { &l3, &t0, &l1, &l2, &l4, &l0, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l3 = std_core$$array$Into$into__string(l1);
	l4 = (void*) &vader_fn_static_std_string$compare_ascending;
	l4 = std_sort$sort__string(l3, l4);
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l7 = t0.payload.s;
		l8 = vader_front_resolver$join_path(l0, l7);
		t1 = std_string$ends_with(l7, 604u);
		if (t1) {
			t1 = std_fs$is_dir(l8);
			if (!(t1)) {
				vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l8));
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$source_stages(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_90;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_91;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a2_arr = vader_array_new(426u, 2u, VADER_ARRAY_KIND_BOXED, 1173u);
	vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 1u] = vader_ref_box(l2);
	vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 0u] = vader_ref_box(l1);
	l1 = (void*) _a2_arr;
	t1 = vader_front_resolver$serves_its_host(l0);
	if (t1) {
		t0 = (void*) &vader_data_92;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		vader_array_push((vader_array_t*) l1, vader_ref_box(l2));
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$span_origin(void* l0) {
	vader_string_t l1 = 0;
	int64_t l2, l4;
	void* l3 = NULL;
	int32_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l3, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l0)->f_start)->f_file;
	l2 = (int64_t) vader_string_byte_len(l1);
	l3 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l2));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l3, l2, l1);
	l2 = std_core$write_string_at(l3, l2, 640u);
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l0)->f_start)->f_line;
	l4 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l3, l2, l4);
	t1 = std_core$finish_buffer(l3, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$spread(int64_t l0) {
	int64_t l1;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT64_C(1)) {
		{ vader_gc_top = gc_frame.prev; return 2369u; }
	}
	if ((INT64_C(0) < l0)) {
		l1 = l0;
	} else {
		l1 = INT64_C(0);
	}
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) l1, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l1 = INT64_C(0);
	while ((l1 < l0)) {
		l3 = __lambda_vader_front_resolver_25(l1);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l3));
		l1 = (l1 + INT64_C(1));
		VADER_POLL()
	}
	t0 = std_string$join(l2, 499u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$stage_plan_path(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$stage_records_dir(l0);
	t1 = vader_front_resolver$join_path(t0, 3565u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$stage_record_path(vader_string_t l0, vader_string_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$stage_records_dir(l0);
	l3 = vader_front_resolver$join_path(t0, l1);
	l4 = concat_2(l2, 592u);
	t0 = vader_front_resolver$join_path(l3, l4);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$stage_records_dir(vader_string_t l0) {
	vader_string_t t0;
	t0 = vader_front_resolver$join_path(l0, 2511u);
	return t0;
}

static vader_box_t vader_front_resolver$stage_serving(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_box_t l6 = vader_box_null();
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l6, &l0, &l2, &l3, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ModuleServer_t*) l0)->f_stages;
	vader_struct___lambda_env_vader_front_resolver_12_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_12_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_12_t));
	vader_obj_header_init(_a0_obj, 1346u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_box(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = __lambda_vader_front_resolver_11(l3, l6);
		if (t0) {
			{ vader_box_t __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void* vader_front_resolver$stages_of_driver(vader_box_t l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	void* t0 = NULL;
	int32_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &t0, &l2, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 0u) {
		t0 = vader_front_resolver$replayed_stages(0u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_front_resolver$driver_stages$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l1 = vader_global$vader_front_resolver$driver_stages$instance;
	} else {
		l1 = vader_front_resolver$driver_stages();
	}
	l2 = l0.payload.s;
	l1 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l2);
	if (l1 == NULL) {
		t2 = l0.payload.s;
		t0 = vader_front_resolver$replayed_stages(t2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_vader_front_resolver$DriverStages_t*) l1)->f_sources; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$stands_for_trait(void* l0, void* l1, void* l2, void* l3) {
	void* l4;
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1915u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l4 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1917u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l4 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_aliased;
	}
	t0 = toolchain_ast$instance_head(l4);
	l4 = vader_front_resolver$trait_in_file_scope(t0, l1, l2, l3);
	if (l4 == NULL) {
		return false;
	}
	return ((vader_struct_vader_core_symbol$Symbol_t*) l4)->f_kind == INT32_C(3);
}

static vader_box_t vader_front_resolver$state_name(void* l0, vader_string_t l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l5 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 4u };
	void* gc_roots[8] = { &l0, &l3, &l4, &l6, &l1, &l2, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1865u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l3 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1866u)) {
		l4 = l0;
		l5 = ((vader_struct_toolchain_ast$IdentExpr_t*) l3)->f_name;
		vader_array_t* _a0_arr = vader_array_new(417u, 2u, VADER_ARRAY_KIND_BOXED, 1153u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 1u] = vader_box_string(1153u, l2);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, l1);
		l6 = (void*) _a0_arr;
		t0 = vader_front_resolver$is_instance_of(l4, l5, l6);
		if (t0) {
			t1 = ((vader_struct_toolchain_ast$IdentExpr_t*) l3)->f_name;
			{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_front_resolver$state_struct(void* l0, vader_string_t l1, void* l2) {
	bool l3;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l11 = 0;
	vader_box_t l8 = vader_box_null();
	int64_t t0;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	void* t3 = NULL;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 6u };
	void* gc_roots[14] = { &l8, &t2, &l0, &l2, &l4, &l9, &l10, &t3, &l1, &l5, &l6, &l7, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_type_params));
	if (t0 != INT64_C(2)) {
		l3 = true;
	} else {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params));
		l3 = t0 != INT64_C(4);
	}
	if (l3) {
		l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span;
		l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		t1 = concat_5(1468u, l5, 1627u, l1, 720u);
		l5 = concat_2(t1, 3574u);
		t2 = vader_front_resolver$refused(l2, l4, l5);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_type_params);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l5 = ((vader_struct_toolchain_ast$TypeParam_t*) t3)->f_name;
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(1))
	t3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(1));
	l6 = ((vader_struct_toolchain_ast$TypeParam_t*) t3)->f_name;
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l8 = vader_front_resolver$state_name(((vader_struct_toolchain_ast$FnParam_t*) t3)->f_ty, l5, l6);
	if (l8.tag == 0u) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		t3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0));
		l9 = vader_front_resolver$type_span(t3);
		l7 = concat_9(3899u, l5, 499u, l6, 724u, l5, 499u, l6, 723u);
		t2 = vader_front_resolver$refused(l2, l9, l7);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = l8.payload.s;
	vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(1))
	t3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(1));
	l9 = ((vader_struct_toolchain_ast$FnParam_t*) t3)->f_ty;
	vader_array_t* _a4_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a4_arr->buf)[vader_array_offset(_a4_arr) + 0u] = vader_box_string(1153u, l1);
	l10 = (void*) _a4_arr;
	t4 = vader_front_resolver$is_instance_of(l9, 1116u, l10);
	if (!(t4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(1))
		t3 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT32_C(1));
		l9 = vader_front_resolver$type_span(t3);
		l11 = concat_3(3896u, l1, 723u);
		t2 = vader_front_resolver$refused(l2, l9, l11);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(2))
	t3 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) INT32_C(2));
	t4 = vader_front_resolver$is_named(((vader_struct_toolchain_ast$FnParam_t*) t3)->f_ty, l5);
	if (!(t4)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, INT32_C(2))
		t3 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT32_C(2));
		l9 = vader_front_resolver$type_span(t3);
		l11 = concat_3(3854u, l5, 1468u);
		t2 = vader_front_resolver$refused(l2, l9, l11);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a8_slotarr, INT32_C(3))
	t3 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) INT32_C(3));
	t4 = vader_front_resolver$is_proceed(((vader_struct_toolchain_ast$FnParam_t*) t3)->f_ty, l5, l6);
	if (!(t4)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, INT32_C(3))
		t3 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) INT32_C(3));
		l4 = vader_front_resolver$type_span(t3);
		l5 = concat_5(2073u, l5, 453u, l6, 1468u);
		t2 = vader_front_resolver$refused(l2, l4, l5);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_return_type;
	t4 = vader_front_resolver$is_named(l4, l6);
	if (t4) {
		{ vader_box_t __vret = vader_box_string(1153u, l7); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l4 == NULL) {
		l9 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span;
	} else {
		l9 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l4);
	}
	l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
	l5 = concat_5(1468u, l5, 1805u, l6, 1468u);
	t2 = vader_front_resolver$refused(l2, l9, l5);
	{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$still_declared(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l10 = NULL;
	int64_t l5, l6, l7, l8, l9;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty__vader_front_resolver_LateFn(l0);
	if (t0) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I64, 1157u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i64__bool_t* _a3_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
	vader_obj_header_init(_a3_obj, 1587u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i64_t* _a4_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
	vader_obj_header_init(_a4_obj, 1745u);
	_a4_obj->f_inner = t1;
	l2 = (void*) _a4_obj;
	l3 = l1;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		l4 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t1)->f_program)->f_decls;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			t1 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l8);
			l9 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$AssertDecl_t, f_id, t1);
			std_collections$add__i64(l2, l9);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a7_arr = vader_array_new(744u, 0u, VADER_ARRAY_KIND_REF, 2483u);
	l3 = (void*) _a7_arr;
	l4 = l0;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		l10 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l6);
		l7 = vader_front_resolver$declaring_id(l10);
		t0 = std_collections$Set$std_core$Contains$contains__i64(l2, l7);
		if (t0) {
			vader_array_push_ref((vader_array_t*) l3, l10);
		}
		l6 = (l6 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$string_at(void* l0, vader_string_t l1, void* l2) {
	vader_box_t l3 = vader_box_null();
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 3u };
	void* gc_roots[6] = { &l3, &l0, &l2, &l1, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_collections$Map$std_core$Index$at__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString(((vader_struct_json$JsonObject_t*) l0)->f_entries, l1);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	if (!(l3.tag == 1114u)) {
		l4 = concat_3(1468u, l1, 1701u);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l4));
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = l3.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$string_list(void* l0, vader_string_t l1, void* l2) {
	vader_box_t l3 = vader_box_null();
	vader_string_t l4 = 0;
	vader_string_t l9 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &l3, &l0, &l2, &l5, &l6, &t0, &l1, &l4, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_collections$Map$std_core$Index$at__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString(((vader_struct_json$JsonObject_t*) l0)->f_entries, l1);
	if (l3.tag == 0u) {
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l3.tag == 1521u)) {
		l4 = concat_3(1468u, l1, 1706u);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l4));
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a2_arr;
	t0 = l3.payload.obj;
	l6 = ((vader_struct_json$JsonArray_t*) t0)->f_items;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
		l3 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l8];
		if (l3.tag == 1114u) {
			l4 = l3.payload.s;
			vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1153u, l4));
		} else {
			l9 = concat_3(1468u, l1, 1737u);
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l9));
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$substitute_opt_type(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == NULL)) {
		t0 = vader_front_resolver$substitute_type_expr(l0, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_front_resolver$substitute_param(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	vader_string_t l4 = 0;
	bool l8;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l9, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_span;
	l4 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_name;
	l5 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_name_span;
	l6 = vader_front_resolver$substitute_opt_type(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_ty, l1);
	l7 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_default_value;
	l8 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_variadic;
	l9 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_decorators;
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_pattern;
	vader_struct_toolchain_ast$FnParam_t* _a0_obj = (vader_struct_toolchain_ast$FnParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnParam_t));
	vader_obj_header_init(_a0_obj, 1862u);
	_a0_obj->f_span = l3;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l4;
	_a0_obj->f_name_span = l5;
	_a0_obj->f_ty = l6;
	_a0_obj->f_default_value = l7;
	_a0_obj->f_variadic = l8;
	_a0_obj->f_decorators = l9;
	_a0_obj->f_pattern = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$substitute_params_disambiguated(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	int64_t l6, l7, l11;
	vader_string_t l12 = 0;
	bool l16;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 15u, .natoms = 2u };
	void* gc_roots[17] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l8, &l9, &l10, &l13, &l14, &l15, &l17, &l18, &l19, &l12, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(465u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1862u);
	l4 = (void*) _a0_arr;
	l5 = l0;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		t1 = ((vader_struct_toolchain_ast$FnParam_t*) l8)->f_name;
		if (t1 == 3668u) {
			l9 = l2;
		} else {
			l9 = vader_front_resolver$synth_param_span(l3);
		}
		l10 = vader_front_resolver$substitute_param(l8, l1);
		l11 = ((vader_struct_toolchain_ast$FnParam_t*) l10)->f_id;
		l12 = ((vader_struct_toolchain_ast$FnParam_t*) l10)->f_name;
		l13 = vader_front_resolver$unplaced_span();
		l14 = ((vader_struct_toolchain_ast$FnParam_t*) l10)->f_ty;
		l15 = ((vader_struct_toolchain_ast$FnParam_t*) l10)->f_default_value;
		l16 = ((vader_struct_toolchain_ast$FnParam_t*) l10)->f_variadic;
		l17 = ((vader_struct_toolchain_ast$FnParam_t*) l10)->f_decorators;
		l18 = ((vader_struct_toolchain_ast$FnParam_t*) l10)->f_pattern;
		vader_struct_toolchain_ast$FnParam_t* _a2_obj = (vader_struct_toolchain_ast$FnParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnParam_t));
		vader_obj_header_init(_a2_obj, 1862u);
		_a2_obj->f_span = l9;
		_a2_obj->f_id = l11;
		_a2_obj->f_name = l12;
		_a2_obj->f_name_span = l13;
		_a2_obj->f_ty = l14;
		_a2_obj->f_default_value = l15;
		_a2_obj->f_variadic = l16;
		_a2_obj->f_decorators = l17;
		_a2_obj->f_pattern = l18;
		l19 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l4, l19);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$substitute_type_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	int64_t l8, l9;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l6, &l7, &t0, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		l3 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_name;
		l2 = vader_front_resolver$lookup_subst(l1, l3);
		if (l2 == NULL) {
			t0 = vader_front_resolver$clone_ident(l0);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = vader_front_resolver$new_subst();
		t0 = vader_front_resolver$substitute_type_expr(l2, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1828u)) {
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span;
		l5 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op;
		l4 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op_span;
		l6 = vader_front_resolver$substitute_type_expr(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left, l1);
		l7 = vader_front_resolver$substitute_type_expr(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right, l1);
		vader_struct_toolchain_ast$BinaryExpr_t* _a0_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
		vader_obj_header_init(_a0_obj, 1828u);
		_a0_obj->f_span = l2;
		_a0_obj->f_id = INT64_C(0);
		_a0_obj->f_op = l5;
		_a0_obj->f_op_span = l4;
		_a0_obj->f_left = l6;
		_a0_obj->f_right = l7;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1863u)) {
		vader_array_t* _a1_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
		l2 = (void*) _a1_arr;
		l4 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_params;
		l8 = vader_array_length(((vader_array_t*) l4));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			l6 = vader_front_resolver$substitute_type_expr(t0, l1);
			vader_array_push_ref((vader_array_t*) l2, l6);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l4 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_return_type;
		l6 = vader_box_obj(0u, NULL).payload.obj;
		if (!(l4 == NULL)) {
			l6 = vader_front_resolver$substitute_type_expr(l4, l1);
		}
		vader_struct_toolchain_ast$FnTypeExpr_t* _a3_obj = (vader_struct_toolchain_ast$FnTypeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnTypeExpr_t));
		vader_obj_header_init(_a3_obj, 1863u);
		_a3_obj->f_span = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_span;
		_a3_obj->f_id = INT64_C(0);
		_a3_obj->f_params = l2;
		_a3_obj->f_return_type = l6;
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1825u)) {
		l2 = l0;
		l4 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l2)->f_span;
		l6 = vader_front_resolver$substitute_type_expr(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_element, l1);
		l5 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l2)->f_kind;
		l8 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l2)->f_length;
		vader_struct_toolchain_ast$ArrayTypeExpr_t* _a4_obj = (vader_struct_toolchain_ast$ArrayTypeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ArrayTypeExpr_t));
		vader_obj_header_init(_a4_obj, 1825u);
		_a4_obj->f_span = l4;
		_a4_obj->f_id = INT64_C(0);
		_a4_obj->f_element = l6;
		_a4_obj->f_kind = l5;
		_a4_obj->f_length = l8;
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1900u)) {
		vader_array_t* _a5_arr = vader_array_new(898u, 0u, VADER_ARRAY_KIND_REF, 3227u);
		l2 = (void*) _a5_arr;
		l4 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_elements;
		l8 = vader_array_length(((vader_array_t*) l4));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
			t1 = toolchain_ast$seq_item_expr(t0);
			l6 = vader_front_resolver$substitute_type_expr(t1, l1);
			vader_array_push_ref((vader_array_t*) l2, l6);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_toolchain_ast$SeqLitExpr_t* _a7_obj = (vader_struct_toolchain_ast$SeqLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SeqLitExpr_t));
		vader_obj_header_init(_a7_obj, 1900u);
		_a7_obj->f_span = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_span;
		_a7_obj->f_id = INT64_C(0);
		_a7_obj->f_elements = l2;
		_a7_obj->f_trailing_comma = false;
		t0 = (void*) _a7_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1865u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a8_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l2 = (void*) _a8_arr;
	l4 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args;
	l8 = vader_array_length(((vader_array_t*) l4));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
		t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l9);
		l6 = vader_front_resolver$substitute_type_expr(t0, l1);
		vader_array_push_ref((vader_array_t*) l2, l6);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_span;
	l6 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee;
	vader_struct_toolchain_ast$GenericInstExpr_t* _a10_obj = (vader_struct_toolchain_ast$GenericInstExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$GenericInstExpr_t));
	vader_obj_header_init(_a10_obj, 1865u);
	_a10_obj->f_span = l4;
	_a10_obj->f_id = INT64_C(0);
	_a10_obj->f_callee = l6;
	_a10_obj->f_type_args = l2;
	t0 = (void*) _a10_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$swap_root(void* l0, void* l1) {
	void* l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$Scope_t*) l0)->f_frames);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	vader_array_ref_store(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), l1);
	VADER_WRITE_BARRIER(_a0_slotarr->buf);
	return l2;
}

void* vader_front_resolver$symbol_declared_at(void* l0, void* l1) {
	void* l2;
	uint64_t l3;
	void* t0;
	l2 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l0)->f_declarations;
	l3 = toolchain_span$Span$std_core$Hash$hash(l1);
	t0 = std_collections$Map$std_core$Index$at__u64__AnyObject(l2, l3);
	return t0;
}

static void* vader_front_resolver$synth_inherited(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	vader_string_t l4 = 0;
	int64_t l10, l11;
	bool l14;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 1u };
	void* gc_roots[13] = { &l0, &l1, &l3, &l5, &l6, &l7, &l8, &l9, &l12, &l13, &l15, &t1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_span;
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
	l5 = vader_front_resolver$unplaced_span();
	vader_array_t* _a0_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
	l6 = (void*) _a0_arr;
	l7 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params;
	vader_struct___lambda_env_vader_front_resolver_41_t* _a1_obj = (vader_struct___lambda_env_vader_front_resolver_41_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_41_t));
	vader_obj_header_init(_a1_obj, 1354u);
	_a1_obj->f_cap_0 = l1;
	l8 = (void*) _a1_obj;
	t0 = vader_array_length(((vader_array_t*) l7));
	vader_array_t* _a2_arr = vader_array_reserve(465u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1862u);
	l9 = (void*) _a2_arr;
	l10 = vader_array_length(((vader_array_t*) l7));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l11)
		l12 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l11);
		l13 = __lambda_vader_front_resolver_40(l8, l12);
		vader_array_push_ref((vader_array_t*) l9, l13);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l7 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params_span;
	l8 = vader_front_resolver$substitute_opt_type(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_return_type, l1);
	vader_array_t* _a4_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l12 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l13 = (void*) _a5_arr;
	l14 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_is_expression_bodied;
	l15 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_doc;
	vader_struct_toolchain_ast$FnDecl_t* _a6_obj = (vader_struct_toolchain_ast$FnDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnDecl_t));
	vader_obj_header_init(_a6_obj, 1861u);
	_a6_obj->f_span = l3;
	_a6_obj->f_id = l2;
	_a6_obj->f_name = l4;
	_a6_obj->f_name_span = l5;
	_a6_obj->f_visibility = (uint8_t) 0;
	_a6_obj->f_type_params = l6;
	_a6_obj->f_params = l9;
	_a6_obj->f_params_span = l7;
	_a6_obj->f_return_type = l8;
	_a6_obj->f_result_decorators = l12;
	_a6_obj->f_body = vader_box_obj(0u, NULL).payload.obj;
	_a6_obj->f_decorators = l13;
	_a6_obj->f_sam_synthetic = false;
	_a6_obj->f_is_expression_bodied = l14;
	_a6_obj->f_materialized = true;
	_a6_obj->f_comptime_synthetic = false;
	_a6_obj->f_trailing_comma = false;
	_a6_obj->f_ellipsis = vader_box_obj(0u, NULL).payload.obj;
	_a6_obj->f_doc = l15;
	_a6_obj->f_inherits = l0;
	t1 = (void*) _a6_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$synth_param_span(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$mint(l0);
	l1 = ((int32_t) (int64_t) t0);
	vader_struct_toolchain_span$Position_t* _a0_obj = (vader_struct_toolchain_span$Position_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Position_t));
	vader_obj_header_init(_a0_obj, 1975u);
	_a0_obj->f_file = 0u;
	_a0_obj->f_offset = INT64_C(0);
	_a0_obj->f_line = INT32_C(0);
	_a0_obj->f_column = l1;
	l2 = (void*) _a0_obj;
	vader_struct_toolchain_span$Span_t* _a1_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a1_obj, 1976u);
	_a1_obj->f_start = l2;
	_a1_obj->f_end = l2;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$target_declarations(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l3, l4, l6, l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(464u, 0u, VADER_ARRAY_KIND_REF, 1861u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1861u)) {
				t0 = vader_front_resolver$target_selectors(((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_decorators);
				if (!(t0 == NULL)) {
					l9 = l8;
					vader_array_push_ref((vader_array_t*) l1, l9);
				}
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$target_selectors(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l2, l3, l7, l8;
	vader_box_t l10 = vader_box_null();
	uint8_t l11;
	bool l12;
	bool t0;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	int64_t t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &l10, &l0, &l1, &l4, &l5, &l6, &l9, &t4, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t0 = toolchain_ast$is_compiler(l4, (uint8_t) 22);
		if (t0) {
			vader_array_t* _a1_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
			l5 = (void*) _a1_arr;
			l6 = vader_front_resolver$selector_exprs(l4);
			l7 = vader_array_length(((vader_array_t*) l6));
			l8 = INT64_C(0);
			while ((l8 < l7)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
				l9 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
				if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1850u)) {
					t1 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l9)->f_variant;
					t2 = std_string$to_lower(t1);
					l10 = vader_support_target$parse_os(t2);
					if (!(l10.tag == 0u)) {
						l11 = ((uint8_t) l10.payload.i);
						vader_array_push_u8((vader_array_t*) l5, (int32_t) (uint8_t) l11);
					}
					l8 = (l8 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
			}
			t3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$Decorator_t*) l4)->f_args));
			l12 = t3 == INT64_C(0);
			vader_struct_vader_front_resolver$TargetSelectors_t* _a3_obj = (vader_struct_vader_front_resolver$TargetSelectors_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TargetSelectors_t));
			vader_obj_header_init(_a3_obj, 2509u);
			_a3_obj->f_os = l5;
			_a3_obj->f_is_bare = l12;
			t4 = (void*) _a3_obj;
			{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_front_resolver$tested_folders(bool l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l2, &l3, &l4, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	if (l0) {
		std_collections$add__string(l2, l1);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$tested_or_not(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l4 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l5, &l6, &l7, &t1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_tested;
	l4 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l1)->f_folder;
	t0 = std_collections$Set$std_core$Contains$contains__string(l3, l4);
	if (!(t0)) {
		l4 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l1)->f_name;
		t1 = vader_front_resolver$without_tests(l2, l4);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t1;
	l3 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l6 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a7_arr;
	vader_struct_std_collections$Map__string__bool_t* _a8_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a8_obj, 1633u);
	_a8_obj->f_ekeys = l5;
	_a8_obj->f_evals = l6;
	_a8_obj->f_index = l7;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a8_obj;
	vader_struct_std_collections$Set__string_t* _a9_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a9_obj, 1746u);
	_a9_obj->f_inner = t1;
	l5 = (void*) _a9_obj;
	vader_struct_vader_front_resolver$Untested_t* _a10_obj = (vader_struct_vader_front_resolver$Untested_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Untested_t));
	vader_obj_header_init(_a10_obj, 2514u);
	_a10_obj->f_files = l2;
	_a10_obj->f_cut = l3;
	_a10_obj->f_reached_by_tests = l5;
	t1 = (void*) _a10_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$tests_declared(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	int64_t l3, l4, l6, l7;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	int32_t l12;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l5, &l8, &l9, &l13, &t0, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(733u, 0u, VADER_ARRAY_KIND_REF, 2464u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$Program_t*) t0)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1861u)) {
				l9 = l8;
				t1 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_decorators, (uint8_t) 23);
				if (t1) {
					l10 = ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_name;
					l11 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_span)->f_start)->f_file;
					l12 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_name_span)->f_start)->f_line;
					vader_struct_vader_front_resolver$DeclaredTest_t* _a3_obj = (vader_struct_vader_front_resolver$DeclaredTest_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DeclaredTest_t));
					vader_obj_header_init(_a3_obj, 2464u);
					_a3_obj->f_name = l10;
					_a3_obj->f_file = l11;
					_a3_obj->f_line = l12;
					l13 = (void*) _a3_obj;
					vader_array_push_ref((vader_array_t*) l1, l13);
				}
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$through_aliases(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l38 = NULL;
	void* l39 = NULL;
	int32_t l11;
	vader_string_t l15 = 0;
	vader_string_t l26 = 0;
	vader_string_t l29 = 0;
	int64_t l36, l37;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 35u, .natoms = 3u };
	void* gc_roots[38] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l12, &l13, &l14, &l16, &l17, &l18,
		&l19, &l20, &l21, &l22, &l23, &l24, &l25, &l27, &l28, &l30, &l31, &l32, &l33, &l34, &l35,
		&l38, &l39, &t0, &l15, &l26, &l29,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l6 = (void*) _a0_arr;
	vader_struct_vader_front_resolver$TraitLookup_t* _a1_obj = (vader_struct_vader_front_resolver$TraitLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TraitLookup_t));
	vader_obj_header_init(_a1_obj, 2512u);
	_a1_obj->f_trait_decl = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_other_kind = 0u;
	_a1_obj->f_hidden = false;
	_a1_obj->f_args = l6;
	l6 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l7 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l8 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a5_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a5_obj, 1628u);
	_a5_obj->f_ekeys = l7;
	_a5_obj->f_evals = l8;
	_a5_obj->f_index = l9;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l7 = (void*) _a5_obj;
	l8 = l0;
	l9 = l1;
	l10 = l2;
	l11 = INT32_C(0);
	while ((l11 < INT32_C(16))) {
		l13 = toolchain_ast$trait_alias_target(((vader_struct_vader_front_resolver$DeclaredTrait_t*) l8)->f_decl);
		if (l13 == NULL) {
			vader_struct_vader_front_resolver$TraitLookup_t* _a6_obj = (vader_struct_vader_front_resolver$TraitLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TraitLookup_t));
			vader_obj_header_init(_a6_obj, 2512u);
			_a6_obj->f_trait_decl = ((vader_struct_vader_front_resolver$DeclaredTrait_t*) l8)->f_decl;
			_a6_obj->f_other_kind = 0u;
			_a6_obj->f_hidden = false;
			_a6_obj->f_args = l10;
			t0 = (void*) _a6_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l12 = l13;
		l14 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l9)->f_collected;
		l15 = ((vader_struct_vader_front_resolver$DeclaredTrait_t*) l8)->f_file;
		l16 = vader_front_resolver$file_imports(l14, l15);
		l17 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l9)->f_collected;
		l18 = vader_front_resolver$file_root_scope(l7, l17, l16, l3, l5);
		l20 = toolchain_ast$instance_head(l12);
		l21 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l9)->f_collected;
		l22 = vader_front_resolver$trait_in_file_scope(l20, l21, l18, l3);
		if (l22 == NULL) {
			{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l19 = l22;
		if (((vader_struct_vader_core_symbol$Symbol_t*) l19)->f_kind != INT32_C(3)) {
			vader_array_t* _a7_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
			l23 = (void*) _a7_arr;
			vader_struct_vader_front_resolver$TraitLookup_t* _a8_obj = (vader_struct_vader_front_resolver$TraitLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TraitLookup_t));
			vader_obj_header_init(_a8_obj, 2512u);
			_a8_obj->f_trait_decl = vader_box_obj(0u, NULL).payload.obj;
			_a8_obj->f_other_kind = 2318u;
			_a8_obj->f_hidden = false;
			_a8_obj->f_args = l23;
			t0 = (void*) _a8_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l25 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l4)->f_modules;
		l26 = ((vader_struct_vader_core_symbol$Symbol_t*) l19)->f_module;
		l27 = std_collections$Map$std_core$Index$at__string__AnyObject(l25, l26);
		if (l27 == NULL) {
			{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l24 = l27;
		l29 = ((vader_struct_vader_core_symbol$Symbol_t*) l19)->f_name;
		l30 = vader_front_resolver$trait_named(l24, l29);
		if (l30 == NULL) {
			{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l28 = l30;
		l31 = vader_front_resolver$new_subst();
		l32 = ((vader_struct_vader_front_resolver$DeclaredTrait_t*) l8)->f_decl;
		vader_front_resolver$bind_trait_params(l31, l32, l10);
		l33 = toolchain_ast$instance_args(l12);
		vader_struct___lambda_env_vader_front_resolver_39_t* _a9_obj = (vader_struct___lambda_env_vader_front_resolver_39_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_39_t));
		vader_obj_header_init(_a9_obj, 1353u);
		_a9_obj->f_cap_0 = l31;
		l34 = (void*) _a9_obj;
		t1 = vader_array_length(((vader_array_t*) l33));
		vader_array_t* _a10_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3229u);
		l35 = (void*) _a10_arr;
		l36 = vader_array_length(((vader_array_t*) l33));
		l37 = INT64_C(0);
		while ((l37 < l36)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l33);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l37)
			l38 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l37);
			l39 = __lambda_vader_front_resolver_38(l34, l38);
			vader_array_push_ref((vader_array_t*) l35, l39);
			l37 = (l37 + INT64_C(1));
			VADER_POLL()
		}
		l10 = l35;
		l8 = l28;
		l9 = l24;
		l11 = (l11 + INT32_C(1));
		VADER_POLL()
	}
	vader_array_t* _a12_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l6 = (void*) _a12_arr;
	vader_struct_vader_front_resolver$TraitLookup_t* _a13_obj = (vader_struct_vader_front_resolver$TraitLookup_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$TraitLookup_t));
	vader_obj_header_init(_a13_obj, 2512u);
	_a13_obj->f_trait_decl = vader_box_obj(0u, NULL).payload.obj;
	_a13_obj->f_other_kind = 2319u;
	_a13_obj->f_hidden = false;
	_a13_obj->f_args = l6;
	t0 = (void*) _a13_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$toolchain_folder(vader_box_t l0) {
	vader_string_t t0, t1;
	if (!(l0.tag == 0u)) {
		t0 = l0.payload.s;
		t1 = vader_front_resolver$dir_of(t0);
		return t1;
	}
	return 558u;
}

static vader_string_t vader_front_resolver$toolchain_runtime(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	void* t3 = NULL;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &t2, &t3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_front_resolver$toolchain_runtime$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_front_resolver$toolchain_runtime$instance;
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = __atomic_load_n(&vader_global$vader_front_resolver$toolchain_runtime$gate, __ATOMIC_ACQUIRE);
	if (t2 == NULL) {
		std_runtime_scheduler$lock_gates();
		t2 = __atomic_load_n(&vader_global$vader_front_resolver$toolchain_runtime$gate, __ATOMIC_ACQUIRE);
		t3 = std_runtime_scheduler$gate_or_new(t2);
		__atomic_store_n(&vader_global$vader_front_resolver$toolchain_runtime$gate, t3, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t2 = __atomic_load_n(&vader_global$vader_front_resolver$toolchain_runtime$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t2);
	l1 = (void*) &vader_fn_static_vader_front_resolver$toolchain_runtime$keep;
	t4 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t4)) {
		vader_host_std_core$Runtime$panic(3703u);
		vader_unreachable("a no-return call returned");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_front_resolver$toolchain_runtime$instance;
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_front_resolver$toolchain_runtime$keep(void) {
	int32_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_front_resolver$toolchain_runtime$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_front_resolver$toolchain_runtime$singleton();
		vader_global$vader_front_resolver$toolchain_runtime$instance = t1;
		__atomic_store_n(&vader_global$vader_front_resolver$toolchain_runtime$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_front_resolver$toolchain_runtime$singleton(void) {
	vader_string_t t0;
	t0 = vader_front_resolver$resolve_sidecar(3655u, 4287u);
	return t0;
}

static void* vader_front_resolver$trait_at_its_params(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l2 = 0;
	int64_t l5, l6;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l7, &l8, &l9, &t1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name_span;
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name;
	l1 = vader_front_resolver$plain_ident(l1, l2);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_type_params));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_type_params));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3229u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_type_params;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l8 = ((vader_struct_toolchain_ast$TypeParam_t*) l7)->f_span;
		l2 = ((vader_struct_toolchain_ast$TypeParam_t*) l7)->f_name;
		l9 = vader_front_resolver$plain_ident(l8, l2);
		vader_array_push_ref((vader_array_t*) l3, l9);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_toolchain_ast$GenericInstExpr_t* _a2_obj = (vader_struct_toolchain_ast$GenericInstExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$GenericInstExpr_t));
	vader_obj_header_init(_a2_obj, 1865u);
	_a2_obj->f_span = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name_span;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_callee = l1;
	_a2_obj->f_type_args = l3;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$trait_in_file_scope(void* l0, void* l1, void* l2, void* l3) {
	void* l4;
	void* l6;
	vader_string_t l5;
	int32_t l7;
	vader_string_t t0;
	void* t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_name;
		t1 = vader_front_resolver$name_in_file_scope(t0, l1, l2, l3);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1859u)) {
		if ((((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target)->type_index == 1866u)) {
			l5 = ((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target)->f_name;
			l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l5);
			if (l4 == NULL) {
				return vader_box_obj(0u, NULL).payload.obj;
			}
			l6 = ((vader_struct_vader_front_resolver$CollectedModule_t*) l1)->f_imports;
			l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l4)->f_id;
			l6 = std_collections$Map$std_core$Index$at__i32__AnyObject(l6, l7);
			if (l6 == NULL) {
				return vader_box_obj(0u, NULL).payload.obj;
			}
			l4 = l6;
			if (!(((vader_struct_vader_front_resolver$ImportInfo_t*) l4)->f_imported_name.tag == 0u)) {
				return vader_box_obj(0u, NULL).payload.obj;
			}
			l5 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l4)->f_path;
			l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l5);
			if (l4 == NULL) {
				return vader_box_obj(0u, NULL).payload.obj;
			}
			l4 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_collected)->f_symbols;
			l5 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
			t1 = std_collections$Map$std_core$Index$at__string__AnyObject(l4, l5);
			return t1;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_front_resolver$trait_named(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l3, l4, l7, l8;
	vader_string_t l11 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l2, &l5, &l6, &l9, &l10, &t1, &l1, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l0)->f_module)->f_files;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l5)->f_program)->f_decls;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1915u)) {
				l10 = l9;
				t0 = ((vader_struct_toolchain_ast$TraitDecl_t*) l10)->f_name;
				if (t0 == l1) {
					l11 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l5)->f_program)->f_file;
					vader_struct_vader_front_resolver$DeclaredTrait_t* _a2_obj = (vader_struct_vader_front_resolver$DeclaredTrait_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DeclaredTrait_t));
					vader_obj_header_init(_a2_obj, 2465u);
					_a2_obj->f_decl = l10;
					_a2_obj->f_file = l11;
					t1 = (void*) _a2_obj;
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			l8 = (l8 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_front_resolver$trait_names(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		l7 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l8 = l7;
		if (((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_kind == INT32_C(3)) {
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l8));
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$trait_owner_module(void* l0, void* l1, void* l2) {
	void* l3;
	void* l4;
	void* l6;
	uint64_t l5;
	int32_t l7;
	vader_box_t t0;
	vader_string_t t1;
	l3 = toolchain_ast$impl_trait_head(l0);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1859u)) {
		if ((((vader_struct_toolchain_ast$FieldExpr_t*) l3)->f_target != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l3)->f_target)->type_index == 1866u)) {
			l5 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct_toolchain_ast$FieldExpr_t*) l3)->f_target)->f_span);
			l4 = std_collections$Map$std_core$Index$at__u64__AnyObject(l1, l5);
			if (l4 == NULL) {
				return vader_box_obj(0u, NULL);
			}
			l6 = ((vader_struct_vader_front_resolver$ImportTargetTable_t*) l2)->f_namespace_targets;
			l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l4)->f_id;
			t0 = std_collections$Map$std_core$Index$at__i32__string(l6, l7);
			return t0;
		}
	}
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1866u))) {
		return vader_box_obj(0u, NULL);
	}
	l5 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l3)->f_span);
	l3 = std_collections$Map$std_core$Index$at__u64__AnyObject(l1, l5);
	if (l3 == NULL) {
		return vader_box_obj(0u, NULL);
	}
	l3 = vader_front_resolver$resolve_import_redirect(l3, l2);
	if (((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_kind == INT32_C(3)) {
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_module;
		return vader_box_string(1153u, t1);
	}
	return vader_box_obj(0u, NULL);
}

static void* vader_front_resolver$trait_self_bound(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_front_resolver$trait_at_its_params(l0);
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_requires;
	if (l2 == NULL) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name_span;
	l4 = toolchain_span$empty_span();
	vader_struct_toolchain_ast$BinaryExpr_t* _a0_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
	vader_obj_header_init(_a0_obj, 1828u);
	_a0_obj->f_span = l3;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_op = (uint8_t) 7;
	_a0_obj->f_op_span = l4;
	_a0_obj->f_left = l1;
	_a0_obj->f_right = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$traits_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l16 = 0;
	int64_t l5, l6, l12, l13;
	bool l11;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 2u };
	void* gc_roots[15] = {
		&l0, &l1, &l2, &l3, &l7, &l8, &l9, &l10, &l14, &l15, &l17, &l18, &t1, &l4, &l16,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(729u, 0u, VADER_ARRAY_KIND_REF, 2458u);
	l2 = (void*) _a0_arr;
	t0 = std_core$is_empty__toolchain_ast_CallArg(((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args);
	if (t0) {
		l3 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_span;
		t1 = (void*) &vader_data_62;
		l4 = std_string$join(t1, 499u);
		l4 = concat_3(3416u, l4, 485u);
		vader_front_resolver$refuse(l0, l3, l4);
	}
	l3 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l4 = toolchain_ast$written_name(((vader_struct_toolchain_ast$CallArg_t*) l7)->f_value);
		if (l4 == 0u) {
			l8 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$CallArg_t*) l7)->f_value);
			vader_front_resolver$refuse(l0, l8, 3243u);
		} else {
			l9 = l2;
			vader_struct___lambda_env_vader_front_resolver_48_t* _a2_obj = (vader_struct___lambda_env_vader_front_resolver_48_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_48_t));
			vader_obj_header_init(_a2_obj, 1357u);
			_a2_obj->f_cap_0 = l4;
			l10 = (void*) _a2_obj;
			l11 = false;
			l12 = vader_array_length(((vader_array_t*) l9));
			l13 = INT64_C(0);
			{
				while ((l13 < l12)) {
					vader_array_t* _a3_slotarr = ((vader_array_t*) l9);
					VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
					l14 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l13);
					t0 = __lambda_vader_front_resolver_47(l10, l14);
					if (t0) {
						l11 = true;
						goto end_66;
					}
					l13 = (l13 + INT64_C(1));
				}
				l11 = false;
			} end_66: ;
			if (l11) {
				l15 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$CallArg_t*) l7)->f_value);
				l16 = concat_3(1468u, l4, 1675u);
				vader_front_resolver$refuse(l0, l15, l16);
			} else {
				l17 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$CallArg_t*) l7)->f_value);
				vader_struct_vader_front_resolver$AskedTrait_t* _a4_obj = (vader_struct_vader_front_resolver$AskedTrait_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$AskedTrait_t));
				vader_obj_header_init(_a4_obj, 2458u);
				_a4_obj->f_name = l4;
				_a4_obj->f_span = l17;
				l18 = (void*) _a4_obj;
				vader_array_push_ref((vader_array_t*) l2, l18);
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$trimmed_to_reached(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	int64_t l3, l4, l12, l13;
	bool l8;
	vader_string_t l11 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 17u, .natoms = 3u };
	void* gc_roots[21] = {
		&t1, &l0, &l1, &l2, &l5, &l6, &l7, &l9, &l10, &l16, &l17, &l18, &l19, &l20, &l21, &l22,
		&l23, &t2, &l11, &l14, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred));
	vader_array_t* _a0_arr = vader_array_reserve(751u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2496u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l5)->f_sources;
		l7 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l5)->f_found;
		l8 = vader_front_resolver$is_trimmed(l0, l7);
		l9 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l5)->f_discarded_bodies;
		vader_struct_vader_front_resolver$ReachUnit_t* _a2_obj = (vader_struct_vader_front_resolver$ReachUnit_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$ReachUnit_t));
		vader_obj_header_init(_a2_obj, 2496u);
		_a2_obj->f_files = l6;
		_a2_obj->f_trimmed = l8;
		_a2_obj->f_discarded = l9;
		l10 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l1, l10);
		l4 = (l4 + INT64_C(1));
	}
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a3_arr;
	l5 = (void*) &vader_data_11;
	l3 = vader_array_length(((vader_array_t*) l5));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
		t1 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l4];
		l11 = t1.payload.s;
		l6 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_selected_target;
		l7 = vader_front_resolver$called_by_name(l11, l6);
		l12 = vader_array_length(((vader_array_t*) l7));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l13)
			t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l13];
			l14 = t1.payload.s;
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l14));
			l15 = vader_front_reach$qualified_name(l11, l14);
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l15));
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = vader_front_resolver$only_reached(l1, l2);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred));
	vader_array_t* _a6_arr = vader_array_reserve(734u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2466u);
	l5 = (void*) _a6_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred));
	while ((l3 < l4)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_deferred);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l3)
		l6 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l3);
		l7 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_found;
		vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l3)
		l9 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l3);
		l10 = ((vader_struct_vader_front_resolver$Reached_t*) l9)->f_files;
		l16 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_discarded_bodies;
		l17 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_target_decls;
		l18 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_files_without_tests;
		l19 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_reached_by_tests;
		vader_array_t* _a9_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l3)
		t2 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l3);
		l8 = ((vader_struct_vader_front_resolver$ReachUnit_t*) t2)->f_trimmed;
		l20 = ((vader_struct_vader_front_resolver$Reached_t*) l9)->f_lost_impl_traits;
		l21 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_late;
		l22 = ((vader_struct_vader_front_resolver$DeferredModule_t*) l6)->f_uncovered;
		vader_struct_vader_front_resolver$DeferredModule_t* _a10_obj = (vader_struct_vader_front_resolver$DeferredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DeferredModule_t));
		vader_obj_header_init(_a10_obj, 2466u);
		_a10_obj->f_found = l7;
		_a10_obj->f_sources = l10;
		_a10_obj->f_discarded_bodies = l16;
		_a10_obj->f_target_decls = l17;
		_a10_obj->f_files_without_tests = l18;
		_a10_obj->f_reached_by_tests = l19;
		_a10_obj->f_trimmed = l8;
		_a10_obj->f_lost_impl_traits = l20;
		_a10_obj->f_late = l21;
		_a10_obj->f_uncovered = l22;
		l23 = (void*) _a10_obj;
		vader_array_push_ref((vader_array_t*) l5, l23);
		l3 = (l3 + INT64_C(1));
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$try_read(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_fs$read_file_string(l0, INT64_C(16777216));
	if (!(l1.tag == 1153u)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = l1.payload.s;
	{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_resolver$tupled(void* l0) {
	vader_string_t l1 = 0;
	int64_t t0;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[4] = { &t2, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (!(t0 == INT64_C(1))) {
		l1 = std_string$join(l0, 499u);
		t1 = concat_3(1369u, l1, 1388u);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t2 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	t1 = t2.payload.s;
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$two_folders(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 4u };
	void* gc_roots[7] = { &l1, &l2, &t0, &l0, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(1))
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(1));
	l3 = ((vader_struct_vader_front_resolver$PackageFolder_t*) t0)->f_path;
	t1 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l2)->f_of_toolchain;
	if (t1) {
		l4 = concat_5(3903u, l0, 1885u, l3, 1609u);
	} else {
		l5 = ((vader_struct_vader_front_resolver$PackageFolder_t*) l2)->f_path;
		l4 = concat_7(1468u, l0, 1669u, l5, 1505u, l3, 1468u);
	}
	l2 = toolchain_span$file_head_span(l3);
	t0 = toolchain_diagnostics$resolver_error((uint8_t) 37, l2, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$type_owner_sym(void* l0, void* l1, void* l2) {
	void* l3;
	uint64_t l4;
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1825u)) {
		l3 = vader_front_resolver$type_owner_sym(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_element, l1, l2);
		if (l3 == NULL) {
			return vader_box_obj(0u, NULL).payload.obj;
		}
		if (((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_kind == INT32_C(9)) {
			return vader_box_obj(0u, NULL).payload.obj;
		}
		return l3;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		l4 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_span);
		l3 = std_collections$Map$std_core$Index$at__u64__AnyObject(l1, l4);
		if (l3 == NULL) {
			return vader_box_obj(0u, NULL).payload.obj;
		}
		t0 = vader_front_resolver$resolve_import_redirect(l3, l2);
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1865u)) {
		if ((((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee)->type_index == 1866u)) {
			l4 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee)->f_span);
			l3 = std_collections$Map$std_core$Index$at__u64__AnyObject(l1, l4);
			if (l3 == NULL) {
				return vader_box_obj(0u, NULL).payload.obj;
			}
			t0 = vader_front_resolver$resolve_import_redirect(l3, l2);
			return t0;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_front_resolver$type_span(void* l0) {
	void* l1;
	l1 = ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_ty;
	if (l1 == NULL) {
		return ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_span;
	}
	return VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
}

static void* vader_front_resolver$union_in_bound(void* l0) {
	void* l1;
	void* t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1828u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	if (((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(8)) {
		return l0;
	}
	if (((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op != INT32_C(7)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l1 = vader_front_resolver$union_in_bound(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left);
	if (l1 == NULL) {
		t0 = vader_front_resolver$union_in_bound(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right);
		return t0;
	}
	return l1;
}

static void* vader_front_resolver$unloaded(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 3u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &t0, &l9, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(735u, 0u, VADER_ARRAY_KIND_REF, 2467u);
	l3 = (void*) _a5_arr;
	l4 = l1;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		l8 = ((vader_struct_vader_front_resolver$LoadState_t*) l0)->f_modules;
		l9 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l7)->f_folder;
		t1 = vader_front_resolver$has_module(l8, l9);
		if (!(t1)) {
			l10 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l7)->f_folder;
			t1 = std_collections$Set$std_core$Contains$contains__string(l2, l10);
			if (!(t1)) {
				l11 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l7)->f_folder;
				std_collections$add__string(l2, l11);
				vader_array_push_ref((vader_array_t*) l3, l7);
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$unplaced_param(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	int64_t l4;
	vader_string_t l5 = 0;
	bool l9;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l6, &l7, &l8, &l10, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$substitute_param(l0, l1);
	l3 = vader_front_resolver$unplaced_span();
	l4 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_id;
	l5 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_name;
	l6 = vader_front_resolver$unplaced_span();
	l7 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_ty;
	l8 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_default_value;
	l9 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_variadic;
	l10 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_decorators;
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l2)->f_pattern;
	vader_struct_toolchain_ast$FnParam_t* _a0_obj = (vader_struct_toolchain_ast$FnParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnParam_t));
	vader_obj_header_init(_a0_obj, 1862u);
	_a0_obj->f_span = l3;
	_a0_obj->f_id = l4;
	_a0_obj->f_name = l5;
	_a0_obj->f_name_span = l6;
	_a0_obj->f_ty = l7;
	_a0_obj->f_default_value = l8;
	_a0_obj->f_variadic = l9;
	_a0_obj->f_decorators = l10;
	_a0_obj->f_pattern = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$unplaced_span(void) {
	void* l0 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_span$Position_t* _a0_obj = (vader_struct_toolchain_span$Position_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Position_t));
	vader_obj_header_init(_a0_obj, 1975u);
	_a0_obj->f_file = 707u;
	_a0_obj->f_offset = INT64_C(0);
	_a0_obj->f_line = INT32_C(0);
	_a0_obj->f_column = INT32_C(0);
	l0 = (void*) _a0_obj;
	vader_struct_toolchain_span$Span_t* _a1_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a1_obj, 1976u);
	_a1_obj->f_start = l0;
	_a1_obj->f_end = l0;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_resolver$version_in(vader_string_t l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l5 = 0;
	int64_t l3, l4;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l1, &l0, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_name;
	l2 = concat_2(t0, 726u);
	t1 = std_string$starts_with(l0, l2);
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l3 = (int64_t) vader_string_byte_len(l2);
	l4 = (int64_t) vader_string_byte_len(l0);
	l2 = vader_string_byte_slice(l0, l3, l4);
	t0 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version;
	if (t0 != 0u) {
		l5 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version;
		if (l2 != l5) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		{ vader_box_t __vret = vader_box_string(1153u, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = vader_box_string(1153u, l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$walk_block(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_stmts;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_front_resolver$walk_stmt(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_trailing;
	vader_front_resolver$walk_opt_expr(l0, l2);
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_body(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_file_scopes;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_span)->f_start)->f_file;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if (l4 == NULL) {
		vader_front_resolver$walk_block(l0, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l4;
	l2 = vader_front_resolver$enter_file(l0, l2);
	vader_front_resolver$walk_block(l0, l1);
	vader_front_resolver$enter_file(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_branch_body(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1825u || ((vader_obj_header_t*) l1)->type_index == 1828u || ((vader_obj_header_t*) l1)->type_index == 1829u || ((vader_obj_header_t*) l1)->type_index == 1830u || ((vader_obj_header_t*) l1)->type_index == 1833u || ((vader_obj_header_t*) l1)->type_index == 1834u || ((vader_obj_header_t*) l1)->type_index == 1835u || ((vader_obj_header_t*) l1)->type_index == 1850u || ((vader_obj_header_t*) l1)->type_index == 1858u || ((vader_obj_header_t*) l1)->type_index == 1859u || ((vader_obj_header_t*) l1)->type_index == 1860u || ((vader_obj_header_t*) l1)->type_index == 1863u || ((vader_obj_header_t*) l1)->type_index == 1865u || ((vader_obj_header_t*) l1)->type_index == 1866u || ((vader_obj_header_t*) l1)->type_index == 1869u || ((vader_obj_header_t*) l1)->type_index == 1874u || ((vader_obj_header_t*) l1)->type_index == 1876u || ((vader_obj_header_t*) l1)->type_index == 1877u || ((vader_obj_header_t*) l1)->type_index == 1880u || ((vader_obj_header_t*) l1)->type_index == 1885u || ((vader_obj_header_t*) l1)->type_index == 1889u || ((vader_obj_header_t*) l1)->type_index == 1895u || ((vader_obj_header_t*) l1)->type_index == 1900u || ((vader_obj_header_t*) l1)->type_index == 1903u || ((vader_obj_header_t*) l1)->type_index == 1908u || ((vader_obj_header_t*) l1)->type_index == 1919u))) {
		l2 = l1;
		vader_front_resolver$walk_expr(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l1;
	vader_front_resolver$walk_stmt(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1871u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1861u)) {
		l2 = l1;
		vader_front_resolver$walk_fn_decl(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1906u)) {
		l2 = l1;
		vader_front_resolver$walk_struct_decl(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1852u)) {
		l2 = l1;
		vader_front_resolver$walk_enum_decl(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1915u)) {
		l2 = l1;
		vader_front_resolver$walk_trait_decl(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1870u)) {
		l2 = l1;
		vader_front_resolver$walk_impl_decl(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1917u)) {
		vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
		l2 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_type_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_front_resolver$declare_type_param(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		l2 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_aliased;
		vader_front_resolver$walk_opt_expr(l0, l2);
		vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1836u)) {
		l2 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_decorators;
		vader_front_resolver$walk_decorators(l0, l2);
		l2 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_ty;
		vader_front_resolver$walk_opt_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_value;
		vader_front_resolver$walk_expr(l0, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1826u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$AssertDecl_t*) l1)->f_condition;
		vader_front_resolver$walk_expr(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_declared_decorator(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	uint64_t l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &l5, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
	l3 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_name;
	l4 = vader_front_resolver$lookup(l2, l3);
	if (l4 == NULL) {
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
		l6 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_name_span;
		l3 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_name;
		l3 = concat_3(1962u, l3, 1468u);
		l6 = toolchain_diagnostics$resolver_error((uint8_t) 9, l6, l3);
		vader_array_push_ref((vader_array_t*) l5, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l4;
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
	l7 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$Decorator_t*) l1)->f_name_span);
	std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l4, l7, l2);
	vader_front_resolver$walk_decorator_args(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_decorator_args(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$CallArg_t*) t0)->f_value;
		vader_front_resolver$walk_expr(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_decorators(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l3, l4, l9, l10;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &l6, &l7, &l8, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$Decorator_t*) l5)->f_qualifier;
		if (l6 == NULL) {
			t0 = toolchain_parser$is_compiler_decorator(l5);
			if (t0) {
				t0 = toolchain_ast$is_compiler(l5, (uint8_t) 22);
				if (t0) {
					vader_front_resolver$check_target_selectors(l0, l5);
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t0 = vader_front_resolver$reads_parameters(l5);
				if (t0) {
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t0 = toolchain_ast$is_compiler(l5, (uint8_t) 3);
				if (t0) {
					l8 = ((vader_struct_toolchain_ast$Decorator_t*) l5)->f_args;
					l9 = vader_array_length(((vader_array_t*) l8));
					l10 = INT64_C(0);
					while ((l10 < l9)) {
						vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
						VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
						l11 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
						t0 = __lambda_vader_front_resolver_42(l11);
						if (t0) {
							l12 = ((vader_struct_toolchain_ast$CallArg_t*) l11)->f_value;
							vader_front_resolver$walk_expr(l0, l12);
						}
						l10 = (l10 + INT64_C(1));
						VADER_POLL()
					}
					l4 = (l4 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				vader_front_resolver$walk_decorator_args(l0, l5);
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			vader_front_resolver$walk_declared_decorator(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = l6;
		vader_front_resolver$walk_ident(l0, l7);
		vader_front_resolver$walk_decorator_args(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_defer(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$DeferStmt_t*) l1)->f_body;
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1843u)) {
		l4 = ((vader_struct_toolchain_ast$DeferStmtBody_t*) l3)->f_stmt;
		vader_front_resolver$walk_stmt(l0, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1841u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l2 = ((vader_struct_toolchain_ast$DeferBlockBody_t*) l3)->f_block;
	vader_front_resolver$walk_block(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_enum_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_decorators;
	vader_front_resolver$walk_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_header;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_front_resolver$walk_expr(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_variants;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$EnumVariant_t*) l5)->f_decorators;
		vader_front_resolver$walk_decorators(l0, l6);
		if (!(((vader_struct_toolchain_ast$EnumVariant_t*) l5)->f_data == NULL)) {
			l7 = ((vader_struct_toolchain_ast$EnumVariant_t*) l5)->f_data;
			vader_front_resolver$walk_struct_lit_items(l0, l7);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	uint8_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1866u)) {
		l2 = l1;
		vader_front_resolver$walk_ident(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1833u)) {
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_callee;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_type_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_front_resolver$walk_expr(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			l5 = ((vader_struct_toolchain_ast$CallArg_t*) t0)->f_value;
			vader_front_resolver$walk_expr(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1859u)) {
		l2 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_target;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1874u)) {
		l2 = ((vader_struct_toolchain_ast$IndexExpr_t*) l1)->f_target;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$IndexExpr_t*) l1)->f_index;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1919u)) {
		l2 = ((vader_struct_toolchain_ast$UnaryExpr_t*) l1)->f_operand;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1828u)) {
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_left;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_right;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1858u)) {
		l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_left;
		vader_front_resolver$walk_expr(l0, l2);
		vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
		l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_binding;
		vader_front_resolver$bind_header_name(l0, l2, (uint8_t) 3);
		l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_clauses;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
			l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
			l6 = ((vader_struct_toolchain_ast$FallbackClause_t*) l5)->f_test;
			vader_front_resolver$walk_opt_expr(l0, l6);
			l7 = ((vader_struct_toolchain_ast$FallbackClause_t*) l5)->f_body;
			vader_front_resolver$walk_branch_body(l0, l7);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1869u)) {
		l2 = l1;
		vader_front_resolver$walk_if(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1885u)) {
		l2 = l1;
		vader_front_resolver$walk_match(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1829u)) {
		l2 = l1;
		vader_front_resolver$walk_block(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1880u)) {
		l2 = l1;
		vader_front_resolver$walk_lambda(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1908u)) {
		l2 = l1;
		vader_front_resolver$walk_struct_lit(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1900u)) {
		l2 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l1)->f_elements;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l4);
			l5 = toolchain_ast$seq_item_expr(t0);
			vader_front_resolver$walk_expr(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1895u)) {
		l2 = ((vader_struct_toolchain_ast$RangeExpr_t*) l1)->f_lower;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$RangeExpr_t*) l1)->f_upper;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1834u)) {
		l2 = ((vader_struct_toolchain_ast$CastExpr_t*) l1)->f_value;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$CastExpr_t*) l1)->f_target;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1865u)) {
		l2 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l1)->f_callee;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l1)->f_type_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
			l5 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
			vader_front_resolver$walk_expr(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1877u)) {
		l3 = INT64_C(0);
		l4 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_args));
		while ((l3 < l4)) {
			t1 = toolchain_ast$arg_kind(((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_intrinsic, l3);
			if (t1 != INT32_C(4)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_args);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l3)
				l2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l3);
				vader_front_resolver$walk_expr(l0, l2);
			}
			l3 = (l3 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1850u))) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1863u)) {
			l2 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l1)->f_params;
			l3 = vader_array_length(((vader_array_t*) l2));
			l4 = INT64_C(0);
			while ((l4 < l3)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l4)
				l5 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l4);
				vader_front_resolver$walk_expr(l0, l5);
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
			}
			l2 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l1)->f_return_type;
			vader_front_resolver$walk_opt_expr(l0, l2);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1825u)) {
			l2 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l1)->f_element;
			vader_front_resolver$walk_expr(l0, l2);
		} else if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1876u))) {
			if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1860u))) {
				if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1830u))) {
					if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1889u))) {
						if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1835u))) {
							if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1903u))) {
								vader_unreachable("non-exhaustive match (T3013 should have caught this)");
							}
							l2 = ((vader_struct_toolchain_ast$StringLitExpr_t*) l1)->f_parts;
							l3 = vader_array_length(((vader_array_t*) l2));
							l4 = INT64_C(0);
							while ((l4 < l3)) {
								vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
								VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l4)
								l5 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l4);
								if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1904u)) {
									l6 = ((vader_struct_toolchain_ast$StringLitInterpolation_t*) l5)->f_expr;
									vader_front_resolver$walk_expr(l0, l6);
								}
								l4 = (l4 + INT64_C(1));
								VADER_POLL()
							}
						}
					}
				}
			}
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_fn_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t l3, l4;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l5, &l6, &l8, &t0, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_decorators;
	vader_front_resolver$walk_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_decorators;
		vader_front_resolver$walk_decorators(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_type_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_front_resolver$declare_type_param(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__bool_t* _a5_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a5_obj, 1633u);
	_a5_obj->f_ekeys = l2;
	_a5_obj->f_evals = l5;
	_a5_obj->f_index = l6;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a5_obj;
	vader_struct_std_collections$Set__string_t* _a6_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a6_obj, 1746u);
	_a6_obj->f_inner = t0;
	l2 = (void*) _a6_obj;
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_default_parameters);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_default_parameters = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_default_parameters;
		l7 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_name;
		std_collections$add__string(l6, l7);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_ty;
		vader_front_resolver$walk_signature_type(l0, l6, l1);
		l8 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_default_value;
		vader_front_resolver$walk_opt_expr(l0, l8);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a9_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l5 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a11_arr;
	vader_struct_std_collections$Map__string__bool_t* _a12_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a12_obj, 1633u);
	_a12_obj->f_ekeys = l2;
	_a12_obj->f_evals = l5;
	_a12_obj->f_index = l6;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a12_obj;
	vader_struct_std_collections$Set__string_t* _a13_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a13_obj, 1746u);
	_a13_obj->f_inner = t0;
	l2 = (void*) _a13_obj;
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_default_parameters);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_default_parameters = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l4);
		vader_front_resolver$bind_param(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = toolchain_ast$decorators_on_result(l1);
	vader_front_resolver$walk_parameter_readers(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_decorators;
		vader_front_resolver$walk_parameter_readers(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_return_type;
	vader_front_resolver$walk_signature_type(l0, l2, l1);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_body;
	l5 = l2;
	if (l2 == NULL) {
		vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1829u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l2 = l5;
	vader_front_resolver$walk_member_body(l0, l2);
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_for(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	vader_string_t l6 = 0;
	uint64_t l9;
	int64_t l10, l11;
	int32_t l12;
	bool t0;
	int32_t t1;
	int64_t t2;
	void* t3 = NULL;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 1u };
	void* gc_roots[11] = { &t4, &l0, &l1, &l2, &l3, &l4, &l5, &l7, &l8, &t3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_form;
	l3 = l2;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1875u))) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1920u)) {
			l4 = ((vader_struct_toolchain_ast$WhileFor_t*) l3)->f_cond;
			vader_front_resolver$walk_expr(l0, l4);
		} else {
			if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1873u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = ((vader_struct_toolchain_ast$InFor_t*) l3)->f_iter;
			vader_front_resolver$walk_expr(l0, l2);
		}
	}
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l2 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_form;
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1873u)) {
		l4 = ((vader_struct_toolchain_ast$InFor_t*) l3)->f_loop_var;
		l5 = l4;
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1888u)) {
			l6 = ((vader_struct_toolchain_ast$NamedVar_t*) l5)->f_name;
			l7 = ((vader_struct_toolchain_ast$NamedVar_t*) l5)->f_span;
			l7 = vader_front_resolver$bind_local_checked(l0, (uint8_t) 10, l6, l7);
			l8 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
			l9 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$NamedVar_t*) l5)->f_span);
			std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l8, l9, l7);
			vader_front_resolver$declare_loop_local(l0, l7);
			t0 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_is_comptime;
			if (t0) {
				l3 = ((vader_struct_toolchain_ast$InFor_t*) l3)->f_iter;
				l8 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_body;
				vader_front_resolver$declare_field_loop(l0, l7, l3, l8);
			}
		} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1846u)) {
			vader_array_t* _a0_arr = vader_array_new(622u, 0u, VADER_ARRAY_KIND_REF, 2177u);
			l3 = (void*) _a0_arr;
			l5 = ((vader_struct_toolchain_ast$DestructureVar_t*) l5)->f_pattern;
			vader_front_resolver$bind_let_binding(l0, l5, l3);
			l10 = vader_array_length(((vader_array_t*) l3));
			l11 = INT64_C(0);
			while ((l11 < l10)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
				vader_front_resolver$declare_loop_local(l0, l5);
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
			}
		} else if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1847u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
	} else if (!((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1875u || ((vader_obj_header_t*) l2)->type_index == 1920u)))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l10 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_rebind_log));
	t1 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_loop_depth;
	l12 = vader_chk_add(i32, t1, INT32_C(1));
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_loop_depth = l12;
	l2 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_body;
	vader_front_resolver$walk_block(l0, l2);
	t1 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_loop_depth;
	l12 = vader_chk_sub(i32, t1, INT32_C(1));
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_loop_depth = l12;
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_rebind_log));
	if ((t2 > l10)) {
		l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_rebind_log;
		l11 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_rebind_log));
		vader_array_t* _a2_arr = vader_array_slice((vader_array_t*) l2, (int64_t) l10, (int64_t) l11);
		t3 = (void*) _a2_arr;
		t4 = std_core$$array$Into$into__i32(t3);
		l2 = std_iter$to_set__i32(t4);
		l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_loop_rebinds;
		l9 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_span);
		std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l3, l9, l2);
	}
	t1 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_loop_depth;
	if (t1 == INT32_C(0)) {
		vader_array_clear((vader_array_t*) ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_rebind_log);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_ident(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l5 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	vader_box_t l6 = vader_box_null();
	uint64_t l11;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &l6, &l0, &l1, &l3, &l4, &l7, &l8, &l9, &l10, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	t0 = vader_front_resolver$reads_a_parameter_in_default(l0, l2);
	if (t0) {
		l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
		l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
		l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		l2 = concat_3(1468u, l2, 1468u);
		l4 = toolchain_diagnostics$resolver_error((uint8_t) 39, l4, l2);
		vader_array_push_ref((vader_array_t*) l3, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
	l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	l4 = vader_front_resolver$lookup(l4, l2);
	if (l4 == NULL) {
		l5 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		l6 = vader_front_resolver$private_owner(l0, l5);
		if (l6.tag == 0u) {
			l7 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
			l5 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
			l5 = concat_3(1468u, l5, 1468u);
			l7 = toolchain_diagnostics$resolver_error((uint8_t) 5, l7, l5);
			l8 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
			l5 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
			l9 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
			l10 = vader_front_resolver$names_in_scope(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
			l7 = toolchain_diagnostics$with_near_name(l7, l5, l9, l10);
			vader_array_push_ref((vader_array_t*) l8, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l2 = l6.payload.s;
		l5 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		l2 = concat_5(1468u, l5, 1895u, l2, 1850u);
		l7 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
		l8 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
		l8 = toolchain_diagnostics$resolver_error((uint8_t) 7, l8, l2);
		vader_array_push_ref((vader_array_t*) l7, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l4;
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
	l11 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span);
	std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l4, l11, l3);
	l4 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_overloaded;
	l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	t0 = std_collections$Set$std_core$Contains$contains__string(l4, l2);
	if (!(t0)) {
		l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
		vader_front_resolver$check_wildcard_ambiguity(l0, l2, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_if(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l1)->f_cond;
	vader_front_resolver$walk_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l1)->f_then_block;
	vader_front_resolver$walk_block(l0, l2);
	l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l1)->f_else_branch;
	l3 = l2;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1868u)) {
		l4 = ((vader_struct_toolchain_ast$IfElseIf_t*) l3)->f_branch;
		vader_front_resolver$walk_if(l0, l4);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1867u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$IfElseBlock_t*) l3)->f_block;
		vader_front_resolver$walk_block(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_impl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	uint64_t l8;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &l7, &l9, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_decorators;
	vader_front_resolver$walk_decorators(l0, l2);
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_type_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_front_resolver$declare_type_param(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_for_type;
	vader_front_resolver$walk_expr(l0, l2);
	l2 = toolchain_ast$impl_trait_args(l1);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_front_resolver$walk_expr(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = toolchain_ast$impl_trait_head(l1);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1859u)) {
		l5 = ((vader_struct_toolchain_ast$FieldExpr_t*) l2)->f_target;
	} else {
		l5 = l2;
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1866u)) {
		l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope;
		l6 = ((vader_struct_toolchain_ast$IdentExpr_t*) l5)->f_name;
		l2 = vader_front_resolver$lookup(l2, l6);
		if (!(l2 == NULL)) {
			l7 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_idents;
			l8 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l5)->f_span);
			l9 = l2;
			std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l7, l8, l9);
			l6 = ((vader_struct_toolchain_ast$IdentExpr_t*) l5)->f_name;
			l5 = ((vader_struct_toolchain_ast$IdentExpr_t*) l5)->f_span;
			vader_front_resolver$check_wildcard_ambiguity(l0, l6, l5, l2);
		}
	}
	l2 = vader_front_resolver$declare_impl_self(l0, l1);
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_members;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_materialized;
		if (t0) {
			t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_sam_synthetic;
			if (t0) {
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		if (((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_inherits == NULL) {
			vader_front_resolver$walk_fn_decl(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self = vader_box_obj(0u, NULL).payload.obj;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_impl_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_file_scopes;
	t0 = toolchain_ast$impl_trait_head(l1);
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, t0))->f_start)->f_file;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if (l4 == NULL) {
		vader_front_resolver$walk_impl(l0, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l4;
	l2 = vader_front_resolver$enter_file(l0, l2);
	vader_front_resolver$walk_impl(l0, l1);
	vader_front_resolver$enter_file(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_import_cycle(vader_string_t l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l18 = NULL;
	int64_t l7, l8;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_box_t l13 = vader_box_null();
	vader_string_t t0 = 0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 7u };
	void* gc_roots[18] = {
		&l13, &l1, &l2, &l3, &l4, &l5, &l6, &l9, &l11, &l14, &l18, &l0, &l10, &l12, &l15, &l16,
		&l17, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l3, l0, INT32_C(1));
	l5 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l0);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2486u)) {
		l6 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l5)->f_collected)->f_import_paths;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
			l10 = ((vader_struct_vader_front_resolver$ImportPath_t*) l9)->f_path;
			l11 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l10);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2467u)) {
				t0 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l11)->f_folder;
				if (t0 != l0) {
					l12 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l11)->f_folder;
					l13 = std_collections$Map$std_core$Index$at__string__i32(l3, l12);
					if (l13.tag == 0u) {
						t0 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) l11)->f_folder;
						vader_front_resolver$walk_import_cycle(t0, l1, l2, l3, l4);
					} else {
						t1 = ((int32_t) l13.payload.i);
						if (t1 == INT32_C(1)) {
							l14 = ((vader_struct_vader_front_resolver$ImportPath_t*) l9)->f_span;
							l15 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l5)->f_module)->f_display_path;
							l16 = ((vader_struct_vader_front_resolver$ImportPath_t*) l9)->f_path;
							l17 = concat_5(1468u, l15, 1614u, l16, 1893u);
							l18 = toolchain_diagnostics$resolver_error((uint8_t) 4, l14, l17);
							vader_array_push_ref((vader_array_t*) l4, l18);
						}
					}
				}
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	}
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l3, l0, INT32_C(2));
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_lambda(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	int32_t l3;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l2, &l0, &l1, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_lambda_frame;
	l3 = vader_front_resolver$frame_count(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	VADER_SATB_BOX((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_lambda_frame);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_lambda_frame = vader_box_i32(1156u, l3);
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l4 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_params;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		l8 = ((vader_struct_toolchain_ast$FnParam_t*) l7)->f_ty;
		vader_front_resolver$walk_opt_expr(l0, l8);
		vader_front_resolver$bind_param(l0, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_return_type;
	vader_front_resolver$walk_opt_expr(l0, l4);
	l4 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_body;
	vader_front_resolver$walk_block(l0, l4);
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	VADER_SATB_BOX((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_lambda_frame);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_lambda_frame = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_let(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l4, l5;
	int32_t l7;
	bool l10;
	bool t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_ty;
	vader_front_resolver$walk_opt_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_value;
	vader_front_resolver$walk_expr(l0, l2);
	vader_array_t* _a0_arr = vader_array_new(622u, 0u, VADER_ARRAY_KIND_REF, 2177u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_binding;
	vader_front_resolver$bind_let_binding(l0, l3, l2);
	l3 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_value;
	vader_front_resolver$note_fallback_name(l0, l3, l2);
	t0 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_mutable;
	if (t0) {
		t1 = vader_array_length(((vader_array_t*) l2));
		if ((t1 > INT64_C(0))) {
			l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_mutable_decls;
			l8 = vader_front_resolver$binding_span(((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_binding);
			l9 = vader_front_resolver$operator_span(l1);
			l10 = !(((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_ty == NULL);
			vader_struct_vader_front_resolver$MutableDecl_t* _a1_obj = (vader_struct_vader_front_resolver$MutableDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$MutableDecl_t));
			vader_obj_header_init(_a1_obj, 2491u);
			_a1_obj->f_syms = l2;
			_a1_obj->f_span = l8;
			_a1_obj->f_operator = l9;
			_a1_obj->f_typed = l10;
			l8 = (void*) _a1_obj;
			vader_array_push_ref((vader_array_t*) l6, l8);
		}
	} else {
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
			l6 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_immutable_locals;
			l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_id;
			std_collections$Map$std_core$IndexSet$set_at__i32__vader_front_resolver_ConstLocal(l6, l7, (uint8_t) 0);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_match(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &l6, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_scrutinee;
	vader_front_resolver$walk_expr(l0, l2);
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_binding;
	vader_front_resolver$bind_header_name(l0, l2, (uint8_t) 2);
	l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_arms;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
		l6 = ((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_pattern;
		vader_front_resolver$bind_pattern(l0, l6);
		l7 = ((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_guard;
		vader_front_resolver$walk_opt_expr(l0, l7);
		l8 = ((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_body;
		vader_front_resolver$walk_branch_body(l0, l8);
		vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_member_body(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self;
	if (l2 == NULL) {
		vader_front_resolver$walk_body(l0, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	vader_front_resolver$bind(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope, 1111u, l2);
	vader_front_resolver$walk_body(l0, l1);
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_opt_expr(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l1;
	vader_front_resolver$walk_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_parameter_readers(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = vader_front_resolver$reads_parameters(l5);
		if (t0) {
			vader_front_resolver$walk_decorator_args(l0, l5);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_signature_type(void* l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l5, &l6, &l7, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l2)->f_sam_synthetic;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start)->f_file;
	l4 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l2)->f_span)->f_start)->f_file;
	if (l3 == l4) {
		l5 = l1;
		vader_front_resolver$walk_expr(l0, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_file_scopes, l3);
	if (l6 == NULL) {
		l7 = l1;
		vader_front_resolver$walk_expr(l0, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = l6;
	l5 = vader_front_resolver$enter_file(l0, l5);
	l6 = l1;
	vader_front_resolver$walk_expr(l0, l6);
	vader_front_resolver$enter_file(l0, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_stmt(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1881u)) {
		l2 = l1;
		vader_front_resolver$walk_let(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1827u)) {
		l2 = ((vader_struct_toolchain_ast$AssignStmt_t*) l1)->f_target;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$AssignStmt_t*) l1)->f_value;
		vader_front_resolver$walk_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$AssignStmt_t*) l1)->f_target;
		vader_front_resolver$note_rebind(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1844u)) {
		l2 = toolchain_ast$assign_places(l1);
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_front_resolver$walk_expr(l0, l5);
			vader_front_resolver$note_rebind(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		l2 = ((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l1)->f_value;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1855u)) {
		l2 = ((vader_struct_toolchain_ast$ExprStmt_t*) l1)->f_expr;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1899u)) {
		l2 = ((vader_struct_toolchain_ast$ReturnStmt_t*) l1)->f_value;
		vader_front_resolver$walk_opt_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1925u)) {
		l2 = ((vader_struct_toolchain_ast$YieldStmt_t*) l1)->f_value;
		vader_front_resolver$walk_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1864u)) {
		l2 = l1;
		vader_front_resolver$walk_for(l0, l2);
	} else if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1831u))) {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1837u))) {
			if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1842u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = l1;
			vader_front_resolver$walk_defer(l0, l2);
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_struct_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l5 = 0;
	int64_t l6, l7;
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &t1, &l0, &l1, &l2, &l3, &l4, &l8, &l9, &t3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_decorators;
	vader_front_resolver$walk_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_decorator_args;
	if (!(l2 == NULL)) {
		t0 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
		t1 = toolchain_ast$compiler_decorator_named(t0);
		if (!(t1.tag == 0u)) {
			t2 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_in_core;
			if (!(t2)) {
				l3 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
				l4 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name_span;
				l5 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
				l5 = concat_3(1962u, l5, 1468u);
				l4 = toolchain_diagnostics$resolver_error((uint8_t) 34, l4, l5);
				vader_array_push_ref((vader_array_t*) l3, l4);
			}
		}
		l6 = vader_array_length(((vader_array_t*) l2));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
			t3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
			l3 = ((vader_struct_toolchain_ast$CallArg_t*) t3)->f_value;
			vader_front_resolver$walk_expr(l0, l3);
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
	}
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_type_params;
	l6 = vader_array_length(((vader_array_t*) l2));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		vader_front_resolver$declare_type_param(l0, l3);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_fields;
	l6 = vader_array_length(((vader_array_t*) l2));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l4 = ((vader_struct_toolchain_ast$StructField_t*) l3)->f_decorators;
		vader_front_resolver$walk_decorators(l0, l4);
		l8 = ((vader_struct_toolchain_ast$StructField_t*) l3)->f_ty;
		vader_front_resolver$walk_expr(l0, l8);
		l9 = ((vader_struct_toolchain_ast$StructField_t*) l3)->f_default;
		vader_front_resolver$walk_opt_expr(l0, l9);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_spreads;
	l6 = vader_array_length(((vader_array_t*) l2));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		t3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
		l3 = ((vader_struct_toolchain_ast$StructSpread_t*) t3)->f_base;
		vader_front_resolver$walk_expr(l0, l3);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_struct_lit(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l1)->f_type_name;
	vader_front_resolver$walk_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l1)->f_items;
	vader_front_resolver$walk_struct_lit_items(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_struct_lit_items(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1909u)) {
			l6 = ((vader_struct_toolchain_ast$StructLitField_t*) l5)->f_value;
			vader_front_resolver$walk_expr(l0, l6);
		} else {
			l7 = ((vader_struct_toolchain_ast$StructLitSpread_t*) l5)->f_expr;
			vader_front_resolver$walk_expr(l0, l7);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$walk_trait_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_decorators;
	vader_front_resolver$walk_decorators(l0, l2);
	vader_front_resolver$push(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_type_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_front_resolver$declare_type_param(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_requires;
	vader_front_resolver$walk_opt_expr(l0, l2);
	l2 = vader_front_resolver$union_in_bound(((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_requires);
	if (!(l2 == NULL)) {
		l6 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_name;
		l6 = concat_3(1468u, l6, 1473u);
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l2)->f_span;
		l2 = toolchain_diagnostics$resolver_error((uint8_t) 33, l2, l6);
		vader_array_push_ref((vader_array_t*) l5, l2);
	}
	l2 = vader_front_resolver$declare_trait_self(l0, l1);
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_members;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_front_resolver$walk_fn_decl(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_front_resolver$ResolveState_t*) l0, ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self);
	((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_member_self = vader_box_obj(0u, NULL).payload.obj;
	VADER_WRITE_BARRIER((vader_struct_vader_front_resolver$ResolveState_t*) l0);
	vader_front_resolver$pop(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$warn_collision(void* l0, vader_string_t l1, void* l2) {
	int32_t l3, l4;
	void* l5 = NULL;
	void* l7 = NULL;
	vader_string_t l6 = 0;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l5, &l7, &l1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == 1395u) {
		l3 = INT32_C(-1);
	} else {
		l3 = vader_front_resolver$lookup_frame_index(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope, l1);
	}
	if ((l3 <= INT32_C(0))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_front_resolver$frame_count(((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_scope);
	l4 = vader_chk_sub(i32, t0, INT32_C(1));
	if (l3 == l4) {
		l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
		l6 = concat_3(1468u, l1, 1468u);
		l7 = toolchain_diagnostics$warning((uint8_t) 6, l2, l6);
		vader_array_push_ref((vader_array_t*) l5, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_front_resolver$ResolveState_t*) l0)->f_diags;
	l6 = concat_3(1468u, l1, 1468u);
	l7 = toolchain_diagnostics$warning((uint8_t) 5, l2, l6);
	vader_array_push_ref((vader_array_t*) l5, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$wildcard_ambiguities(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	int64_t l7, l8, l15, l16;
	vader_string_t l9 = 0;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 4u };
	void* gc_roots[21] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l10, &l11, &l12, &l13, &l14, &l17, &l20, &l21, &t4,
		&l9, &l18, &l19, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string___t* _a3_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a3_obj, 1653u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	t0 = vader_array_length(((vader_array_t*) l1));
	if ((t0 < INT64_C(2))) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l1;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l8)
		t1 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l8];
		l9 = t1.payload.s;
		l10 = std_collections$Map$std_core$Index$at__string__AnyObject(l0, l9);
		if (l10 == NULL) {
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = l10;
		l11 = std_collections$Map$std_core$Index$at__string__string__(l2, l9);
		l12 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l6)->f_collected)->f_symbols;
		l13 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l12)->f_ekeys;
		l14 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l12)->f_evals;
		l15 = INT64_C(0);
		l16 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l12)->f_size;
		while ((l15 < l16)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l15)
			t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l15];
			t2 = t1.payload.s;
			vader_array_t* _a6_slotarr = ((vader_array_t*) l14);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l15)
			l17 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l15);
			t3 = vader_front_resolver$wildcard_exposes(l17, l11);
			if (t3) {
				l18 = ((vader_struct_vader_core_symbol$Symbol_t*) l17)->f_name;
				t4 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l18);
				if (t4 == NULL) {
					l19 = ((vader_struct_vader_core_symbol$Symbol_t*) l17)->f_name;
					l20 = (void*) &vader_fn_static___lambda_vader_front_resolver_29;
					l21 = std_collections$get_or_put_with__string__string__(l4, l19, l20);
					t3 = std_core$$array$Contains$contains__string(l21, l9);
					if (!(t3)) {
						vader_array_push_scalar((vader_array_t*) l21, vader_box_string(1153u, l9));
					}
				}
			}
			l15 = (l15 + INT64_C(1));
			VADER_POLL()
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l6 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l10 = (void*) _a9_arr;
	vader_struct_std_collections$Map__string__string___t* _a10_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a10_obj, 1653u);
	_a10_obj->f_ekeys = l5;
	_a10_obj->f_evals = l6;
	_a10_obj->f_index = l10;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a10_obj;
	l6 = ((vader_struct_std_collections$Map__string__string___t*) l4)->f_ekeys;
	l10 = ((vader_struct_std_collections$Map__string__string___t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__string___t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l7)
		t1 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l7];
		l9 = t1.payload.s;
		vader_array_t* _a12_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l7);
		l18 = l9;
		l11 = l4;
		t0 = vader_array_length(((vader_array_t*) l11));
		if ((t0 >= INT64_C(2))) {
			std_collections$Map$std_core$IndexSet$set_at__string__string__(l5, l18, l11);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_resolver$wildcard_exposable(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(2);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(3);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(6);
}

bool vader_front_resolver$wildcard_exposes(void* l0, void* l1) {
	void* l2;
	vader_string_t l3;
	bool t0;
	t0 = vader_front_resolver$wildcard_exposable(((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_kind);
	if (t0) {
		if (((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_visibility != INT32_C(0)) {
			return false;
		}
		t0 = vader_core_symbol$is_compiler_decorator_symbol(l0);
		if (t0) {
			return false;
		}
		if (!(l1 == NULL)) {
			l2 = l1;
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
			t0 = std_core$$array$Contains$contains__string(l2, l3);
			return !(t0);
		}
		return true;
	}
	return false;
}

void* vader_front_resolver$wire_imports(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	int64_t l7, l8;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	bool l12;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l9, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string_t* _a3_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a3_obj, 1652u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l4 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l7];
		t1 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l9 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_module_name;
		l10 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_id;
		std_collections$Map$std_core$IndexSet$set_at__string__string(l3, l9, l10);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		t0 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l7];
		l9 = t0.payload.s;
		vader_array_t* _a7_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l7);
		l10 = l9;
		l11 = l4;
		if (l1 == NULL) {
			l12 = true;
		} else {
			l12 = std_collections$Set$std_core$Contains$contains__string(l1, l10);
		}
		if (l12) {
			vader_front_resolver$wire_module(l11, l3, l0, l2);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$wire_module(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	int64_t l7, l8;
	int32_t l9, l10;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t l20 = 0;
	vader_string_t l24 = 0;
	vader_string_t l25 = 0;
	vader_string_t l26 = 0;
	vader_string_t l30 = 0;
	vader_string_t l31 = 0;
	vader_box_t l14 = vader_box_null(), l17 = vader_box_null(), l18 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 20u, .natoms = 8u };
	void* gc_roots[31] = {
		&l14, &l17, &l18, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l15, &l16, &l19, &l21, &l22,
		&l23, &l27, &l28, &l29, &l32, &l33, &l34, &l12, &l13, &l20, &l24, &l25, &l26, &l30, &l31,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l0)->f_collected)->f_imports;
	l5 = ((vader_struct_std_collections$Map__i32__vader_front_resolver_ImportInfo_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__i32__vader_front_resolver_ImportInfo_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__i32__vader_front_resolver_ImportInfo_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l9 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l7];
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		l10 = l9;
		l11 = l4;
		l13 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l11)->f_path;
		l14 = std_collections$Map$std_core$Index$at__string__string(l1, l13);
		if (!(l14.tag == 0u)) {
			l12 = l14.payload.s;
			l16 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$LoadedProject_t*) l2)->f_modules, l12);
			if (!(l16 == NULL)) {
				l15 = l16;
				l17 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l11)->f_imported_name;
				l18 = l17;
				if (l17.tag == 0u) {
					std_collections$Map$std_core$IndexSet$set_at__i32__string(((vader_struct_vader_front_resolver$ImportTargetTable_t*) l3)->f_namespace_targets, l10, l12);
				} else {
					if (!(l17.tag == 1153u)) {
						vader_unreachable("non-exhaustive match (T3013 should have caught this)");
					}
					l19 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l15)->f_collected)->f_symbols;
					l20 = l18.payload.s;
					l21 = std_collections$Map$std_core$Index$at__string__AnyObject(l19, l20);
					if (l21 == NULL) {
						l22 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l2)->f_diags;
						l23 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l11)->f_binding_span;
						l24 = l18.payload.s;
						l25 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l11)->f_path;
						l26 = concat_5(1468u, l24, 1559u, l25, 1468u);
						l27 = toolchain_diagnostics$resolver_error((uint8_t) 2, l23, l26);
						vader_array_push_ref((vader_array_t*) l22, l27);
					} else {
						if (!((l21 != NULL && ((vader_obj_header_t*) l21)->type_index == 2177u))) {
							vader_unreachable("non-exhaustive match (T3013 should have caught this)");
						}
						if (((vader_struct_vader_core_symbol$Symbol_t*) l21)->f_visibility == INT32_C(1)) {
							l28 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l2)->f_diags;
							l29 = ((vader_struct_vader_front_resolver$ImportInfo_t*) l11)->f_binding_span;
							l30 = l18.payload.s;
							l31 = concat_3(1468u, l30, 1468u);
							l32 = toolchain_diagnostics$resolver_error((uint8_t) 7, l29, l31);
							vader_array_push_ref((vader_array_t*) l28, l32);
						} else {
							l33 = ((vader_struct_vader_front_resolver$ImportTargetTable_t*) l3)->f_symbol_targets;
							vader_struct_vader_front_resolver$SymbolTarget_t* _a2_obj = (vader_struct_vader_front_resolver$SymbolTarget_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SymbolTarget_t));
							vader_obj_header_init(_a2_obj, 2508u);
							_a2_obj->f_symbol = l21;
							_a2_obj->f_module_id = l12;
							l34 = (void*) _a2_obj;
							std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l33, l10, l34);
						}
					}
				}
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_resolver$wit_diagnostic(void* l0) {
	vader_string_t l1 = 0;
	int32_t l2, l3;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l4, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitSpan_t*) ((vader_struct_vader_core_wit$WitError_t*) l0)->f_span)->f_file;
	l2 = ((vader_struct_vader_core_wit$WitSpan_t*) ((vader_struct_vader_core_wit$WitError_t*) l0)->f_span)->f_line;
	l3 = ((vader_struct_vader_core_wit$WitSpan_t*) ((vader_struct_vader_core_wit$WitError_t*) l0)->f_span)->f_column;
	vader_struct_toolchain_span$Position_t* _a0_obj = (vader_struct_toolchain_span$Position_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Position_t));
	vader_obj_header_init(_a0_obj, 1975u);
	_a0_obj->f_file = l1;
	_a0_obj->f_offset = INT64_C(0);
	_a0_obj->f_line = l2;
	_a0_obj->f_column = l3;
	l4 = (void*) _a0_obj;
	vader_struct_toolchain_span$Span_t* _a1_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a1_obj, 1976u);
	_a1_obj->f_start = l4;
	_a1_obj->f_end = l4;
	l4 = (void*) _a1_obj;
	l1 = ((vader_struct_vader_core_wit$WitError_t*) l0)->f_message;
	t0 = toolchain_diagnostics$resolver_error((uint8_t) 38, l4, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_resolver$with_called_interfaces(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l2, &t1, &l0, &l1, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_core$$array$Into$into__vader_front_resolver_GeneratedSource(((vader_struct_vader_front_resolver$GeneratedCode_t*) l0)->f_sources);
	vader_struct___lambda_env_vader_front_resolver_1_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_1_t));
	vader_obj_header_init(_a0_obj, 1345u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1083u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_front_resolver_0;
	_a1_closure->env = t0;
	l3 = (void*) _a1_closure;
	t1 = std_iter$filter__AnyObject(l2, l3);
	l3 = t1.payload.obj;
	l4 = l0;
	l3 = std_iter$collect__vader_front_resolver_GeneratedSource(vader_ref_box(l3));
	l5 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) l4)->f_origins;
	l4 = ((vader_struct_vader_front_resolver$GeneratedCode_t*) l4)->f_shipped_interfaces;
	vader_struct_vader_front_resolver$GeneratedCode_t* _a2_obj = (vader_struct_vader_front_resolver$GeneratedCode_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$GeneratedCode_t));
	vader_obj_header_init(_a2_obj, 2474u);
	_a2_obj->f_sources = l3;
	_a2_obj->f_origins = l5;
	_a2_obj->f_shipped_interfaces = l4;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$with_compiler_stages(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$source_stages(l1);
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l0);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$with_crossing(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l4, l5;
	bool t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = __lambda_vader_front_resolver_30(l6);
		if (t0) {
			l7 = l6;
			vader_array_push_ref((vader_array_t*) l3, l7);
		}
		l5 = (l5 + INT64_C(1));
	}
	l2 = l3;
	t1 = vader_array_length(((vader_array_t*) l2));
	if (t1 == INT64_C(0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a2_arr = vader_array_reserve(457u, (int64_t) (INT64_C(1) + l4), VADER_ARRAY_KIND_REF, 1838u);
	l3 = (void*) _a2_arr;
	l6 = l0;
	l4 = vader_array_length(((vader_array_t*) l6));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		t0 = __lambda_vader_front_resolver_31(l7);
		if (t0) {
			l8 = l7;
			vader_array_push_ref((vader_array_t*) l3, l8);
		}
		l5 = (l5 + INT64_C(1));
	}
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l2);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$with_written_texts(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	bool l3;
	int64_t l4, l5, l10, l11;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 4u };
	void* gc_roots[13] = { &t2, &l0, &l1, &l2, &l6, &l7, &l8, &l9, &t0, &l12, &l13, &l14, &l15 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = false;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	{
		for (;;) {
			if ((l5 < l4)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
				t1 = __lambda_vader_front_resolver_8(t0);
				if (t1) {
					l5 = (l5 + INT64_C(1));
					continue;
				}
				l3 = false;
				goto end_9;
			}
			break;
		}
		l3 = true;
	} end_9: ;
	if (l3) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_host_std_core$Runtime$deep_copy__std_collections_Map_string__string_(l0);
	l6 = l1;
	l4 = vader_array_length(((vader_array_t*) l6));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_front_resolver$DiscoveredModule_t*) t0)->f_texts;
		l8 = ((vader_struct_std_collections$Map__string__string_t*) l7)->f_ekeys;
		l9 = ((vader_struct_std_collections$Map__string__string_t*) l7)->f_evals;
		l10 = INT64_C(0);
		l11 = ((vader_struct_std_collections$Map__string__string_t*) l7)->f_size;
		while ((l10 < l11)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
			t2 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l10];
			l12 = t2.payload.s;
			vader_array_t* _a3_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l10)
			t2 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l10];
			l13 = t2.payload.s;
			l14 = l12;
			l15 = l13;
			std_collections$Map$std_core$IndexSet$set_at__string__string(l2, l14, l15);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$without_tests(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	bool l3, l24;
	int64_t l4, l5, l9, l10, l29;
	vader_box_t l11 = vader_box_null(), l22 = vader_box_null();
	vader_string_t l12 = 0;
	vader_string_t l18 = 0;
	vader_string_t l20 = 0;
	vader_string_t l21 = 0;
	vader_string_t l23 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 20u, .natoms = 6u };
	void* gc_roots[28] = {
		&l11, &l22, &l0, &l2, &l6, &l7, &l8, &l13, &l14, &l15, &l16, &l17, &l19, &l25, &l26, &l27,
		&l28, &l30, &l31, &l32, &l33, &t0, &l1, &l12, &l18, &l20, &l21, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = false;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	{
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			t1 = __lambda_vader_front_resolver_22(t0);
			if (t1) {
				l3 = true;
				goto end_9;
			}
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
		l3 = false;
	} end_9: ;
	if (!(l3)) {
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l2 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l6 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l7 = (void*) _a3_arr;
		vader_struct_std_collections$Map__string__bool_t* _a4_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
		vader_obj_header_init(_a4_obj, 1633u);
		_a4_obj->f_ekeys = l2;
		_a4_obj->f_evals = l6;
		_a4_obj->f_index = l7;
		_a4_obj->f_mask = INT64_C(0);
		_a4_obj->f_grow_at = INT64_C(0);
		_a4_obj->f_size = INT64_C(0);
		_a4_obj->f_tombs = INT64_C(0);
		t0 = (void*) _a4_obj;
		vader_struct_std_collections$Set__string_t* _a5_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
		vader_obj_header_init(_a5_obj, 1746u);
		_a5_obj->f_inner = t0;
		l2 = (void*) _a5_obj;
		vader_array_t* _a6_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l6 = (void*) _a6_arr;
		vader_array_t* _a7_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l7 = (void*) _a7_arr;
		vader_array_t* _a8_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l8 = (void*) _a8_arr;
		vader_struct_std_collections$Map__string__bool_t* _a9_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
		vader_obj_header_init(_a9_obj, 1633u);
		_a9_obj->f_ekeys = l6;
		_a9_obj->f_evals = l7;
		_a9_obj->f_index = l8;
		_a9_obj->f_mask = INT64_C(0);
		_a9_obj->f_grow_at = INT64_C(0);
		_a9_obj->f_size = INT64_C(0);
		_a9_obj->f_tombs = INT64_C(0);
		t0 = (void*) _a9_obj;
		vader_struct_std_collections$Set__string_t* _a10_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
		vader_obj_header_init(_a10_obj, 1746u);
		_a10_obj->f_inner = t0;
		l6 = (void*) _a10_obj;
		vader_struct_vader_front_resolver$Untested_t* _a11_obj = (vader_struct_vader_front_resolver$Untested_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Untested_t));
		vader_obj_header_init(_a11_obj, 2514u);
		_a11_obj->f_files = l0;
		_a11_obj->f_cut = l2;
		_a11_obj->f_reached_by_tests = l6;
		t0 = (void*) _a11_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a12_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l6 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a14_arr;
	vader_struct_std_collections$Map__string__bool_t* _a15_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a15_obj, 1633u);
	_a15_obj->f_ekeys = l2;
	_a15_obj->f_evals = l6;
	_a15_obj->f_index = l7;
	_a15_obj->f_mask = INT64_C(0);
	_a15_obj->f_grow_at = INT64_C(0);
	_a15_obj->f_size = INT64_C(0);
	_a15_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a15_obj;
	vader_struct_std_collections$Set__string_t* _a16_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a16_obj, 1746u);
	_a16_obj->f_inner = t0;
	l2 = (void*) _a16_obj;
	l6 = l0;
	l4 = vader_array_length(((vader_array_t*) l6));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l5);
		l7 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l9 = vader_array_length(((vader_array_t*) l7));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a18_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l10)
			l8 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l10);
			t1 = toolchain_ast$decl_is_public(l8);
			if (!(t1)) {
				t1 = vader_front_resolver$declares_type(l8);
				if (t1) {
					l11 = vader_front_resolver$declared_name(l8);
					if (l11.tag == 0u) {
						l10 = (l10 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l12 = l11.payload.s;
					std_collections$add__string(l2, l12);
				}
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a19_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(384u, 0u, VADER_ARRAY_KIND_REF, 417u);
	l7 = (void*) _a20_arr;
	vader_array_t* _a21_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a21_arr;
	vader_struct_std_collections$Map__string__string___t* _a22_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a22_obj, 1653u);
	_a22_obj->f_ekeys = l6;
	_a22_obj->f_evals = l7;
	_a22_obj->f_index = l8;
	_a22_obj->f_mask = INT64_C(0);
	_a22_obj->f_grow_at = INT64_C(0);
	_a22_obj->f_size = INT64_C(0);
	_a22_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a22_obj;
	vader_array_t* _a23_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l7 = (void*) _a23_arr;
	vader_array_t* _a24_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l8 = (void*) _a24_arr;
	vader_array_t* _a25_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l13 = (void*) _a25_arr;
	l14 = l0;
	l4 = vader_array_length(((vader_array_t*) l14));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a26_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a26_slotarr->buf, vader_array_offset(_a26_slotarr) + (size_t) l5);
		l15 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t0)->f_program)->f_decls;
		l9 = vader_array_length(((vader_array_t*) l15));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a27_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l10)
			l16 = vader_array_ref_load_obj(_a27_slotarr->buf, vader_array_offset(_a27_slotarr) + (size_t) l10);
			vader_array_t* _a28_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
			l17 = (void*) _a28_arr;
			vader_front_reach$collect_names(l16, l17);
			l11 = vader_front_resolver$declared_name(l16);
			if (l11.tag == 0u) {
				l22 = vader_front_resolver$private_type_of(l16, l2);
				if (l22.tag == 0u) {
					vader_array_push_all((vader_array_t*) l13, (vader_array_t*) l17);
				} else {
					l23 = l22.payload.s;
					vader_front_reach$register_refs(l6, l23, l17);
				}
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l12 = l11.payload.s;
			vader_front_reach$register_refs(l6, l12, l17);
			t1 = vader_front_resolver$is_test(l16);
			if (t1) {
				l18 = l11.payload.s;
				vader_array_push_scalar((vader_array_t*) l8, vader_box_string(1153u, l18));
			} else {
				l3 = toolchain_ast$decl_is_public(l16);
				l19 = toolchain_ast$decl_decorators(l16);
				l20 = l11.payload.s;
				t1 = vader_front_reach$is_module_root(l3, l19, l20, l1);
				if (t1) {
					l21 = l11.payload.s;
					vader_array_push_scalar((vader_array_t*) l7, vader_box_string(1153u, l21));
				}
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l7 = vader_front_reach$bfs_reachable(l7, l13, l6);
	vader_array_t* _a29_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l13 = (void*) _a29_arr;
	l6 = vader_front_reach$bfs_reachable(l8, l13, l6);
	vader_array_t* _a30_arr = vader_array_new(754u, 0u, VADER_ARRAY_KIND_REF, 2506u);
	l8 = (void*) _a30_arr;
	vader_array_t* _a31_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l13 = (void*) _a31_arr;
	vader_array_t* _a32_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l14 = (void*) _a32_arr;
	vader_array_t* _a33_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l15 = (void*) _a33_arr;
	vader_struct_std_collections$Map__string__bool_t* _a34_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a34_obj, 1633u);
	_a34_obj->f_ekeys = l13;
	_a34_obj->f_evals = l14;
	_a34_obj->f_index = l15;
	_a34_obj->f_mask = INT64_C(0);
	_a34_obj->f_grow_at = INT64_C(0);
	_a34_obj->f_size = INT64_C(0);
	_a34_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a34_obj;
	vader_struct_std_collections$Set__string_t* _a35_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a35_obj, 1746u);
	_a35_obj->f_inner = t0;
	l13 = (void*) _a35_obj;
	vader_struct_vader_front_resolver$Untested_t* _a36_obj = (vader_struct_vader_front_resolver$Untested_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$Untested_t));
	vader_obj_header_init(_a36_obj, 2514u);
	_a36_obj->f_files = l8;
	_a36_obj->f_cut = l13;
	_a36_obj->f_reached_by_tests = l6;
	l8 = (void*) _a36_obj;
	l13 = l0;
	l4 = vader_array_length(((vader_array_t*) l13));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a37_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l5)
		l14 = vader_array_ref_load_obj(_a37_slotarr->buf, vader_array_offset(_a37_slotarr) + (size_t) l5);
		vader_array_t* _a38_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
		l15 = (void*) _a38_arr;
		l16 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l14)->f_program)->f_decls;
		l9 = vader_array_length(((vader_array_t*) l16));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a39_slotarr = ((vader_array_t*) l16);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l10)
			l17 = vader_array_ref_load_obj(_a39_slotarr->buf, vader_array_offset(_a39_slotarr) + (size_t) l10);
			t1 = vader_front_resolver$is_reached(l17, l6, l2);
			if (t1) {
				t1 = vader_front_resolver$is_reached(l17, l7, l2);
				l3 = !(t1);
			} else {
				l3 = false;
			}
			t1 = vader_front_resolver$is_test(l17);
			if (t1) {
				l24 = true;
			} else {
				l24 = l3;
			}
			if (l24) {
				l19 = ((vader_struct_vader_front_resolver$Untested_t*) l8)->f_cut;
				t0 = toolchain_ast$decl_span(l17);
				l12 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) t0)->f_start)->f_file;
				std_collections$add__string(l19, l12);
			} else {
				vader_array_push_ref((vader_array_t*) l15, l17);
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l25 = ((vader_struct_vader_front_resolver$Untested_t*) l8)->f_files;
		l26 = l14;
		l18 = ((vader_struct_vader_front_resolver$SourceFile_t*) l26)->f_path;
		l20 = ((vader_struct_vader_front_resolver$SourceFile_t*) l26)->f_content;
		l27 = ((vader_struct_vader_front_resolver$SourceFile_t*) l14)->f_program;
		l21 = ((vader_struct_toolchain_ast$Program_t*) l27)->f_file;
		l28 = ((vader_struct_toolchain_ast$Program_t*) l27)->f_span;
		l29 = ((vader_struct_toolchain_ast$Program_t*) l27)->f_id;
		l30 = ((vader_struct_toolchain_ast$Program_t*) l27)->f_module;
		vader_struct_toolchain_ast$Program_t* _a40_obj = (vader_struct_toolchain_ast$Program_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$Program_t));
		vader_obj_header_init(_a40_obj, 1894u);
		_a40_obj->f_file = l21;
		_a40_obj->f_span = l28;
		_a40_obj->f_id = l29;
		_a40_obj->f_module = l30;
		_a40_obj->f_decls = l15;
		l31 = (void*) _a40_obj;
		l32 = ((vader_struct_vader_front_resolver$SourceFile_t*) l26)->f_origins;
		vader_struct_vader_front_resolver$SourceFile_t* _a41_obj = (vader_struct_vader_front_resolver$SourceFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SourceFile_t));
		vader_obj_header_init(_a41_obj, 2506u);
		_a41_obj->f_path = l18;
		_a41_obj->f_content = l20;
		_a41_obj->f_program = l31;
		_a41_obj->f_origins = l32;
		l33 = (void*) _a41_obj;
		vader_array_push_ref((vader_array_t*) l25, l33);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$wrap_file(void* l0, vader_string_t l1, vader_box_t l2, void* l3, void* l4, void* l5, void* l6) {
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l24 = 0;
	vader_string_t l29 = 0;
	int64_t l14, l15, l25, l26, l28, l30, l31, l32, l33, l34;
	vader_box_t l19 = vader_box_null();
	bool l27;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 21u, .natoms = 6u };
	void* gc_roots[29] = {
		&l2, &l19, &l0, &l3, &l4, &l5, &l6, &l7, &l10, &l11, &l12, &l13, &l16, &l17, &l18, &l20,
		&l21, &l22, &l23, &l35, &l36, &l37, &t0, &l1, &l8, &l9, &l24, &l29, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program;
	l8 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_path;
	l9 = vader_front_resolver$imports_text(l0);
	l8 = vader_front_resolver$framed_source(3176u, l8, l1, l9);
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l10 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(731u, 0u, VADER_ARRAY_KIND_REF, 2461u);
	l11 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(464u, 0u, VADER_ARRAY_KIND_REF, 1861u);
	l12 = (void*) _a3_arr;
	l13 = ((vader_struct_toolchain_ast$Program_t*) l7)->f_decls;
	l14 = vader_array_length(((vader_array_t*) l13));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l15)
		l16 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l15);
		if ((l16 != NULL && ((vader_obj_header_t*) l16)->type_index == 1861u)) {
			l17 = l16;
			l18 = vader_front_resolver$interceptions_of(l7, l1, l17, l3, l4);
			t1 = std_core$is_empty__vader_front_resolver_Interception(l18);
			if (t1) {
				l15 = (l15 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l19 = vader_front_resolver$refusal(l17, l18);
			if (l19.tag == 0u) {
				l23 = ((vader_struct_toolchain_ast$FnDecl_t*) l17)->f_return_type;
				if (l23 == NULL) {
					l15 = (l15 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l22 = l23;
				t2 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_path;
				l24 = vader_front_resolver$source_file_name(t2, l2);
				l25 = INT64_C(1);
				l26 = vader_array_length(((vader_array_t*) l18));
				l27 = (l25 <= l26);
				while (l27) {
					l28 = std_string__builder$byte_len(l10);
					l29 = vader_front_resolver$layer_text(l0, l1, l24, l17, l22, l18, l25);
					std_string__builder$append(l10, l29);
					l30 = vader_chk_add(i64, (int64_t) vader_string_byte_len(l8), l28);
					l31 = (int64_t) vader_string_byte_len(l8);
					l32 = std_string__builder$byte_len(l10);
					l33 = vader_chk_add(i64, l31, l32);
					l34 = vader_chk_sub(i64, l25, INT64_C(1));
					vader_array_t* _a5_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l34)
					l35 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l34);
					l36 = vader_front_resolver$layer_origin(l17, l35);
					vader_struct_vader_front_resolver$CodeOrigin_t* _a6_obj = (vader_struct_vader_front_resolver$CodeOrigin_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$CodeOrigin_t));
					vader_obj_header_init(_a6_obj, 2461u);
					_a6_obj->f_start = l30;
					_a6_obj->f_end = l33;
					_a6_obj->f_origin = l36;
					l37 = (void*) _a6_obj;
					vader_array_push_ref((vader_array_t*) l11, l37);
					l27 = (l25 < l26);
					l25 = (l25 + INT64_C(1));
					VADER_POLL()
				}
				vader_array_push_ref((vader_array_t*) l12, l17);
			} else {
				l20 = ((vader_struct_toolchain_ast$FnDecl_t*) l17)->f_name_span;
				l9 = l19.payload.s;
				l21 = toolchain_diagnostics$resolver_error((uint8_t) 36, l20, l9);
				vader_array_push_ref((vader_array_t*) l6, l21);
				l15 = (l15 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	t1 = std_core$is_empty__toolchain_ast_FnDecl(l12);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l9 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_path;
	l9 = vader_front_resolver$generated_file(3176u, l9);
	l24 = std_string__builder$StringBuilder$std_core$Display$to_string(l10);
	l8 = concat_2(l8, l24);
	l7 = toolchain_parser$parse_compiler_written(l8, l9);
	l10 = ((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_errors;
	vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l10);
	toolchain_parser$assign_program_ids(((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_program, l5);
	l13 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_program)->f_decls;
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l16 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l17 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l18 = (void*) _a9_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a10_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a10_obj, 1628u);
	_a10_obj->f_ekeys = l16;
	_a10_obj->f_evals = l17;
	_a10_obj->f_index = l18;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	l16 = (void*) _a10_obj;
	l14 = vader_array_length(((vader_array_t*) l13));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l15)
		l17 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l15);
		if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 1861u)) {
			l18 = __lambda_vader_front_resolver_21(l17);
			l24 = (((vader_obj_header_t*) l18)->type_index == 1193u ? ((vader_struct___Tuple_string_AnyObject_25c8724d_t*) l18)->f__0 : ((vader_struct___Tuple_2_2712f85c52d9fc61_t*) l18)->f__0);
			l20 = (((vader_obj_header_t*) l18)->type_index == 1193u ? ((vader_struct___Tuple_string_AnyObject_25c8724d_t*) l18)->f__1 : ((vader_struct___Tuple_2_2712f85c52d9fc61_t*) l18)->f__1);
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l16, l24, l20);
		}
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	l10 = l16;
	l14 = vader_array_length(((vader_array_t*) l12));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l15)
		l13 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l15);
		l24 = ((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_name;
		l16 = std_collections$Map$std_core$Index$at__string__AnyObject(l10, l24);
		if (!(l16 == NULL)) {
			l17 = l16;
			l18 = ((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_doc;
			VADER_SATB_REF((vader_struct_toolchain_ast$FnDecl_t*) l17, ((vader_struct_toolchain_ast$FnDecl_t*) l17)->f_doc);
			((vader_struct_toolchain_ast$FnDecl_t*) l17)->f_doc = l18;
			VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnDecl_t*) l17);
		}
		t2 = ((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_name;
		l29 = vader_core_mangle$generated_name(t2, (uint8_t) 0);
		VADER_SATB_ATOM((vader_struct_toolchain_ast$FnDecl_t*) l13, ((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_name);
		((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_name = l29;
		((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_visibility = (uint8_t) 1;
		VADER_SATB_REF((vader_struct_toolchain_ast$FnDecl_t*) l13, ((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_doc);
		((vader_struct_toolchain_ast$FnDecl_t*) l13)->f_doc = vader_box_obj(0u, NULL).payload.obj;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnDecl_t*) l13);
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	l7 = ((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_program;
	vader_struct_vader_front_resolver$SourceFile_t* _a13_obj = (vader_struct_vader_front_resolver$SourceFile_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$SourceFile_t));
	vader_obj_header_init(_a13_obj, 2506u);
	_a13_obj->f_path = l9;
	_a13_obj->f_content = l8;
	_a13_obj->f_program = l7;
	_a13_obj->f_origins = l11;
	t0 = (void*) _a13_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_resolver$write_call(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_box_t t0 = vader_box_null(), t1 = vader_box_null();
	void* t2 = NULL;
	bool t3;
	vader_string_t t4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[10] = { &t0, &t1, &l0, &l1, &l2, &l3, &t2, &l4, &l5, &t4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$$array$Into$into__toolchain_ast_FnParam(((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l1)->f_decl)->f_params);
	t1 = std_iter$indexed__AnyObject(t0);
	l2 = t1.payload.obj;
	vader_struct___lambda_env_vader_front_resolver_52_t* _a0_obj = (vader_struct___lambda_env_vader_front_resolver_52_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_52_t));
	vader_obj_header_init(_a0_obj, 1359u);
	_a0_obj->f_cap_0 = l1;
	t2 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1035u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_front_resolver_51;
	_a1_closure->env = t2;
	l3 = (void*) _a1_closure;
	t0 = std_iter$map__AnyObject__string(vader_ref_box(l2), l3);
	l2 = t0.payload.obj;
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l1)->f_decl)->f_name;
	l5 = std_string$join_1(vader_ref_box(l2), 499u);
	l4 = concat_4(l4, 429u, l5, 449u);
	l5 = ((vader_struct_vader_front_resolver$PublishedFunction_t*) l1)->f_name;
	l5 = concat_3(26u, l5, 361u);
	std_string__builder$append(l0, l5);
	t3 = vader_front_resolver$returns_value(l1);
	if (!(t3)) {
		l5 = vader_front_resolver$answer_name(l1);
		l5 = concat_5(4371u, l4, 5u, l5, 442u);
		std_string__builder$append(l0, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t4 = vader_front_resolver$answer_name(l1);
	l4 = concat_4(t4, 443u, l4, 450u);
	std_string__builder$append(l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_empty_impl(void* l0, vader_string_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l2, &l3, &l5, &l6, &l1, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l3)->f_name;
	t0 = vader_front_resolver$impl_head(l1, l2, l4);
	l4 = concat_2(t0, 345u);
	vader_front_resolver$write_line(l0, l4);
	l5 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_anchors;
	l6 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l3)->f_span;
	vader_array_push_ref((vader_array_t*) l5, l6);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_enum_impls(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	int64_t l4, l5, l12, l13;
	vader_string_t l7 = 0;
	vader_string_t l10 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 6u };
	void* gc_roots[17] = {
		&l0, &l1, &l2, &l3, &l6, &l8, &l9, &l11, &l14, &l18, &l19, &l7, &l10, &l15, &l16, &l17, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l2;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l6)->f_name;
		t1 = vader_front_resolver$is_written_out(t0);
		if (t1) {
			t0 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l6)->f_name;
			if (t0 == 851u) {
				l9 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l6)->f_span;
				vader_front_resolver$refuse(l0, l9, 2834u);
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			t0 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_name;
			l10 = concat_2(t0, 207u);
			vader_front_resolver$write_line(l0, l10);
			l11 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_variants;
			l12 = vader_array_length(((vader_array_t*) l11));
			l13 = INT64_C(0);
			while ((l13 < l12)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l13)
				l14 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l13);
				l15 = ((vader_struct_toolchain_ast$EnumVariant_t*) l14)->f_name;
				l16 = ((vader_struct_toolchain_ast$EnumVariant_t*) l14)->f_name;
				l17 = concat_5(38u, l15, 82u, l16, 358u);
				vader_front_resolver$write_line(l0, l17);
				l13 = (l13 + INT64_C(1));
				VADER_POLL()
			}
			vader_front_resolver$write_line(l0, 4381u);
			l18 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_anchors;
			l19 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l6)->f_span;
			vader_array_push_ref((vader_array_t*) l18, l19);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_name;
		vader_array_t* _a2_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
		l8 = (void*) _a2_arr;
		vader_front_resolver$write_empty_impl(l0, l7, l8, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_equality(void* l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 4u };
	void* gc_roots[8] = { &l0, &l2, &l4, &l7, &l1, &l3, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty__toolchain_ast_StructField(l2);
	if (t0) {
		l3 = concat_2(l1, 320u);
		vader_front_resolver$write_line(l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_front_resolver$write_line(l0, l1);
	l3 = 0u;
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		l8 = vader_front_resolver$field_equality(l7);
		l9 = concat_3(24u, l3, l8);
		vader_front_resolver$write_field_line(l0, l9, l7);
		l3 = 407u;
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_field_line(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	int64_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l5, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_front_resolver$write_line(l0, l1);
	l3 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_lines;
	l4 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_height;
	l5 = ((vader_struct_toolchain_ast$StructField_t*) l2)->f_span;
	vader_struct_toolchain_stage$LineAnchor_t* _a0_obj = (vader_struct_toolchain_stage$LineAnchor_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$LineAnchor_t));
	vader_obj_header_init(_a0_obj, 1983u);
	_a0_obj->f_line = l4;
	_a0_obj->f_span = l5;
	l5 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l3, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_import(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_3(738u, l1, 364u);
	std_string__builder$append(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_imports(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l13 = NULL;
	int64_t l3, l4, l5, l7, l10, l11, l12, l14, l16;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l15 = 0;
	vader_string_t l17 = 0;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 5u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l6, &l13, &l8, &l9, &l15, &l17, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$PublishedFunction_t*) l1)->f_decl)->f_params;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l7 = l3;
		l8 = ((vader_struct_vader_front_resolver$PublishedFunction_t*) l1)->f_name;
		l9 = ((vader_struct_toolchain_ast$FnParam_t*) l6)->f_name;
		l10 = (int64_t) vader_string_byte_len(l8);
		l11 = (int64_t) vader_string_byte_len(l9);
		l12 = (l10 + l11);
		l13 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l12));
		l14 = INT64_C(0);
		l14 = std_core$write_string_at(l13, l14, l8);
		l14 = std_core$write_string_at(l13, l14, 607u);
		l14 = std_core$write_int(l13, l14, l7);
		l14 = std_core$write_string_at(l13, l14, 607u);
		l14 = std_core$write_string_at(l13, l14, l9);
		l15 = std_core$finish_buffer(l13, l14);
		vader_front_resolver$write_import(l0, l15);
		l16 = vader_chk_add(i64, l7, INT64_C(1));
		t0 = vader_front_resolver$argument_name(l1, l16);
		l17 = concat_2(t0, 99u);
		std_string__builder$append(l0, l17);
		l3 = vader_chk_add(i64, l3, INT64_C(1));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l8 = ((vader_struct_vader_front_resolver$PublishedFunction_t*) l1)->f_name;
	vader_front_resolver$write_import(l0, l8);
	t1 = vader_front_resolver$returns_value(l1);
	if (t1) {
		l8 = 533u;
	} else {
		l8 = 0u;
	}
	t0 = vader_front_resolver$answer_name(l1);
	l8 = concat_4(t0, 98u, l8, 454u);
	std_string__builder$append(l0, l8);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_line(void* l0, vader_string_t l1) {
	int64_t l2;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	std_string__builder$append(((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_text, l1);
	std_string__builder$append(((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_text, 2u);
	t0 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_height;
	l2 = vader_chk_add(i64, t0, INT64_C(1));
	((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_height = l2;
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_members(void* l0, void* l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	void* l5 = NULL;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l5, &l7, &l4, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
	l5 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_type_params;
	l6 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l2)->f_name;
	l6 = concat_2(1333u, l6);
	t0 = vader_front_resolver$impl_head(l4, l5, l6);
	l4 = concat_2(t0, 80u);
	t0 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l2)->f_name;
	if (t0 == 851u) {
		vader_front_resolver$write_equality(l0, l4, l3);
	} else {
		l6 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
		vader_front_resolver$write_rendering(l0, l4, l6, l3);
	}
	l5 = ((vader_struct_vader_front_resolver$AutoImpls_t*) l0)->f_anchors;
	l7 = ((vader_struct_vader_front_resolver$AskedTrait_t*) l2)->f_span;
	vader_array_push_ref((vader_array_t*) l5, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_rendering(void* l0, vader_string_t l1, vader_string_t l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l6, l7;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 6u };
	void* gc_roots[10] = { &l0, &l3, &l5, &l8, &l1, &l2, &l4, &l9, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty__toolchain_ast_StructField(l3);
	if (t0) {
		l4 = concat_4(l1, 58u, l2, 346u);
		vader_front_resolver$write_line(l0, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = concat_4(l1, 58u, l2, 342u);
	vader_front_resolver$write_line(l0, l4);
	l4 = 0u;
	l5 = l3;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l9 = ((vader_struct_toolchain_ast$StructField_t*) l8)->f_name;
		l10 = ((vader_struct_toolchain_ast$StructField_t*) l8)->f_name;
		l11 = concat_6(36u, l4, l9, 642u, l10, 4386u);
		vader_front_resolver$write_field_line(l0, l11, l8);
		l4 = 499u;
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_front_resolver$write_line(l0, 37u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_resolver$write_struct_impls(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l5, l6;
	vader_string_t l9 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l10, &l11, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		t0 = __lambda_vader_front_resolver_49(l7);
		if (t0) {
			l8 = l7;
			l9 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
			l10 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_type_params;
			vader_front_resolver$write_empty_impl(l0, l9, l10, l8);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l7 = l2;
	vader_array_t* _a1_arr = vader_array_new(729u, 0u, VADER_ARRAY_KIND_REF, 2458u);
	l8 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l7));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		t0 = __lambda_vader_front_resolver_50(l10);
		if (t0) {
			l11 = l10;
			vader_array_push_ref((vader_array_t*) l8, l11);
		}
		l6 = (l6 + INT64_C(1));
	}
	l4 = l8;
	t0 = std_core$is_empty__vader_front_resolver_AskedTrait(l4);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l8 = vader_front_resolver$fields_of(l0, l1, l3);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = l8;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		l8 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
		vader_front_resolver$write_members(l0, l1, l8, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_front_resolver$writes_given(void* l0, vader_string_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	int64_t l5, l6, l8, l9, l14, l15;
	bool l13;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l2, &l3, &l4, &l7, &l10, &l11, &l12, &l16, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		l7 = toolchain_ast$decl_decorators(t0);
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
			l10 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
			l11 = l2;
			vader_struct___lambda_env_vader_front_resolver_18_t* _a2_obj = (vader_struct___lambda_env_vader_front_resolver_18_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_resolver_18_t));
			vader_obj_header_init(_a2_obj, 1348u);
			_a2_obj->f_cap_0 = l0;
			_a2_obj->f_cap_1 = l1;
			_a2_obj->f_cap_2 = l10;
			_a2_obj->f_cap_3 = l3;
			l12 = (void*) _a2_obj;
			l13 = false;
			l14 = vader_array_length(((vader_array_t*) l11));
			l15 = INT64_C(0);
			{
				while ((l15 < l14)) {
					vader_array_t* _a3_slotarr = ((vader_array_t*) l11);
					VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l15)
					l16 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l15);
					t1 = __lambda_vader_front_resolver_17(l12, l16);
					if (t1) {
						l13 = true;
						goto end_45;
					}
					l15 = (l15 + INT64_C(1));
					VADER_POLL()
				}
				l13 = false;
			} end_45: ;
			if (l13) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* vader_front_resolver$written_module(void* l0, vader_box_t l1, vader_string_t l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l11 = 0;
	uint8_t l12;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 8u, .natoms = 5u };
	void* gc_roots[15] = {
		&l1, &t1, &l0, &l3, &l4, &l5, &l6, &l9, &l10, &t0, &l2, &l7, &l8, &l11, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_front_resolver$ModuleServer_t*) l0)->f_roots;
	vader_struct_vader_front_resolver$LoadFiles_t* _a0_obj = (vader_struct_vader_front_resolver$LoadFiles_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$LoadFiles_t));
	vader_obj_header_init(_a0_obj, 2484u);
	_a0_obj->f_overlay = l3;
	l6 = (void*) _a0_obj;
	vader_struct_toolchain_stage$ModuleRequest_t* _a1_obj = (vader_struct_toolchain_stage$ModuleRequest_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$ModuleRequest_t));
	vader_obj_header_init(_a1_obj, 1984u);
	_a1_obj->f_name = l2;
	_a1_obj->f_roots = l5;
	_a1_obj->f_files = vader_ref_box(l6);
	t0 = (void*) _a1_obj;
	t1 = toolchain_stage$Stage$run$$dispatch(l1, vader_ref_box(t0));
	l6 = t1.payload.obj;
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = l6;
	l6 = ((vader_struct_toolchain_stage$ModuleSource_t*) l5)->f_diagnostics;
	vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l6);
	t1 = toolchain_stage$Stage$describe$$dispatch(l1);
	l7 = ((vader_struct_toolchain_stage$ModuleSpec_t*) t1.payload.obj)->f_name;
	l8 = vader_front_resolver$generated_file(l7, l2);
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l9 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l10 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__string_t* _a5_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a5_obj, 1652u);
	_a5_obj->f_ekeys = l6;
	_a5_obj->f_evals = l9;
	_a5_obj->f_index = l10;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a5_obj;
	t2 = ((vader_struct_toolchain_stage$ModuleSource_t*) l5)->f_text;
	if (t2 != 0u) {
		l11 = ((vader_struct_toolchain_stage$ModuleSource_t*) l5)->f_text;
		l7 = vader_front_resolver$framed_source(l7, l2, l2, l11);
		std_collections$Map$std_core$IndexSet$set_at__string__string(l6, l8, l7);
	}
	vader_array_t* _a6_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a6_arr->buf)[vader_array_offset(_a6_arr) + 0u] = vader_box_string(1153u, l8);
	l9 = (void*) _a6_arr;
	t3 = ((vader_struct_toolchain_stage$ModuleSource_t*) l5)->f_of_toolchain;
	if (t3) {
		l12 = (uint8_t) 1;
		vader_struct_vader_front_resolver$DiscoveredModule_t* _a7_obj = (vader_struct_vader_front_resolver$DiscoveredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DiscoveredModule_t));
		vader_obj_header_init(_a7_obj, 2467u);
		_a7_obj->f_name = l2;
		_a7_obj->f_folder = l8;
		_a7_obj->f_files = l9;
		_a7_obj->f_origin = l12;
		_a7_obj->f_texts = l6;
		t0 = (void*) _a7_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = (uint8_t) 0;
	vader_struct_vader_front_resolver$DiscoveredModule_t* _a8_obj = (vader_struct_vader_front_resolver$DiscoveredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$DiscoveredModule_t));
	vader_obj_header_init(_a8_obj, 2467u);
	_a8_obj->f_name = l2;
	_a8_obj->f_folder = l8;
	_a8_obj->f_files = l9;
	_a8_obj->f_origin = l12;
	_a8_obj->f_texts = l6;
	t0 = (void*) _a8_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_resolver$written_origin(void* l0, vader_string_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	int64_t l6, l7;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_box_t l16 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 11u, .natoms = 5u };
	void* gc_roots[17] = {
		&l16, &l0, &l2, &l3, &l4, &l5, &l8, &l9, &l10, &l15, &l17, &t0, &l1, &l11, &l12, &l13, &l14,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_ast$Decorator_t*) l2)->f_qualifier;
	if (l4 == NULL) {
		l11 = ((vader_struct_toolchain_ast$Decorator_t*) l2)->f_name;
		l5 = vader_front_resolver$declared_in(l3, l1, l11);
		if (!(l5 == NULL)) {
			{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l8));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
			l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1871u)) {
				l10 = l9;
				l15 = ((vader_struct_toolchain_ast$ImportDecl_t*) l10)->f_binding;
				l13 = ((vader_struct_toolchain_ast$Decorator_t*) l2)->f_name;
				l16 = vader_front_resolver$declared_name_through(l15, l13);
				if (l16.tag == 0u) {
					l7 = (l7 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l12 = l16.payload.s;
				l14 = ((vader_struct_toolchain_ast$ImportDecl_t*) l10)->f_path;
				l17 = vader_front_resolver$declared_in(l3, l14, l12);
				if (!(l17 == NULL)) {
					{ void* __vret = l17; vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1871u)) {
			l9 = l8;
			l10 = ((vader_struct_toolchain_ast$ImportDecl_t*) l9)->f_binding;
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 1887u)) {
				l11 = ((vader_struct_toolchain_ast$NamedNamespaceImport_t*) l10)->f_name;
				l12 = ((vader_struct_toolchain_ast$IdentExpr_t*) l4)->f_name;
				if (l11 == l12) {
					l13 = ((vader_struct_toolchain_ast$ImportDecl_t*) l9)->f_path;
					l14 = ((vader_struct_toolchain_ast$Decorator_t*) l2)->f_name;
					t0 = vader_front_resolver$declared_in(l3, l13, l14);
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}
