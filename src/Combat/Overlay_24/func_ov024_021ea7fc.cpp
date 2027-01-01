#include <globaldefs.h>

struct Struct_ov024_021e6a90_7 {
	unsigned int unknown_0_;
	unsigned int id_4_0_:12;
	unsigned int unknown_5_4_:20;
	unsigned int unknown_8_0_:29;
	unsigned int isAlwaysCritical_b_5_:1;
	unsigned int unknown_b_6_:2;
};

// USA: ShouldRollCriticalDamage_ov024_021ea7fc
extern "C" ARM int ShouldRollCriticalDamage_ov024_021ea7fc(void* actionRunner, struct Struct_ov024_021e6a90_7* actionData, int isCriticalHit) {
	if (isCriticalHit == 0) return 0;
	if (actionData->isAlwaysCritical_b_5_) {
		if (actionData->id_4_0_ != 0x1f9) return 0;
	}
	if (actionData->id_4_0_ == 0x70) return 0;
	if (actionData->id_4_0_ == 0x48) return 0;
	return 1;
}
