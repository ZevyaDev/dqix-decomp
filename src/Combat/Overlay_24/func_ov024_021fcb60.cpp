#include <globaldefs.h>

struct Struct_ov024_021fc37c;
extern "C" int GetCoupDeGraceTurnsLeft_ov024_021fc498(struct Struct_ov024_021fc37c* member);

extern "C" void EvaluateHealAction_ov024_021fb91c(void* tacticAI);

struct Struct_021fcb60 {
    char unknown_0_[0x6];
    unsigned char tactic_6_;
    char unknown_7_;
    struct Struct_ov024_021fc37c* pMember_8_;
    int estimatedAttackCount_c_;
    char unknown_10_[0x124 - 0x10];
    float hpRatioThreshold_124_;
};

// USA: EvaluateChoirOfAngelsAction_ov024_021fcb60
extern "C" ARM void EvaluateChoirOfAngelsAction_ov024_021fcb60(struct Struct_021fcb60* tacticAI) {
    float savedHPRatioThreshold = tacticAI->hpRatioThreshold_124_;
    tacticAI->hpRatioThreshold_124_ = 0.6f;
    if (tacticAI->tactic_6_ == 3) {
        tacticAI->hpRatioThreshold_124_ = 0.65f;
    }
    if (!(GetCoupDeGraceTurnsLeft_ov024_021fc498(tacticAI->pMember_8_) > 2 && tacticAI->estimatedAttackCount_c_ > 2)) {
        tacticAI->hpRatioThreshold_124_ += 0.2f;
    }
    EvaluateHealAction_ov024_021fb91c(tacticAI);
    tacticAI->hpRatioThreshold_124_ = savedHPRatioThreshold;
}
