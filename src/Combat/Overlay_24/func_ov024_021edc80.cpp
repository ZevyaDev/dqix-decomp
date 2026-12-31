#include <globaldefs.h>

struct Struct_ov024_021edc80 {
	char unknown_0_[0x21];
	unsigned char stance_21_;
};

struct Struct_ov024_021eda78 {
	char unknown_0_[0x138];
	struct Struct_ov024_021edc80* pCurrentStats_138_;
};

// USA: HasCounterWaitStance_ov024_021edc80
extern "C" ARM int HasCounterWaitStance_ov024_021edc80(struct Struct_ov024_021eda78* combatant) {
	int isCounterWaitStance = combatant->pCurrentStats_138_->stance_21_ == 4;
	return isCounterWaitStance != 0;
}
