#include "bootstrap.split.h"

/* vtable dispatchers */
vader_box_t std_core$Iterator$next$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1667u: return vader_ref_box(std_core$__gen_state_std_core_0$Iterator$next(recv.payload.obj));
		case 1668u: return vader_ref_box(std_core$__gen_state_std_core_1$Iterator$next(recv.payload.obj));
		case 1678u: return vader_ref_box(std_core$__gen_state_std_core_2$Iterator$next(recv.payload.obj));
		case 1679u: return std_core$__gen_state_std_core_3$Iterator$next(recv.payload.obj);
		case 1680u: return std_core$__gen_state_std_core_4$Iterator$next(recv.payload.obj);
		case 1681u: return std_core$__gen_state_std_core_5$Iterator$next(recv.payload.obj);
		case 1682u: return vader_ref_box(std_core$__gen_state_std_core_6$Iterator$next(recv.payload.obj));
		case 1683u: return vader_ref_box(std_core$__gen_state_std_core_7$Iterator$next(recv.payload.obj));
		case 1684u: return vader_ref_box(std_core$__gen_state_std_core_8$Iterator$next(recv.payload.obj));
		case 1685u: return std_core$__gen_state_std_core_9$Iterator$next(recv.payload.obj);
		case 1669u: return vader_ref_box(std_core$__gen_state_std_core_10$Iterator$next(recv.payload.obj));
		case 1670u: return vader_ref_box(std_core$__gen_state_std_core_11$Iterator$next(recv.payload.obj));
		case 1671u: return vader_ref_box(std_core$__gen_state_std_core_12$Iterator$next(recv.payload.obj));
		case 1672u: return vader_ref_box(std_core$__gen_state_std_core_13$Iterator$next(recv.payload.obj));
		case 1673u: return vader_ref_box(std_core$__gen_state_std_core_14$Iterator$next(recv.payload.obj));
		case 1674u: return vader_ref_box(std_core$__gen_state_std_core_15$Iterator$next(recv.payload.obj));
		case 1675u: return vader_ref_box(std_core$__gen_state_std_core_16$Iterator$next(recv.payload.obj));
		case 1676u: return vader_ref_box(std_core$__gen_state_std_core_17$Iterator$next(recv.payload.obj));
		case 1677u: return vader_ref_box(std_core$__gen_state_std_core_18$Iterator$next(recv.payload.obj));
		case 1660u: return std_core$Range$Iterator$next__i64(recv.payload.obj);
		case 1705u: return std_string$StringChars$std_core$Iterator$next(recv.payload.obj);
		case 1693u: return vader_ref_box(std_iter$__gen_state_std_iter_0$Iterator$next(recv.payload.obj));
		case 1697u: return std_iter$__gen_state_std_iter_4$Iterator$next(recv.payload.obj);
		case 1698u: return std_iter$__gen_state_std_iter_5$Iterator$next(recv.payload.obj);
		case 1699u: return std_iter$__gen_state_std_iter_6$Iterator$next(recv.payload.obj);
		case 1695u: return vader_ref_box(std_iter$__gen_state_std_iter_2$Iterator$next(recv.payload.obj));
		case 1696u: return std_iter$__gen_state_std_iter_3$Iterator$next(recv.payload.obj);
		case 1694u: return std_iter$__gen_state_std_iter_1$Iterator$next(recv.payload.obj);
		case 1718u: return vader_ref_box(toolchain_ast$$genstate_decorator_sites$Iterator$next(recv.payload.obj));
		default: vader_unreachable("vtable miss in std_core$Iterator.next");
	}
	vader_unreachable("vtable miss in std_core$Iterator.next");
}

uint64_t std_core$Hash$hash$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1117u: return std_core$i8$Hash$hash(((int8_t) recv.payload.i));
		case 1118u: return std_core$i16$Hash$hash(((int16_t) recv.payload.i));
		case 1124u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1125u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 1126u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1127u: return std_core$u16$Hash$hash(((uint16_t) recv.payload.i));
		case 1128u: return std_core$u32$Hash$hash(((uint32_t) recv.payload.i));
		case 1129u: return std_core$u64$Hash$hash(((uint64_t) recv.payload.i));
		case 1120u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 1121u: return std_core$string$Hash$hash(recv.payload.s);
		case 2770u: return vader_vm$Scalar$std_core$Hash$hash(recv.payload.obj);
		case 1866u: return toolchain_span$Span$std_core$Hash$hash(recv.payload.obj);
		case 1105u: return vader_midir$BlockId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 1106u: return vader_midir$LocalId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 1111u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 1113u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1114u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 1116u: return std_core$string$Hash$hash(recv.payload.s);
		case 1093u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1094u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1084u: return std_core$string$Hash$hash(recv.payload.s);
		case 1102u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1101u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1086u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1096u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1104u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1103u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1095u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1092u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1109u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1087u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1115u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 1085u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1090u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1089u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1091u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1108u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1107u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1097u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1098u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 1099u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 1100u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		default: vader_unreachable("vtable miss in std_core$Hash.hash");
	}
	vader_unreachable("vtable miss in std_core$Hash.hash");
}

