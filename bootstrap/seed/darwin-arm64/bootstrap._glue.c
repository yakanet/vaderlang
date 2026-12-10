#include "bootstrap.split.h"

/* vtable dispatchers */
vader_box_t std_core$Iterator$next$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1223u: return vader_ref_box(std_core$__gen_state_std_core_0$Iterator$next(recv.payload.obj));
		case 1224u: return vader_ref_box(std_core$__gen_state_std_core_1$Iterator$next(recv.payload.obj));
		case 1228u: return vader_ref_box(std_core$__gen_state_std_core_2$Iterator$next(recv.payload.obj));
		case 1229u: return std_core$__gen_state_std_core_3$Iterator$next(recv.payload.obj);
		case 1230u: return std_core$__gen_state_std_core_4$Iterator$next(recv.payload.obj);
		case 1231u: return vader_ref_box(std_core$__gen_state_std_core_5$Iterator$next(recv.payload.obj));
		case 1232u: return vader_ref_box(std_core$__gen_state_std_core_6$Iterator$next(recv.payload.obj));
		case 1233u: return vader_ref_box(std_core$__gen_state_std_core_7$Iterator$next(recv.payload.obj));
		case 1234u: return std_core$__gen_state_std_core_8$Iterator$next(recv.payload.obj);
		case 1235u: return vader_ref_box(std_core$__gen_state_std_core_9$Iterator$next(recv.payload.obj));
		case 1225u: return vader_ref_box(std_core$__gen_state_std_core_10$Iterator$next(recv.payload.obj));
		case 1226u: return vader_ref_box(std_core$__gen_state_std_core_11$Iterator$next(recv.payload.obj));
		case 1227u: return vader_ref_box(std_core$__gen_state_std_core_12$Iterator$next(recv.payload.obj));
		case 1216u: return std_core$Range$Iterator$next__i64(recv.payload.obj);
		case 1249u: return std_string$StringChars$std_core$Iterator$next(recv.payload.obj);
		case 1243u: return vader_ref_box(std_iter$__gen_state_std_iter_0$Iterator$next(recv.payload.obj));
		case 1244u: return vader_ref_box(std_iter$__gen_state_std_iter_1$Iterator$next(recv.payload.obj));
		case 1257u: return vader_ref_box(toolchain_ast$$genstate_decorator_sites$Iterator$next(recv.payload.obj));
		default: vader_unreachable("vtable miss in std_core$Iterator.next");
	}
	vader_unreachable("vtable miss in std_core$Iterator.next");
}

uint64_t std_core$Hash$hash$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 697u: return std_core$i8$Hash$hash(((int8_t) recv.payload.i));
		case 698u: return std_core$i16$Hash$hash(((int16_t) recv.payload.i));
		case 704u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 705u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 706u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 707u: return std_core$u16$Hash$hash(((uint16_t) recv.payload.i));
		case 708u: return std_core$u32$Hash$hash(((uint32_t) recv.payload.i));
		case 709u: return std_core$u64$Hash$hash(((uint64_t) recv.payload.i));
		case 700u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 701u: return std_core$string$Hash$hash(recv.payload.s);
		case 2299u: return vader_vm$Scalar$std_core$Hash$hash(recv.payload.obj);
		case 1404u: return toolchain_span$Span$std_core$Hash$hash(recv.payload.obj);
		case 685u: return vader_midir$BlockId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 686u: return vader_midir$LocalId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 691u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 693u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 694u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 696u: return std_core$string$Hash$hash(recv.payload.s);
		case 665u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 676u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 684u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 683u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 673u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 674u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 675u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 672u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 689u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 667u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 663u: return std_core$string$Hash$hash(recv.payload.s);
		case 682u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 681u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 695u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 664u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 670u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 669u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 671u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 688u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 687u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 677u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 678u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 679u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 680u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		default: vader_unreachable("vtable miss in std_core$Hash.hash");
	}
	vader_unreachable("vtable miss in std_core$Hash.hash");
}

