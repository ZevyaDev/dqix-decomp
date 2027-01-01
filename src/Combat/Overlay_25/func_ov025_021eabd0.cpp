#include <globaldefs.h>

extern "C" void* GetBattleScene_ov000_02160130();
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
struct BattleAction_ov000_0215440c;
extern "C" void* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*, int);
extern "C" short GetLatestTargetCombatantIndex_ov000_0215ffa0(void* target);
extern "C" int QueueBattleMessage_ov025_021ed380(char* messageQueue, unsigned short messageId, short targetIndex, int messageKind, int result, short actorIndex, unsigned short waitTime);

extern unsigned int gBACTPlaybackFlags_ov025_021ef9a4;

struct Struct_ov025_021eabd0 {
    char unknown_0_[9];
    unsigned char targetCount_9_;
    char unknown_a_[2];
    unsigned char hasPartyDamageMessage_c_0_ : 1;
    unsigned char hasMultiplePartyResults_c_1_ : 1;
    unsigned char unknown_c_2_ : 1;
    unsigned char hasEnemyDamageMessage_c_3_ : 1;
    unsigned char hasMultipleEnemyResults_c_4_ : 1;
    char unknown_d_[0xd];
    unsigned short partyMessageId_1a_;
    unsigned short enemyMessageId_1c_;
};

static inline int inline_ov000_02156cc4_2(short arg0) {
    return (arg0 >= 0 && arg0 <= 3) ? 1 : 0;
}

// USA: QueueReflectedActionSideMessage_ov025_021eabd0
extern "C" ARM void QueueReflectedActionSideMessage_ov025_021eabd0(char* bactResources, int isPartySide) {
    Struct_ov025_021eabd0* action = (Struct_ov025_021eabd0*)GetCurrentBattleAction_ov000_02160f20(GetBattleScene_ov000_02160130());
    int targetIndex = -1;
    for (int i = 0; i < action->targetCount_9_; i++) {
        void* target = GetActionTarget_ov000_021600f8((BattleAction_ov000_0215440c*)action, i);
        if (target == 0) continue;
        short combatantIndex = GetLatestTargetCombatantIndex_ov000_0215ffa0(target);
        if (isPartySide != 0) {
            if (inline_ov000_02156cc4_2(combatantIndex) != 0) {
                targetIndex = combatantIndex;
                break;
            }
        } else {
            if (inline_ov000_02156cc4_2(combatantIndex) == 0) {
                targetIndex = combatantIndex;
                break;
            }
        }
    }
    int messageKind = 0;
    if (isPartySide != 0 && (action->hasPartyDamageMessage_c_0_ || action->hasMultiplePartyResults_c_1_)) {
        messageKind = 5;
    } else if (isPartySide == 0 && (action->hasEnemyDamageMessage_c_3_ || action->hasMultipleEnemyResults_c_4_)) {
        messageKind = 5;
    }
    int isTargetPartyMember = (targetIndex >= 0 && targetIndex <= 3) ? 1 : 0;
    int messageId = isTargetPartyMember != 0 ? action->partyMessageId_1a_ : action->enemyMessageId_1c_;
    QueueBattleMessage_ov025_021ed380(bactResources + 0x5e8, messageId, targetIndex, messageKind, 0, -1, 0);
    bactResources[0x5cc] = 1;
    if (isPartySide != 0) {
        gBACTPlaybackFlags_ov025_021ef9a4 |= 0x800;
    } else {
        gBACTPlaybackFlags_ov025_021ef9a4 |= 0x4000;
    }
}
