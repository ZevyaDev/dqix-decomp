#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021e1328 {
	unsigned int firstMessageId_0_0_ : 10;
	unsigned int unknown_1_2_ : 10;
	unsigned int thirdMessageId_2_4_ : 10;
	unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021e1328_2 { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021e1328_3 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; };
struct Struct_ov024_021e1328_4 { char unknown_0_[0x20]; struct Struct_ov024_021e1328 messageIds_20_; struct Struct_ov024_021e1328 resultMessageIds_24_; };

// USA: AddPincushionResult_ov024_021e1328
extern "C" ARM void* AddPincushionResult_ov024_021e1328(struct Struct_ov024_021e1328_3* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021e1328_4* actionData) {
	GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
	if (!target) return 0;
	unsigned short messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
	void* targetResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!targetResult) return 0;
	AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, targetResult, messageId);
	struct Struct_ov024_021e1328_2* var3 = (struct Struct_ov024_021e1328_2*)((char*)actionRunner->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, targetResult, target, 0, 0, 0, var3->isCriticalHit_0_7_ != 0);
	return targetResult;
}
