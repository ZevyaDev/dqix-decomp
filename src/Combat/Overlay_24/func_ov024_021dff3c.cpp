#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CanGainFource_0208869c(unsigned char* stats);
struct Struct_020886dc;
struct Struct_02088724;
struct Struct_0208876c;
struct Struct_020887b4;
extern "C" void SetFireFource_020886dc(struct Struct_020886dc* stats);
extern "C" void SetFrostFource_02088724(struct Struct_02088724* stats);
extern "C" void SetGaleFource_0208876c(struct Struct_0208876c* stats);
extern "C" void SetFunerealFource_020887b4(struct Struct_020887b4* stats);
extern "C" void SetLifeFource_020887fc(unsigned char* stats);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021dff3c_4 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int secondMessageId_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021dff3c { unsigned char unknown_0_0_ : 7; unsigned char isCriticalHit_0_7_ : 1; };
struct Struct_ov024_021dff3c_2 { char unknown_0_[0xc]; void* pTarget_c_; void* pBattle_10_; };
struct Struct_ov024_021dff3c_3 {
    char unknown_0_[0x20];
    struct Struct_ov024_021dff3c_4 messageIds_20_;
    struct Struct_ov024_021dff3c_4 resultMessageIds_24_;
    char unknown_28_[0x30 - 0x28];
    short fourceType_30_;
};

// USA: ApplyFourceEffect_ov024_021dff3c
extern "C" ARM void* ApplyFourceEffect_ov024_021dff3c(struct Struct_ov024_021dff3c_2* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021dff3c_3* actionData, int amount, int arg5, unsigned char arg6) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    unsigned short messageId;
    if (actionData->fourceType_30_ > 0) {
        if (CanGainFource_0208869c((unsigned char*)target->currentStats_) && arg6 != 0) {
            messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->messageIds_20_.thirdMessageId_2_4_, actionData->resultMessageIds_24_.firstMessageId_0_0_);
            switch (actionData->fourceType_30_) {
                case 1:
                    SetFireFource_020886dc((struct Struct_020886dc*)target->currentStats_);
                    break;
                case 2:
                    SetFrostFource_02088724((struct Struct_02088724*)target->currentStats_);
                    break;
                case 3:
                    SetGaleFource_0208876c((struct Struct_0208876c*)target->currentStats_);
                    break;
                case 4:
                    SetFunerealFource_020887b4((struct Struct_020887b4*)target->currentStats_);
                    break;
                case 5:
                    SetLifeFource_020887fc((unsigned char*)target->currentStats_);
                    break;
            }
        } else {
            messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
        }
    } else {
        messageId = SelectPartyOrEnemyMessage_ov024_021da644(targetIndex, actionData->resultMessageIds_24_.secondMessageId_1_2_, actionData->resultMessageIds_24_.thirdMessageId_2_4_);
    }
    void* result = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
    if (!result) return 0;
    AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, result, messageId);
    struct Struct_ov024_021dff3c* targetFlags = (struct Struct_ov024_021dff3c*)((char*)actionRunner->pTarget_c_ + 0x1c);
    SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, result, target, 0, 0, 0, targetFlags->isCriticalHit_0_7_ != 0);
    return result;
}
