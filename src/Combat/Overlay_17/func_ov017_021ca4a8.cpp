#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021ca4a8 {
	char unknown_0_[4];
	unsigned short fieldMonsterId_4_;
	unsigned short combatantIndex_6_;
	unsigned short currHP_8_;
	unsigned short currMP_a_;
	int statusFlags_c_;
	int timedEffectFlags_10_;
};

// USA: func_ov017_021ca4a8
extern "C" ARM void func_ov017_021ca4a8(int arg0, struct Struct_ov017_021ca4a8* arg1, GameState* arg2, unsigned char* arg3) {
#if defined(jpn)
 enum {Enum_ov017_021ca4a8_1816=0x508};
#else
 enum {Enum_ov017_021ca4a8_1816=0x718};
#endif
	void* var0 = *(void**)(arg3 + 0x3000 + Enum_ov017_021ca4a8_1816);
	unsigned char* var1 = (unsigned char*)func_ov017_021b8478(var0);
	if (var1 == NULL) {
		return;
	}
	if (*(signed char*)(var1 + 0x2a) == GetProtagonistObjectIndex_020100a8(arg2)) {
		return;
	}
	if (*(unsigned short*)(var1 + 8) != arg1->fieldMonsterId_4_) {
		return;
	}
	int var2 = arg1->combatantIndex_6_ - 0xc0;
	if (var2 < 0) {
		return;
	}
	if (var2 >= 8) {
		return;
	}
	unsigned char* var3 = var1 + 0x158 + var2 * 0xa4;
	*(unsigned short*)(var3 + 0) = arg1->currHP_8_;
	*(unsigned short*)(var3 + 2) = arg1->currMP_a_;
	*(int*)(var3 + 0x14) = arg1->statusFlags_c_;
	*(int*)(var3 + 0x18) = arg1->timedEffectFlags_10_;
}
