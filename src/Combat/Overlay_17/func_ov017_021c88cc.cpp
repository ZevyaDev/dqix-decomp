#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
struct Vector3i;

struct Struct_ov017_021c88cc {
	unsigned char unknown_0_[8];
	unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021c88cc_2 {
	unsigned char unknown_0_[4];
	int cellPosition_4_[3];
	short combatantIndex_10_;
	unsigned short fieldMonsterId_12_;
};

// USA: HandleCombatantCellPositionPacket_ov017_021c88cc
extern "C" ARM void HandleCombatantCellPositionPacket_ov017_021c88cc(int senderIndex, Struct_ov017_021c88cc_2* packet, GameState* gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021c88cc_1816=0x508};
#else
 enum {Enum_ov017_021c88cc_1816=0x718};
#endif
	unsigned char* resourcesBase = gameResources + 0x3000;
	void* battleManager = *(void**)(resourcesBase + Enum_ov017_021c88cc_1816);
	Struct_ov017_021c88cc* battleSetup = (Struct_ov017_021c88cc*)func_ov017_021b8478(battleManager);
	if (!battleSetup) return;
	if (!func_ov017_021b8468(battleManager)) return;
	if (!GetBattle_ov017_021b8470(battleManager)) return;
	if (battleSetup->fieldMonsterId_8_ != packet->fieldMonsterId_12_) return;
	GameObject* combatant = gameState->GetCombatantByIndex(packet->combatantIndex_10_);
	if (!combatant) return;
	int* battleState = *(int**)((unsigned char*)combatant + 0x13c);
	if (!battleState) return;
	*(Vector3i*)((int*)((unsigned char*)battleState + 0x10)) = *(Vector3i const*)packet->cellPosition_4_;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
