#include <globaldefs.h>

struct Struct_ov024_021edca4 {
	char unknown_0_[0x21];
	unsigned char stance_21_;
};

struct Struct_ov024_021eda78_2 {
	char unknown_0_[0x138];
	struct Struct_ov024_021edca4* pCurrentStats_138_;
};

// USA: HasBackAtchaStance_ov024_021edca4
extern "C" ARM int HasBackAtchaStance_ov024_021edca4(struct Struct_ov024_021eda78_2* combatant) {
	int isBackAtchaStance = combatant->pCurrentStats_138_->stance_21_ == 5;
	return isBackAtchaStance != 0;
}
