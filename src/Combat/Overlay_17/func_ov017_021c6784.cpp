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

// USA: HandleEncounterMonsterKindPacket_ov017_021c6784
extern "C" ARM void HandleEncounterMonsterKindPacket_ov017_021c6784(int senderIndex, Struct_ov017_021c6784* packet, GameState* gameState, char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021c6784_1816=0x508};
#else
 enum {Enum_ov017_021c6784_1816=0x718};
#endif
	void* battleManager = *(void**)(gameResources + 0x3000 + Enum_ov017_021c6784_1816);

	void* battleSetup = func_ov017_021b8478(battleManager);
	if (!battleSetup) return;

	void* battle = GetBattle_ov017_021b8470(battleManager);
	if (!battle) return;

	int protagonistObjectIndex = GetProtagonistObjectIndex_020100a8(gameState);
	if (*((signed char*)battleSetup + 0x2a) == protagonistObjectIndex) return;
	if (*(unsigned short*)((char*)battleSetup + 0x8) != packet->fieldMonsterId_8_) return;

	Struct_ov017_021c6784_3* encounter = (Struct_ov017_021c6784_3*)((char*)battle + 0x1b0 + 0x8000);
	Struct_ov017_021c6784_2* monsterKind = &encounter->monsterKinds_4c_[packet->monsterKindIndex_e_];
	monsterKind->monsterId_2_ = packet->monsterId_a_;
	monsterKind->enemyCount_1_ = packet->enemyCount_c_;
	monsterKind->nextNameSuffix_0_ = packet->nextNameSuffix_d_;
	monsterKind->unknown_4_ = packet->usedNameSuffixes_4_;
}
