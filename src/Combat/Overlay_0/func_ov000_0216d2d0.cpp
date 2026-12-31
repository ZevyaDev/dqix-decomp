#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov000_0216d2d0 {
    char unknown_0_[0x21c];
    int pBattle_21c_;
    unsigned char shotMode_220_;
    unsigned char isNextFadeInstant_221_;
    char unknown_222_[2];
    int anchorObjectIndex_224_;
    int partyLineupWidth_228_;
    int partyLineupHeight_22c_;
    int enemyLineupWidth_230_;
    int enemyLineupHeight_234_;
    int yawSpeed_238_;
    int distancePerUpdate_23c_;
    int lineupEyeX_240_;
    int lineupEyeY_244_;
    int lineupEyeZ_248_;
    int lineupTargetX_24c_;
    int lineupTargetY_250_;
    int lineupTargetZ_254_;
    int minEyeHeight_258_;
    int shotsSinceRandomOrbit_25c_;
    unsigned char actorTargetView_260_[4];
    unsigned char orbitEasing_264_[0x14];
    char unknown_278_[0x278 - 0x278];
    unsigned char isCombatantFadeEnabled_278_;
    char unknown_279_[3];
    int pAction_27c_;
};

struct Struct_0204a120_2;
extern "C" void InitKeyControlledCamera_020a2cf0(Struct_0204a120_2*);
extern "C" void SetCameraClassFlags_0202e08c(unsigned int*, unsigned int);

// USA: InitBattleCamera_ov000_0216d2d0
extern "C" ARM void InitBattleCamera_ov000_0216d2d0(struct Struct_ov000_0216d2d0* camera) {
    InitKeyControlledCamera_020a2cf0((Struct_0204a120_2*)camera);
    SetCameraClassFlags_0202e08c((unsigned int*)camera, 8);
    camera->pBattle_21c_ = 0;
    camera->shotMode_220_ = 0;
    camera->isNextFadeInstant_221_ = 0;
    camera->anchorObjectIndex_224_ = -1;
    camera->partyLineupWidth_228_ = 0x1000;
    camera->partyLineupHeight_22c_ = 0x1000;
    camera->enemyLineupWidth_230_ = 0x1000;
    camera->enemyLineupHeight_234_ = 0x1000;
    camera->yawSpeed_238_ = 0;
    camera->distancePerUpdate_23c_ = 0;
    camera->lineupEyeX_240_ = 0;
    camera->lineupEyeY_244_ = 0;
    camera->lineupEyeZ_248_ = 0;
    camera->lineupTargetX_24c_ = 0;
    camera->lineupTargetY_250_ = 0;
    camera->lineupTargetZ_254_ = 0;
    camera->shotsSinceRandomOrbit_25c_ = 0;
    camera->minEyeHeight_258_ = 0;
    memset(camera->actorTargetView_260_, 0, 4);
    memset(camera->orbitEasing_264_, 0, 0x14);
    camera->isCombatantFadeEnabled_278_ = 0;
    camera->pAction_27c_ = 0;
}
