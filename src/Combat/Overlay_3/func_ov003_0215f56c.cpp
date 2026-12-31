#include <globaldefs.h>

struct Struct_ov003_0215f56c_4 { signed char id_0_0_ : 6; signed char unknown_0_6_ : 2; };
struct Struct_ov003_0215f56c { unsigned int unknown_0_0_ : 10; unsigned int currHP_1_2_ : 10; unsigned int unknown_2_4_ : 12; };
struct Struct_ov003_0215f56c_2 { unsigned int maxHP_0_0_ : 10; unsigned int unknown_1_2_ : 22; };

struct Struct_ov003_0215f56c_3 {
	struct Struct_ov003_0215f56c_4 unknown_0_;
	char unknown_1_[0x154 - 4];
	struct Struct_ov003_0215f56c currHPAndMP_154_;
	struct Struct_ov003_0215f56c_2 stats_158_;
};

// USA: GetPattyMemberTextColor_ov003_0215f56c
extern "C" ARM int GetPattyMemberTextColor_ov003_0215f56c(struct Struct_ov003_0215f56c_3* pattyMember) {
	int color = 0xf;
	if (pattyMember != NULL) {
		if (pattyMember->unknown_0_.id_0_0_ >= 0) {
			float currHP = (float)(unsigned int)pattyMember->currHPAndMP_154_.currHP_1_2_;
			float maxHP = (float)(unsigned int)pattyMember->stats_158_.maxHP_0_0_;
			float hpRatio = currHP / maxHP;
			if (hpRatio <= 0.25f) color = 0xd;
			if (hpRatio <= 0.08f) color = 0xb;
		}
	}
	return color;
}
