#include <globaldefs.h>
#include "Combat/ActorAction.h"

#if defined(jpn)
enum { Enum_020398b4_620 = 0x260 };
#else
enum { Enum_020398b4_620 = 0x26c };
#endif

// USA: func_020398b4
extern "C" ARM void func_020398b4(GameObject* arg0, LadderAction_02037d10* arg1) {
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->isOnLadder_0_ = arg1->isOnLadder_0_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->phase_1_ = arg1->phase_1_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->unknown_2_ = arg1->unknown_2_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->isEnteredAtTop_3_ = arg1->isEnteredAtTop_3_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->ticksSinceSend_4_ = arg1->ticksSinceSend_4_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->facing_6_ = arg1->facing_6_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->bottomExitFacing_8_ = arg1->bottomExitFacing_8_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->topExitFacing_a_ = arg1->topExitFacing_a_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->bottomCenter_c_ = arg1->bottomCenter_c_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->loweredTopCenter_18_ = arg1->loweredTopCenter_18_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->fromPosition_24_ = arg1->fromPosition_24_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->bottomExitPoint_30_ = arg1->bottomExitPoint_30_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->topExitPoint_3c_ = arg1->topExitPoint_3c_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->pausedAnimationTime_48_ = arg1->pausedAnimationTime_48_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->shadowY_4c_ = arg1->shadowY_4c_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->shadowAlpha_50_ = arg1->shadowAlpha_50_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->isPartyOrderRebuildPending_52_ = arg1->isPartyOrderRebuildPending_52_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->isClimbEnabled_53_ = arg1->isClimbEnabled_53_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->lastClimbDirection_54_ = arg1->lastClimbDirection_54_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->pBottomFeature_58_ = arg1->pBottomFeature_58_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->pTopFeature_5c_ = arg1->pTopFeature_5c_;
    ((LadderAction_02037d10*)((char*)arg0 + Enum_020398b4_620))->pZoneChangeFeature_60_ = arg1->pZoneChangeFeature_60_;
}
