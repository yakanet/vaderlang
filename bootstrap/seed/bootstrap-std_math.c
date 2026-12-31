#include "bootstrap.split.h"

vader_box_t vader_fn_tramp_std_math$ceil$extern_value(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_f64(1187u, std_math$ceil$extern_value(((double) a0.payload.f)));
}

vader_fn_t vader_fn_static_std_math$ceil$extern_value = VADER_STATIC_FN(1046u, &vader_fn_tramp_std_math$ceil$extern_value);

vader_box_t vader_fn_tramp_std_math$floor$extern_value(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_f64(1187u, std_math$floor$extern_value(((double) a0.payload.f)));
}

vader_fn_t vader_fn_static_std_math$floor$extern_value = VADER_STATIC_FN(1046u, &vader_fn_tramp_std_math$floor$extern_value);

vader_box_t vader_fn_tramp_std_math$sqrt$extern_value(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_f64(1187u, std_math$sqrt$extern_value(((double) a0.payload.f)));
}

vader_fn_t vader_fn_static_std_math$sqrt$extern_value = VADER_STATIC_FN(1046u, &vader_fn_tramp_std_math$sqrt$extern_value);

vader_box_t vader_fn_tramp_std_math$trunc$extern_value(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_f64(1187u, std_math$trunc$extern_value(((double) a0.payload.f)));
}

vader_fn_t vader_fn_static_std_math$trunc$extern_value = VADER_STATIC_FN(1046u, &vader_fn_tramp_std_math$trunc$extern_value);

int64_t std_math$abs_2(int64_t l0) {
	int64_t t0;
	if ((l0 < INT64_C(0))) {
		t0 = vader_chk_neg(i64, l0);
		return t0;
	}
	return l0;
}

double std_math$ceil$extern_value(double l0) {
	double t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_math$ceil(l0);
	{ double __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t std_math$clamp__i64(int64_t l0, int64_t l1, int64_t l2) {
	int64_t t0, t1;
	t0 = std_math$max__i64(l0, l1);
	t1 = std_math$min__i64(t0, l2);
	return t1;
}

double std_math$floor$extern_value(double l0) {
	double t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_math$floor(l0);
	{ double __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool std_math$is_finite(double l0) {
	return ((uint64_t) (int64_t) ((int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l0 }).__vu) & INT64_C(9223372036854775807)) < INT64_C(9218868437227405312));
}

int32_t std_math$max__i32(int32_t l0, int32_t l1) {
	if ((l0 > l1)) {
		return l0;
	}
	return l1;
}

int64_t std_math$max__i64(int64_t l0, int64_t l1) {
	if ((l0 > l1)) {
		return l0;
	}
	return l1;
}

int32_t std_math$min__i32(int32_t l0, int32_t l1) {
	if ((l0 < l1)) {
		return l0;
	}
	return l1;
}

int64_t std_math$min__i64(int64_t l0, int64_t l1) {
	if ((l0 < l1)) {
		return l0;
	}
	return l1;
}

double std_math$sqrt$extern_value(double l0) {
	double t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_math$sqrt(l0);
	{ double __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

double std_math$trunc$extern_value(double l0) {
	double t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_math$trunc(l0);
	{ double __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
