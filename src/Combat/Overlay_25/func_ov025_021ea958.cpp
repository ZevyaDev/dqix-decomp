#include <globaldefs.h>

struct ActionTarget_ov000_021600f8 {
    char unknown_0_[0x14];
    unsigned char redirectKinds_14_[3];
    unsigned char indexCount_17_;
};
struct BattleAction_ov000_0215440c {
    char unknown_0_[6];
    short messageCombatantIndex_6_;
    unsigned char unknown_8_;
    unsigned char targetCount_9_;
    char unknown_a_[2];
    unsigned char hasPartyDamageMessage_c_0_ : 1;
    unsigned char unknown_c_1_ : 1;
    unsigned char unknown_c_2_ : 1;
    unsigned char hasEnemyDamageMessage_c_3_ : 1;
    unsigned char unknown_c_4_ : 1;
    unsigned char unknown_c_5_ : 3;
    char unknown_d_[0x1a-0xd];
    unsigned short partyMessageId_1a_;
    unsigned short enemyMessageId_1c_;
};
struct Struct_ov025_021ea604_3 {
    char unknown_0_[0x5cc];
    unsigned char isSideMessageChecked_5cc_;
    char unknown_5cd_[3];
    unsigned char isSideMessageDelayed_5d0_;
    unsigned char isLastSideTargetReached_5d1_;
    char unknown_5d2_[0x5e8-0x5d2];
    unsigned char messageQueue_5e8_[1];
};
extern "C" void* GetBattleScene_ov000_02160130();
extern "C" BattleAction_ov000_0215440c* GetCurrentBattleAction_ov000_02160f20(void*);
extern "C" ActionTarget_ov000_021600f8* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*, int);
extern "C" short GetLatestTargetCombatantIndex_ov000_0215ffa0(ActionTarget_ov000_021600f8*);
extern "C" void QueueBattleMessage_ov025_021ed380(void*, unsigned short, short, int, int, int, int);
extern "C" void QueueDefeatMessages_ov025_021ead5c(Struct_ov025_021ea604_3*, int);
extern unsigned int gBACTPlaybackFlags_ov025_021ef9a4;

inline int inline_ov025_021dfce0_2(int arg0) { return arg0 >= 0 && arg0 <= 3; }

// USA: QueueActionSideMessage_ov025_021ea958
extern "C" ARM void QueueActionSideMessage_ov025_021ea958(Struct_ov025_021ea604_3* bactResources, int isPartySide, int isDefeatChecked, int targetIndex) {
    if (isPartySide && (gBACTPlaybackFlags_ov025_021ef9a4 & 0x800)) return;
    if (!isPartySide && (gBACTPlaybackFlags_ov025_021ef9a4 & 0x4000)) return;
    BattleAction_ov000_0215440c* action = GetCurrentBattleAction_ov000_02160f20(GetBattleScene_ov000_02160130());
    if (bactResources->isSideMessageDelayed_5d0_ && !bactResources->isLastSideTargetReached_5d1_) return;
    if (isPartySide && (action->hasPartyDamageMessage_c_0_ || action->unknown_c_1_)) targetIndex = -2;
    else if (!isPartySide && (action->hasEnemyDamageMessage_c_3_ || action->unknown_c_4_)) targetIndex = -2;
    for (int i = 0; i < action->targetCount_9_; i++) {
        ActionTarget_ov000_021600f8* target = GetActionTarget_ov000_021600f8(action, i);
        if (target) {
            for (int j = 1; j < target->indexCount_17_; j++) {
                if (target->redirectKinds_14_[j] == 1 || target->redirectKinds_14_[j] == 2) return;
            }
        }
    }
    int isWholeSide = 0;
    if (targetIndex == -2) isWholeSide = 1;
    if (targetIndex < 0) {
        for (int i = 0; i < action->targetCount_9_; i++) {
            ActionTarget_ov000_021600f8* target = GetActionTarget_ov000_021600f8(action, i);
            if (target) {
                int combatantIndex = GetLatestTargetCombatantIndex_ov000_0215ffa0(target);
                if (isPartySide) {
                    if (inline_ov025_021dfce0_2(combatantIndex)) { targetIndex = combatantIndex; break; }
                } else if (!inline_ov025_021dfce0_2(combatantIndex)) { targetIndex = combatantIndex; break; }
            }
        }
    }
    int messageId = inline_ov025_021dfce0_2(targetIndex) ? action->partyMessageId_1a_ : action->enemyMessageId_1c_;
    if ((messageId == 0xf1 || messageId == 0xf2) && action->messageCombatantIndex_6_ != targetIndex) return;
    int messageKind = 0;
    if (isWholeSide) messageKind = 5;
    QueueBattleMessage_ov025_021ed380(bactResources->messageQueue_5e8_, messageId, targetIndex, messageKind, 0, -1, 0);
    bactResources->isSideMessageChecked_5cc_ = 1;
    if (isDefeatChecked) QueueDefeatMessages_ov025_021ead5c(bactResources, isPartySide);
    if (isPartySide) gBACTPlaybackFlags_ov025_021ef9a4 |= 0x800;
    else gBACTPlaybackFlags_ov025_021ef9a4 |= 0x4000;
}
