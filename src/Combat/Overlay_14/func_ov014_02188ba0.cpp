#include <globaldefs.h>

struct Struct_ov014_02188ba0 {
	int unknown_0_;
	int unknown_4_;
	int unknown_8_;
	int unknown_c_;
	char* pStringData_10_;
};

// USA: FixMonsterHauntsStringPointer_ov014_02188ba0
extern "C" ARM char* FixMonsterHauntsStringPointer_ov014_02188ba0(struct Struct_ov014_02188ba0* monsterHaunts, char* initial, char* fallback) {
	int var0 = 1;
	int offset = (int)(initial - (char*)0);
	if (offset != -1 && monsterHaunts->pStringData_10_ != NULL) {
		var0 = 0;
	}
	if (var0 == 0) {
		fallback = monsterHaunts->pStringData_10_ + offset;
	}
	return fallback;
}
