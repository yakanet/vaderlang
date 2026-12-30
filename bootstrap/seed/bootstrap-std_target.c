#include "bootstrap.split.h"

static bool std_target$Os$Equals$equals(uint8_t l0, uint8_t l1);

vader_string_t std_target$Arch$std_core$Display$to_string(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 4363u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2374u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 4288u;
	}
	return l1;
}

static bool std_target$Os$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool std_target$Os$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1116u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = std_target$Os$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

vader_string_t std_target$Os$std_core$Display$to_string(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 4320u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3290u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2713u;
	} else if (l0 == INT32_C(3)) {
		l1 = 4286u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2486u;
	}
	return l1;
}
