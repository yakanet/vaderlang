#include "bootstrap.split.h"

/* vtable dispatchers */
vader_box_t std_core$Iterator$next$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1766u: return vader_ref_box(std_core$__gen_state_std_core_0$Iterator$next(recv.payload.obj));
		case 1767u: return vader_ref_box(std_core$__gen_state_std_core_1$Iterator$next(recv.payload.obj));
		case 1778u: return vader_ref_box(std_core$__gen_state_std_core_2$Iterator$next(recv.payload.obj));
		case 1779u: return std_core$__gen_state_std_core_3$Iterator$next(recv.payload.obj);
		case 1780u: return std_core$__gen_state_std_core_4$Iterator$next(recv.payload.obj);
		case 1781u: return std_core$__gen_state_std_core_5$Iterator$next(recv.payload.obj);
		case 1782u: return vader_ref_box(std_core$__gen_state_std_core_6$Iterator$next(recv.payload.obj));
		case 1783u: return vader_ref_box(std_core$__gen_state_std_core_7$Iterator$next(recv.payload.obj));
		case 1784u: return vader_ref_box(std_core$__gen_state_std_core_8$Iterator$next(recv.payload.obj));
		case 1785u: return std_core$__gen_state_std_core_9$Iterator$next(recv.payload.obj);
		case 1768u: return vader_ref_box(std_core$__gen_state_std_core_10$Iterator$next(recv.payload.obj));
		case 1769u: return vader_ref_box(std_core$__gen_state_std_core_11$Iterator$next(recv.payload.obj));
		case 1770u: return vader_ref_box(std_core$__gen_state_std_core_12$Iterator$next(recv.payload.obj));
		case 1771u: return vader_ref_box(std_core$__gen_state_std_core_13$Iterator$next(recv.payload.obj));
		case 1772u: return vader_ref_box(std_core$__gen_state_std_core_14$Iterator$next(recv.payload.obj));
		case 1773u: return vader_ref_box(std_core$__gen_state_std_core_15$Iterator$next(recv.payload.obj));
		case 1774u: return vader_ref_box(std_core$__gen_state_std_core_16$Iterator$next(recv.payload.obj));
		case 1775u: return vader_ref_box(std_core$__gen_state_std_core_17$Iterator$next(recv.payload.obj));
		case 1776u: return vader_ref_box(std_core$__gen_state_std_core_18$Iterator$next(recv.payload.obj));
		case 1777u: return std_core$__gen_state_std_core_19$Iterator$next(recv.payload.obj);
		case 1759u: return std_core$Range$Iterator$next__i64(recv.payload.obj);
		case 1807u: return std_string$StringChars$std_core$Iterator$next(recv.payload.obj);
		case 1751u: return vader_ref_box(std_collections$__gen_state_std_collections_2$Iterator$next(recv.payload.obj));
		case 1801u: return vader_ref_box(std_iter$__gen_state_std_iter_8$Iterator$next(recv.payload.obj));
		case 1793u: return vader_ref_box(std_iter$__gen_state_std_iter_0$Iterator$next(recv.payload.obj));
		case 1798u: return vader_ref_box(std_iter$__gen_state_std_iter_5$Iterator$next(recv.payload.obj));
		case 1797u: return std_iter$__gen_state_std_iter_4$Iterator$next(recv.payload.obj);
		case 1799u: return std_iter$__gen_state_std_iter_6$Iterator$next(recv.payload.obj);
		case 1800u: return std_iter$__gen_state_std_iter_7$Iterator$next(recv.payload.obj);
		case 1795u: return vader_ref_box(std_iter$__gen_state_std_iter_2$Iterator$next(recv.payload.obj));
		case 1796u: return std_iter$__gen_state_std_iter_3$Iterator$next(recv.payload.obj);
		case 1794u: return std_iter$__gen_state_std_iter_1$Iterator$next(recv.payload.obj);
		case 1824u: return vader_ref_box(toolchain_ast$$genstate_decorator_sites$Iterator$next(recv.payload.obj));
		default: vader_unreachable("vtable miss in std_core$Iterator.next");
	}
	vader_unreachable("vtable miss in std_core$Iterator.next");
}

uint64_t std_core$Hash$hash$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1149u: return std_core$i8$Hash$hash(((int8_t) recv.payload.i));
		case 1150u: return std_core$i16$Hash$hash(((int16_t) recv.payload.i));
		case 1156u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1157u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 1158u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1159u: return std_core$u16$Hash$hash(((uint16_t) recv.payload.i));
		case 1160u: return std_core$u32$Hash$hash(((uint32_t) recv.payload.i));
		case 1161u: return std_core$u64$Hash$hash(((uint64_t) recv.payload.i));
		case 1152u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 1153u: return std_core$string$Hash$hash(recv.payload.s);
		case 2919u: return vader_vm$Scalar$std_core$Hash$hash(recv.payload.obj);
		case 1976u: return toolchain_span$Span$std_core$Hash$hash(recv.payload.obj);
		case 1136u: return vader_midir$BlockId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 1137u: return vader_midir$LocalId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 1142u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 1144u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1145u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 1147u: return std_core$string$Hash$hash(recv.payload.s);
		case 1114u: return std_core$string$Hash$hash(recv.payload.s);
		case 1124u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1123u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1133u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1132u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1126u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1116u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1135u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1134u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1125u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1122u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1140u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1117u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1146u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1115u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1148u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1120u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1119u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1121u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1139u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1127u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1138u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1129u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1130u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 1131u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1128u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		default: vader_unreachable("vtable miss in std_core$Hash.hash");
	}
	vader_unreachable("vtable miss in std_core$Hash.hash");
}

