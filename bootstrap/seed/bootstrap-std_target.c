#include "bootstrap.split.h"

static bool std_target$Os$Equals$equals(uint8_t l0, uint8_t l1);

vader_string_t std_target$Arch$std_core$Display$to_string(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 4039u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2161u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 3970u;
	}
	return l1;
}

static bool std_target$Os$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool std_target$Os$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1067u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = std_target$Os$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

vader_string_t std_target$Os$std_core$Display$to_string(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 4001u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3037u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2481u;
	} else if (l0 == INT32_C(3)) {
		l1 = 3968u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2270u;
	}
	return l1;
}
