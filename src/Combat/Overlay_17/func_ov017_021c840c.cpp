#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021c840c {
	unsigned char unknown_0_[4];
	unsigned short fieldMonsterId_4_;
	unsigned char timeOfDayIndex_6_;
	unsigned char unknown_7_;
	int unknown_8_;
};

struct Struct_ov017_021c840c_2 {
	unsigned char unknown_0_[5];
	unsigned char timeOfDayIndex_5_;
	unsigned char unknown_6_[2];
	unsigned short fieldMonsterId_8_;
	unsigned char unknown_a_[0x20];
	signed char ownerObjectIndex_2a_;
};

// USA: HandleBattleTurnCountAndTimeOfDayPacket_ov017_021c840c
extern "C" ARM void HandleBattleTurnCountAndTimeOfDayPacket_ov017_021c840c(int senderIndex, Struct_ov017_021c840c* packet, GameState* gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021c840c_1816=0x508};
#else
 enum {Enum_ov017_021c840c_1816=0x718};
#endif
	unsigned char* resourcesBase = gameResources + 0x3000;
	void* battleManager = *(void**)(resourcesBase + Enum_ov017_021c840c_1816);
	Struct_ov017_021c840c_2* battleSetup = (Struct_ov017_021c840c_2*)func_ov017_021b8478(battleManager);
	if (!battleSetup) return;
	void* battle = GetBattle_ov017_021b8470(battleManager);
	if (!battle) return;
	int protagonistObjectIndex = GetProtagonistObjectIndex_020100a8(gameState);
	if (battleSetup->ownerObjectIndex_2a_ == protagonistObjectIndex) return;
	if (battleSetup->fieldMonsterId_8_ == packet->fieldMonsterId_4_) {
		*(int*)((unsigned char*)battle + 0x8000 + 0xe20) = packet->unknown_8_;
		battleSetup->timeOfDayIndex_5_ = packet->timeOfDayIndex_6_;
	}
}