bool std_core$Equals$equals$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1756u: return std_core$CResource$Equals$equals$guard(recv.payload.obj, a0);
		case 1149u: return std_core$i8$Equals$equals$guard(((int8_t) recv.payload.i), a0);
		case 1150u: return std_core$i16$Equals$equals$guard(((int16_t) recv.payload.i), a0);
		case 1156u: return std_core$i32$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1157u: return std_core$i64$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 1158u: return std_core$u8$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1159u: return std_core$u16$Equals$equals$guard(((uint16_t) recv.payload.i), a0);
		case 1160u: return std_core$u32$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 1161u: return std_core$u64$Equals$equals$guard(((uint64_t) recv.payload.i), a0);
		case 1162u: return std_core$f32$Equals$equals$guard(((float) recv.payload.f), a0);
		case 1163u: return std_core$f64$Equals$equals$guard(((double) recv.payload.f), a0);
		case 1151u: return std_core$bool$Equals$equals$guard(recv.payload.b, a0);
		case 1152u: return std_core$char$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 1153u: return std_core$string$Equals$equals$guard(recv.payload.s, a0);
		case 1115u: return std_console$Stream$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1116u: return std_target$Os$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1117u: return system_posix$Fd$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1126u: return vader_core_wit$WitScalar$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1132u: return vader_front_resolver$ConstLocal$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2883u: return vader_support_target$Target$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1133u: return vader_front_typecheck$ConstState$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1134u: return vader_lower$ArrayOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1135u: return vader_lower$CellScalar$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1123u: return vader_core_bytecode$IntrinsicId$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1122u: return vader_core_bytecode$ConvertTarget$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1124u: return vader_core_bytecode$RuntimeService$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1125u: return vader_core_bytecode$ValType$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1140u: return vader_support_profile$ProfPhase$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2919u: return vader_vm$Scalar$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1144u: return vader_vm$I32Val$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1145u: return vader_vm$I64Val$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 1143u: return vader_vm$F64Val$Equals$equals$guard(((double) recv.payload.f), a0);
		case 1147u: return vader_vm$StringVal$Equals$equals$guard(recv.payload.s, a0);
		case 1141u: return vader_vm$BoolVal$Equals$equals$guard(recv.payload.b, a0);
		case 1142u: return vader_vm$CharVal$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 1148u: return vader_vm$ValueOrder$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1146u: return vader_vm$RegOp$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1811u: return std_task$Task$std_core$Equals$equals__AnyObject$guard(recv.payload.obj, a0);
		case 1976u: return toolchain_span$Span$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1119u: return toolchain_ast$BinaryOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1120u: return toolchain_ast$CompilerDecorator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1121u: return toolchain_ast$CompilerIntrinsic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1114u: return json$JsonString$Equals$equals$guard(recv.payload.s, a0);
		case 1113u: return json$JsonNumber$Equals$equals$guard(((double) recv.payload.f), a0);
		case 1112u: return json$JsonBool$Equals$equals$guard(recv.payload.b, a0);
		case 1136u: return vader_midir$BlockId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1137u: return vader_midir$LocalId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1139u: return vader_midir_select$SlotWidth$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1127u: return vader_emit_c_ast$CBinaryOperator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1138u: return vader_midir_ranges$Arithmetic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1130u: return vader_front_effects$PartPath$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 1128u: return vader_front_effects$Effect$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1129u: return vader_front_effects$FrozenKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1131u: return vader_front_effects$TouchKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		default: vader_unreachable("vtable miss in std_core$Equals.equals");
	}
	vader_unreachable("vtable miss in std_core$Equals.equals");
}

vader_box_t toolchain_stage$Stage$describe$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 2460u: return vader_ref_box(vader_front_resolver$AutoStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2495u: return vader_ref_box(vader_front_resolver$PublishedStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2499u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2500u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2510u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2515u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2857u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2858u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2859u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2861u: return vader_ref_box(vader_pipeline_check$MainSignature$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2864u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2865u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2866u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2867u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2868u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$describe(recv.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
}

vader_box_t toolchain_stage$Stage$run$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 2460u: return vader_ref_box(vader_front_resolver$AutoStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2495u: return vader_ref_box(vader_front_resolver$PublishedStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2499u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2500u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2510u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2515u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2857u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2858u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2859u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2861u: return vader_ref_box(vader_pipeline_check$MainSignature$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2864u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2865u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2866u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2867u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2868u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.run");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.run");
}

vader_box_t toolchain_stage$BuildFiles$read_text$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 2484u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$read_text(recv.payload.obj, a0.payload.s);
		default: vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
	}
	vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
}

void* toolchain_stage$BuildFiles$list_folder$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 2484u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$list_folder(recv.payload.obj, a0.payload.s);
		default: vader_unreachable("vtable miss in toolchain_stage$BuildFiles.list_folder");
	}
	vader_unreachable("vtable miss in toolchain_stage$BuildFiles.list_folder");
}

int main(int argc, char** argv) {
	vader_atom_init_with_comptime(vader_atom_comptime_table, VADER_COMPTIME_ATOM_COUNT);
	vader_gc_top = &vader_global_frame;
	atexit(vader_atom_shutdown);
	atexit(vader_gc_shutdown);
	vader_gc_init();
	void* __args = (void*) vader_runtime_argv(argc, argv, 417u, 1153u);
	return vader_scheduler_exit((int) vader_bootstrap$main(__args));
}

#if defined(_WIN32)

int wmain(int argc, wchar_t** argv) {
	return main(argc, vader_runtime_utf8_argv(argc, argv));
}

#endif
