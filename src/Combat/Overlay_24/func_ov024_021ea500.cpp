#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021ea500_2 { char unknown_0_[0x4]; unsigned int id_4_0_ : 12; };
struct Struct_ov024_021ea500 { unsigned int isGroupAttack_0_0_ : 1; unsigned int isAllEnemiesAttack_0_1_ : 1; };

// USA: IsWideWeaponAttack_ov024_021ea500
extern "C" ARM int IsWideWeaponAttack_ov024_021ea500(void* actionRunner, struct Struct_ov024_021ea500_2* actionData, int actorIndex) {
#if defined(jpn)
 enum {Enum_ov024_021ea500_336=0x144};
#else
 enum {Enum_ov024_021ea500_336=0x150};
#endif
	GameState* gameState = GameState::GetInstance();
	if (actionData->id_4_0_ == 1) {
		int isPartyActor = (actorIndex >= 0 && actorIndex <= 3);
		if (isPartyActor) {
			GameObject* actor = GetPartyMemberBaseByIndex_0200ff1c(gameState, actorIndex);
			char* attackScopeFlagsBytes = (char*)(*(int**)((char*)actor + Enum_ov024_021ea500_336)) + 0x2f4;
			if (attackScopeFlagsBytes) {
				struct Struct_ov024_021ea500* attackScopeFlags = (struct Struct_ov024_021ea500*)attackScopeFlagsBytes;
				if (attackScopeFlags->isAllEnemiesAttack_0_1_ || attackScopeFlags->isGroupAttack_0_0_) {
					return 1;
				}
			}
		}
	}
	return 0;
}
