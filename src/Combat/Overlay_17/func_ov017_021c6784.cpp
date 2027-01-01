#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021c6784 {
	unsigned char unknown_0_[4];
	int usedNameSuffixes_4_;
	unsigned short fieldMonsterId_8_;
	unsigned short monsterId_a_;
	unsigned char enemyCount_c_;
	unsigned char nextNameSuffix_d_;
	unsigned char monsterKindIndex_e_;
};

struct Struct_ov017_021c6784_2 {
	unsigned char nextNameSuffix_0_;
	unsigned char enemyCount_1_;
	unsigned short monsterId_2_;
	int unknown_4_;
};

struct Struct_ov017_021c6784_3 {
	unsigned char unknown_0_[0x4c];
	Struct_ov017_021c6784_2 monsterKinds_4c_[1];
};

// USA: func_ov017_021c6784
extern "C" ARM void func_ov017_021c6784(int arg0, Struct_ov017_021c6784* arg1, GameState* arg2, char* arg3) {
#if defined(jpn)
 enum {Enum_ov017_021c6784_1816=0x508};
#else
 enum {Enum_ov017_021c6784_1816=0x718};
#endif
	void* var0 = *(void**)(arg3 + 0x3000 + Enum_ov017_021c6784_1816);

	void* var1 = func_ov017_021b8478(var0);
	if (!var1) return;

	void* var2 = GetBattle_ov017_021b8470(var0);
	if (!var2) return;

	int var3 = GetProtagonistObjectIndex_020100a8(arg2);
	if (*((signed char*)var1 + 0x2a) == var3) return;
	if (*(unsigned short*)((char*)var1 + 0x8) != arg1->fieldMonsterId_8_) return;

	Struct_ov017_021c6784_3* var4 = (Struct_ov017_021c6784_3*)((char*)var2 + 0x1b0 + 0x8000);
	Struct_ov017_021c6784_2* var5 = &var4->monsterKinds_4c_[arg1->monsterKindIndex_e_];
	var5->monsterId_2_ = arg1->monsterId_a_;
	var5->enemyCount_1_ = arg1->enemyCount_c_;
	var5->nextNameSuffix_0_ = arg1->nextNameSuffix_d_;
	var5->unknown_4_ = arg1->usedNameSuffixes_4_;
}