bool std_core$Equals$equals$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1213u: return std_core$CResource$Equals$equals$guard(recv.payload.obj, a0);
		case 697u: return std_core$i8$Equals$equals$guard(((int8_t) recv.payload.i), a0);
		case 698u: return std_core$i16$Equals$equals$guard(((int16_t) recv.payload.i), a0);
		case 704u: return std_core$i32$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 705u: return std_core$i64$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 706u: return std_core$u8$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 707u: return std_core$u16$Equals$equals$guard(((uint16_t) recv.payload.i), a0);
		case 708u: return std_core$u32$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 709u: return std_core$u64$Equals$equals$guard(((uint64_t) recv.payload.i), a0);
		case 710u: return std_core$f32$Equals$equals$guard(((float) recv.payload.f), a0);
		case 711u: return std_core$f64$Equals$equals$guard(((double) recv.payload.f), a0);
		case 699u: return std_core$bool$Equals$equals$guard(recv.payload.b, a0);
		case 700u: return std_core$char$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 701u: return std_core$string$Equals$equals$guard(recv.payload.s, a0);
		case 664u: return std_console$Stream$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 665u: return std_target$Os$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 667u: return system_posix$Fd$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 681u: return vader_front_resolver$ConstLocal$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2267u: return vader_support_target$Target$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 682u: return vader_front_typecheck$ConstState$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 683u: return vader_lower$ArrayOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 684u: return vader_lower$CellScalar$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 673u: return vader_core_bytecode$IntrinsicId$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 672u: return vader_core_bytecode$ConvertTarget$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 674u: return vader_core_bytecode$RuntimeService$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 675u: return vader_core_bytecode$ValType$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 689u: return vader_support_profile$ProfPhase$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2299u: return vader_vm$Scalar$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 693u: return vader_vm$I32Val$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 694u: return vader_vm$I64Val$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 692u: return vader_vm$F64Val$Equals$equals$guard(((double) recv.payload.f), a0);
		case 696u: return vader_vm$StringVal$Equals$equals$guard(recv.payload.s, a0);
		case 690u: return vader_vm$BoolVal$Equals$equals$guard(recv.payload.b, a0);
		case 691u: return vader_vm$CharVal$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 695u: return vader_vm$RegOp$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1404u: return toolchain_span$Span$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1253u: return std_task$Task$std_core$Equals$equals__AnyObject(recv.payload.obj, a0.payload.obj);
		case 669u: return toolchain_ast$BinaryOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 670u: return toolchain_ast$CompilerDecorator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 671u: return toolchain_ast$CompilerIntrinsic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 676u: return vader_core_wit$WitScalar$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 663u: return json$JsonString$Equals$equals$guard(recv.payload.s, a0);
		case 662u: return json$JsonNumber$Equals$equals$guard(((double) recv.payload.f), a0);
		case 661u: return json$JsonBool$Equals$equals$guard(recv.payload.b, a0);
		case 685u: return vader_midir$BlockId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 686u: return vader_midir$LocalId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 688u: return vader_midir_select$SlotWidth$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 687u: return vader_midir_ranges$Arithmetic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 677u: return vader_emit_c_ast$CBinaryOperator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 679u: return vader_front_effects$PartPath$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 678u: return vader_front_effects$FrozenKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 680u: return vader_front_effects$TouchKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		default: vader_unreachable("vtable miss in std_core$Equals.equals");
	}
	vader_unreachable("vtable miss in std_core$Equals.equals");
}

vader_box_t toolchain_stage$Stage$describe$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1882u: return vader_ref_box(vader_front_resolver$DisplayableStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1911u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1912u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1922u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1926u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2242u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2243u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2244u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2248u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2249u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2250u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2251u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2252u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$describe(recv.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
}

vader_box_t toolchain_stage$Stage$run$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1882u: return vader_ref_box(vader_front_resolver$DisplayableStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1911u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1912u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1922u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1926u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2242u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2243u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2244u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2248u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2249u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2250u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2251u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2252u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.run");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.run");
}

vader_box_t toolchain_stage$BuildFiles$read_text$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1898u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$read_text(recv.payload.obj, a0.payload.s);
		default: vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
	}
	vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
}

void* toolchain_stage$BuildFiles$list_folder$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1898u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$list_folder(recv.payload.obj, a0.payload.s);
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
	void* __args = (void*) vader_runtime_argv(argc, argv, 32u, 701u);
	return vader_scheduler_exit((int) vader_bootstrap$main(__args));
}

#if defined(_WIN32)

int wmain(int argc, wchar_t** argv) {
	return main(argc, vader_runtime_utf8_argv(argc, argv));
}

#endif
