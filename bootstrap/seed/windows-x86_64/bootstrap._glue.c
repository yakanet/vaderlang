#include "bootstrap.split.h"

/* vtable dispatchers */
vader_box_t std_core$Iterator$next$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1202u: return vader_ref_box(std_core$__gen_state_std_core_0$Iterator$next(recv.payload.obj));
		case 1203u: return vader_ref_box(std_core$__gen_state_std_core_1$Iterator$next(recv.payload.obj));
		case 1207u: return vader_ref_box(std_core$__gen_state_std_core_2$Iterator$next(recv.payload.obj));
		case 1208u: return std_core$__gen_state_std_core_3$Iterator$next(recv.payload.obj);
		case 1209u: return std_core$__gen_state_std_core_4$Iterator$next(recv.payload.obj);
		case 1210u: return vader_ref_box(std_core$__gen_state_std_core_5$Iterator$next(recv.payload.obj));
		case 1211u: return vader_ref_box(std_core$__gen_state_std_core_6$Iterator$next(recv.payload.obj));
		case 1212u: return vader_ref_box(std_core$__gen_state_std_core_7$Iterator$next(recv.payload.obj));
		case 1213u: return std_core$__gen_state_std_core_8$Iterator$next(recv.payload.obj);
		case 1214u: return vader_ref_box(std_core$__gen_state_std_core_9$Iterator$next(recv.payload.obj));
		case 1204u: return vader_ref_box(std_core$__gen_state_std_core_10$Iterator$next(recv.payload.obj));
		case 1205u: return vader_ref_box(std_core$__gen_state_std_core_11$Iterator$next(recv.payload.obj));
		case 1206u: return vader_ref_box(std_core$__gen_state_std_core_12$Iterator$next(recv.payload.obj));
		case 1195u: return std_core$Range$Iterator$next__i64(recv.payload.obj);
		case 1228u: return std_string$StringChars$std_core$Iterator$next(recv.payload.obj);
		case 1222u: return vader_ref_box(std_iter$__gen_state_std_iter_0$Iterator$next(recv.payload.obj));
		case 1223u: return vader_ref_box(std_iter$__gen_state_std_iter_1$Iterator$next(recv.payload.obj));
		case 1235u: return vader_ref_box(toolchain_ast$$genstate_decorator_sites$Iterator$next(recv.payload.obj));
		default: vader_unreachable("vtable miss in std_core$Iterator.next");
	}
	vader_unreachable("vtable miss in std_core$Iterator.next");
}

uint64_t std_core$Hash$hash$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 686u: return std_core$i8$Hash$hash(((int8_t) recv.payload.i));
		case 687u: return std_core$i16$Hash$hash(((int16_t) recv.payload.i));
		case 693u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 694u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 695u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 696u: return std_core$u16$Hash$hash(((uint16_t) recv.payload.i));
		case 697u: return std_core$u32$Hash$hash(((uint32_t) recv.payload.i));
		case 698u: return std_core$u64$Hash$hash(((uint64_t) recv.payload.i));
		case 689u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 690u: return std_core$string$Hash$hash(recv.payload.s);
		case 2273u: return vader_vm$Scalar$std_core$Hash$hash(recv.payload.obj);
		case 1381u: return toolchain_span$Span$std_core$Hash$hash(recv.payload.obj);
		case 674u: return vader_midir$BlockId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 675u: return vader_midir$LocalId$std_core$Hash$hash(((int32_t) recv.payload.i));
		case 680u: return std_core$char$Hash$hash(((uint32_t) recv.payload.i));
		case 682u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 683u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 685u: return std_core$string$Hash$hash(recv.payload.s);
		case 656u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 666u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 673u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 663u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 664u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 665u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 662u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 678u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 657u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 654u: return std_core$string$Hash$hash(recv.payload.s);
		case 672u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 671u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 684u: return std_core$i32$Hash$hash(((int32_t) recv.payload.i));
		case 655u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 660u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 659u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 661u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 677u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 676u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 667u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 668u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		case 669u: return std_core$i64$Hash$hash(((int64_t) recv.payload.i));
		case 670u: return std_core$u8$Hash$hash(((uint8_t) recv.payload.i));
		default: vader_unreachable("vtable miss in std_core$Hash.hash");
	}
	vader_unreachable("vtable miss in std_core$Hash.hash");
}

