#include "GameState/GameState.h"
#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void *func_0202ae18(void);
extern "C" void ClearFieldActionEffectResult_ov002_02153e90(void *effectResult);
extern "C" int ArePartyMembersInSameZone_ov002_02154a6c(void *arg0, int targetIndex, int casterIndex);
extern "C" int IsPartyMemberInBattle_ov002_02154b94(void *arg0, int memberIndex);
extern "C" GameObject *GetPartyMemberBaseByIndex_0200ff1c(GameState *gameState, int index);
extern "C" short ApplySeed_02084a64(void *memberData, int actionId);
extern "C" void CalculatePartyMemberStats_02083e28(void *memberData, int outStats);
extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" void QueuePartyMemberSeedBonusesPacket_ov017_021cf078(int memberIndex, unsigned char vocation, int recalculateStats);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels);

struct Struct_ov002_021546c8 {
    unsigned char result_0_;
    char unknown_1_;
    short amount_2_;
    char unknown_4_[2];
};

struct Struct_ov002_021546c8_2 {
    short actionId_0_;
    signed char casterIndex_2_;
    unsigned char targetCount_3_;
    signed char targetIndices_4_[4];
    struct Struct_ov002_021546c8 effectResults_8_[4];
    struct Struct_ov002_021546c8 addedEffectResults_20_[4];
};

// USA: ApplySeedToFieldActionTargets_ov002_021546c8
extern "C" ARM int ApplySeedToFieldActionTargets_ov002_021546c8(void *actionContext, struct Struct_ov002_021546c8_2 *request, void *actionData, int arg3) {
#if defined(jpn)
    enum { Enum_ov002_021546c8_336 = 0x144, Enum_ov002_021546c8_2384 = 0x8b8 };
#else
    enum { Enum_ov002_021546c8_336 = 0x150, Enum_ov002_021546c8_2384 = 0x950 };
#endif
    if (request == NULL) return 0;
    if (actionData == NULL) return 0;

    GameState *gameState              = GameState::GetInstance();
    void *wireless                    = func_0202ae18();
    int var2                    = 0;
    struct Struct_ov002_021546c8 *results = request->effectResults_8_;
    if (arg3) results = request->addedEffectResults_20_;

    int i;
    for (i = 0; i < 4; i++) {
        ClearFieldActionEffectResult_ov002_02153e90(&results[i]);
    }

    for (i = 0; i < request->targetCount_3_; i++) {
        struct Struct_ov002_021546c8 *effectResult = &results[i];
        int targetIndex                  = request->targetIndices_4_[i];
        if (!ArePartyMembersInSameZone_ov002_02154a6c(actionContext, targetIndex, request->casterIndex_2_)) {
            effectResult->result_0_ = 1;
            continue;
        }
        if (IsPartyMemberInBattle_ov002_02154b94(actionContext, targetIndex)) {
            effectResult->result_0_ = 2;
            continue;
        }
        GameObject *member = GetPartyMemberBaseByIndex_0200ff1c(gameState, targetIndex);
        if (member == NULL) continue;
        effectResult->amount_2_ = ApplySeed_02084a64(*(void **) ((char *) member + Enum_ov002_021546c8_336), request->actionId_0_);
        if (effectResult->amount_2_ <= 0) continue;
        effectResult->result_0_ = 3;
        CalculatePartyMemberStats_02083e28(*(void **) ((char *) member + Enum_ov002_021546c8_336), 0);
        if (IsLocalWirelessOn_0202b7d8((int *) wireless)) {
            QueuePartyMemberSeedBonusesPacket_ov017_021cf078(targetIndex, *(int *) (*(char **) ((char *) member + Enum_ov002_021546c8_336) + Enum_ov002_021546c8_2384) & 0xff, 1);
            QueuePartyMemberStatusPacket_ov017_021c9e00(targetIndex, 0, 0, 1);
        }
        var2 = 1;
    }
    return var2;
}