bool std_core$Equals$equals$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1657u: return std_core$CResource$Equals$equals$guard(recv.payload.obj, a0);
		case 1117u: return std_core$i8$Equals$equals$guard(((int8_t) recv.payload.i), a0);
		case 1118u: return std_core$i16$Equals$equals$guard(((int16_t) recv.payload.i), a0);
		case 1124u: return std_core$i32$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1125u: return std_core$i64$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 1126u: return std_core$u8$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1127u: return std_core$u16$Equals$equals$guard(((uint16_t) recv.payload.i), a0);
		case 1128u: return std_core$u32$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 1129u: return std_core$u64$Equals$equals$guard(((uint64_t) recv.payload.i), a0);
		case 1130u: return std_core$f32$Equals$equals$guard(((float) recv.payload.f), a0);
		case 1131u: return std_core$f64$Equals$equals$guard(((double) recv.payload.f), a0);
		case 1119u: return std_core$bool$Equals$equals$guard(recv.payload.b, a0);
		case 1120u: return std_core$char$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 1121u: return std_core$string$Equals$equals$guard(recv.payload.s, a0);
		case 1085u: return std_console$Stream$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1086u: return std_target$Os$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1087u: return system_posix$Fd$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1101u: return vader_front_resolver$ConstLocal$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2736u: return vader_support_target$Target$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1102u: return vader_front_typecheck$ConstState$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1103u: return vader_lower$ArrayOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1104u: return vader_lower$CellScalar$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1093u: return vader_core_bytecode$IntrinsicId$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1092u: return vader_core_bytecode$ConvertTarget$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1094u: return vader_core_bytecode$RuntimeService$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1095u: return vader_core_bytecode$ValType$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1109u: return vader_support_profile$ProfPhase$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2770u: return vader_vm$Scalar$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1113u: return vader_vm$I32Val$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1114u: return vader_vm$I64Val$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 1112u: return vader_vm$F64Val$Equals$equals$guard(((double) recv.payload.f), a0);
		case 1116u: return vader_vm$StringVal$Equals$equals$guard(recv.payload.s, a0);
		case 1110u: return vader_vm$BoolVal$Equals$equals$guard(recv.payload.b, a0);
		case 1111u: return vader_vm$CharVal$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 1115u: return vader_vm$RegOp$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1866u: return toolchain_span$Span$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1709u: return std_task$Task$std_core$Equals$equals__AnyObject(recv.payload.obj, a0.payload.obj);
		case 1089u: return toolchain_ast$BinaryOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1090u: return toolchain_ast$CompilerDecorator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1091u: return toolchain_ast$CompilerIntrinsic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1096u: return vader_core_wit$WitScalar$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1084u: return json$JsonString$Equals$equals$guard(recv.payload.s, a0);
		case 1083u: return json$JsonNumber$Equals$equals$guard(((double) recv.payload.f), a0);
		case 1082u: return json$JsonBool$Equals$equals$guard(recv.payload.b, a0);
		case 1105u: return vader_midir$BlockId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1106u: return vader_midir$LocalId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1108u: return vader_midir_select$SlotWidth$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1107u: return vader_midir_ranges$Arithmetic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1097u: return vader_emit_c_ast$CBinaryOperator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1099u: return vader_front_effects$PartPath$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 1098u: return vader_front_effects$FrozenKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 1100u: return vader_front_effects$TouchKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		default: vader_unreachable("vtable miss in std_core$Equals.equals");
	}
	vader_unreachable("vtable miss in std_core$Equals.equals");
}

vader_box_t toolchain_stage$Stage$describe$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 2347u: return vader_ref_box(vader_front_resolver$DisplayableStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2376u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2377u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2387u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2391u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2711u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2712u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2713u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2717u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2718u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2719u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2720u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2721u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$describe(recv.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
}

vader_box_t toolchain_stage$Stage$run$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 2347u: return vader_ref_box(vader_front_resolver$DisplayableStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2376u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2377u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2387u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2391u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2711u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2712u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2713u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2717u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2718u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2719u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2720u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2721u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.run");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.run");
}

vader_box_t toolchain_stage$BuildFiles$read_text$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 2363u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$read_text(recv.payload.obj, a0.payload.s);
		default: vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
	}
	vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
}

void* toolchain_stage$BuildFiles$list_folder$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 2363u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$list_folder(recv.payload.obj, a0.payload.s);
		default: vader_unreachable("vtable miss in toolchain_stage$BuildFiles.list_folder");
	}
	vader_unreachable("vtable miss in toolchain_stage$BuildFiles.list_folder");
}

int main(int argc, char** argv) {
	vader_atom_init_with_comptime(vader_atom_comptime_table, VADER_COMPTIME_ATOM_COUNT);
	vader_gc_top = &vader_global_frame;
	atexit(vader_atom_shutdown);
	atexit(vader_gc_shutdown);
	vader_gc_concurrent = 1;
	vader_gc_init();
	void* __args = (void*) vader_runtime_argv(argc, argv, 418u, 1121u);
	return vader_scheduler_exit((int) vader_bootstrap$main(__args));
}

#if defined(_WIN32)

int wmain(int argc, wchar_t** argv) {
	return main(argc, vader_runtime_utf8_argv(argc, argv));
}

#endif