bool std_core$Equals$equals$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 686u: return std_core$i8$Equals$equals$guard(((int8_t) recv.payload.i), a0);
		case 687u: return std_core$i16$Equals$equals$guard(((int16_t) recv.payload.i), a0);
		case 693u: return std_core$i32$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 694u: return std_core$i64$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 695u: return std_core$u8$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 696u: return std_core$u16$Equals$equals$guard(((uint16_t) recv.payload.i), a0);
		case 697u: return std_core$u32$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 698u: return std_core$u64$Equals$equals$guard(((uint64_t) recv.payload.i), a0);
		case 699u: return std_core$f32$Equals$equals$guard(((float) recv.payload.f), a0);
		case 700u: return std_core$f64$Equals$equals$guard(((double) recv.payload.f), a0);
		case 688u: return std_core$bool$Equals$equals$guard(recv.payload.b, a0);
		case 689u: return std_core$char$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 690u: return std_core$string$Equals$equals$guard(recv.payload.s, a0);
		case 655u: return std_console$Stream$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 656u: return std_target$Os$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 658u: return system_windows$Handle$Equals$equals$guard(((void*) (intptr_t) recv.payload.i), a0);
		case 671u: return vader_front_resolver$ConstLocal$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2242u: return vader_support_target$Target$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 672u: return vader_front_typecheck$ConstState$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 673u: return vader_lower$ArrayOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 663u: return vader_core_bytecode$IntrinsicId$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 662u: return vader_core_bytecode$ConvertTarget$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 664u: return vader_core_bytecode$RuntimeService$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 665u: return vader_core_bytecode$ValType$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 678u: return vader_support_profile$ProfPhase$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 2273u: return vader_vm$Scalar$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 682u: return vader_vm$I32Val$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 683u: return vader_vm$I64Val$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 681u: return vader_vm$F64Val$Equals$equals$guard(((double) recv.payload.f), a0);
		case 685u: return vader_vm$StringVal$Equals$equals$guard(recv.payload.s, a0);
		case 679u: return vader_vm$BoolVal$Equals$equals$guard(recv.payload.b, a0);
		case 680u: return vader_vm$CharVal$Equals$equals$guard(((uint32_t) recv.payload.i), a0);
		case 684u: return vader_vm$RegOp$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 1381u: return toolchain_span$Span$std_core$Equals$equals$guard(recv.payload.obj, a0);
		case 1232u: return std_task$Task$std_core$Equals$equals__AnyObject(recv.payload.obj, a0.payload.obj);
		case 659u: return toolchain_ast$BinaryOp$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 660u: return toolchain_ast$CompilerDecorator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 661u: return toolchain_ast$CompilerIntrinsic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 666u: return vader_core_wit$WitScalar$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 654u: return json$JsonString$Equals$equals$guard(recv.payload.s, a0);
		case 653u: return json$JsonNumber$Equals$equals$guard(((double) recv.payload.f), a0);
		case 652u: return json$JsonBool$Equals$equals$guard(recv.payload.b, a0);
		case 674u: return vader_midir$BlockId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 675u: return vader_midir$LocalId$std_core$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		case 677u: return vader_midir_select$SlotWidth$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 676u: return vader_midir_ranges$Arithmetic$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 667u: return vader_emit_c_ast$CBinaryOperator$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 669u: return vader_front_effects$PartPath$Equals$equals$guard(((int64_t) recv.payload.i), a0);
		case 668u: return vader_front_effects$FrozenKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 670u: return vader_front_effects$TouchKind$Equals$equals$guard(((uint8_t) recv.payload.i), a0);
		case 657u: return std_core$i32$Equals$equals$guard(((int32_t) recv.payload.i), a0);
		default: vader_unreachable("vtable miss in std_core$Equals.equals");
	}
	vader_unreachable("vtable miss in std_core$Equals.equals");
}

vader_box_t toolchain_stage$Stage$describe$$dispatch(vader_box_t recv) {
	switch (recv.tag) {
		case 1859u: return vader_ref_box(vader_front_resolver$DisplayableStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1888u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1889u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1899u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 1903u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2217u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2218u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2219u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2223u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2224u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2225u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2226u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$describe(recv.payload.obj));
		case 2227u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$describe(recv.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.describe");
}

vader_box_t toolchain_stage$Stage$run$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1859u: return vader_ref_box(vader_front_resolver$DisplayableStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1888u: return vader_ref_box(vader_front_resolver$ReplayedBodyStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1889u: return vader_ref_box(vader_front_resolver$ReplayedStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1899u: return vader_ref_box(vader_front_resolver$TestsStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 1903u: return vader_ref_box(vader_front_resolver$WitStage$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2217u: return vader_ref_box(vader_pipeline_check$DeadCode$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2218u: return vader_ref_box(vader_pipeline_check$DeepCopies$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2219u: return vader_ref_box(vader_pipeline_check$Frozen$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2223u: return vader_ref_box(vader_pipeline_check$TaskFaults$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2224u: return vader_ref_box(vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2225u: return vader_ref_box(vader_pipeline_check$UnusedExports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2226u: return vader_ref_box(vader_pipeline_check$UnusedImports$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		case 2227u: return vader_ref_box(vader_pipeline_check$Widening$toolchain_stage$Stage$run(recv.payload.obj, a0.payload.obj));
		default: vader_unreachable("vtable miss in toolchain_stage$Stage.run");
	}
	vader_unreachable("vtable miss in toolchain_stage$Stage.run");
}

vader_box_t toolchain_stage$BuildFiles$read_text$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1875u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$read_text(recv.payload.obj, a0.payload.s);
		default: vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
	}
	vader_unreachable("vtable miss in toolchain_stage$BuildFiles.read_text");
}

void* toolchain_stage$BuildFiles$list_folder$$dispatch(vader_box_t recv, vader_box_t a0) {
	switch (recv.tag) {
		case 1875u: return vader_front_resolver$LoadFiles$toolchain_stage$BuildFiles$list_folder(recv.payload.obj, a0.payload.s);
		default: vader_unreachable("vtable miss in toolchain_stage$BuildFiles.list_folder");
	}
	vader_unreachable("vtable miss in toolchain_stage$BuildFiles.list_folder");
}

int main(int argc, char** argv) {
	vader_atom_init_with_comptime(vader_atom_comptime_table, VADER_COMPTIME_ATOM_COUNT);
	vader_gc_top = &vader_global_frame;
	atexit(vader_atom_shutdown);
	atexit(vader_gc_shutdown);
	void* __args = (void*) vader_runtime_argv(argc, argv, 31u, 690u);
	return vader_scheduler_exit((int) vader_bootstrap$main(__args));
}
