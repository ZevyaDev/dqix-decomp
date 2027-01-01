#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

struct GlobalFlags_02038598_4;
struct Struct_02033834;
struct Struct_02018300_3;

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" int GetFollowedObjectIndex_02039860(void* object);
extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" void SendPartyMemberPosition_ov017_021d2ad0(short objectIndex, int x, int y, int z, unsigned char isMoveInstant);
extern "C" void SendPartyMemberAlpha_ov017_021d2c34(unsigned char memberIndex, unsigned char alpha, unsigned char isFadeInOnMove);
extern "C" void* func_020d6c00();
extern "C" void ClearGlobalFlags_020466f4(struct GlobalFlags_02038598_4* globalFlags, unsigned int mask);
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834* object, int angle);
extern "C" void DisablePlayerControl_020397cc(struct Struct_02018300_3* object, int standStill);

struct Struct_020a8d08 {
    Object3D obj3D_0_;
    short fallSpeed_ac_;
    short targetFacing_ae_;
    char unknown_b0_[0xc1 - 0xb0];
    unsigned char flagsAndIdlePose_c1_;
};

struct Struct_020a8d08_2 {
    char unknown_0_[4];
    unsigned char launchedMemberBits_4_;
    unsigned char landedMemberBits_5_;
    char unknown_6_[2];
    int turnSpeed_8_;
    char unknown_c_[4];
    int velocityX_10_;
    int velocityZ_14_;
};

// USA: UpdateLaunchedPartyMember_020a8d08
extern "C" ARM void UpdateLaunchedPartyMember_020a8d08(struct Struct_020a8d08_2* launcher, unsigned char partyMemberIndex) {
    GameState* gameState = GameState::GetInstance();
    Struct_020a8d08* partyMember = (Struct_020a8d08*)gameState->GetPartyMemberByIndex(partyMemberIndex);
    Object3D* currentLeader = &gameState->GetUnknownGameObject()->obj3D_;
    GetParty_02010828(gameState);
    gameState->GetPartyMemberByIndex(GetFollowedObjectIndex_02039860(partyMember));
    if ((launcher->launchedMemberBits_4_ & (1 << partyMemberIndex)) == 0) {
        return;
    }
    if (launcher->landedMemberBits_5_ & (1 << partyMemberIndex)) {
        return;
    }
    Vector3i position;
    position = partyMember->obj3D_0_.position_;
    position.x += launcher->velocityX_10_;
    position.z += launcher->velocityZ_14_;
    partyMember->obj3D_0_.position_ = position;
    if (partyMember->fallSpeed_ac_ == 0) {
        partyMember->flagsAndIdlePose_c1_ &= ~8;
        EnablePlayerControl_020397c0(partyMember);
        launcher->landedMemberBits_5_ |= (1 << partyMemberIndex);
        if (partyMember->obj3D_0_.unknown_4_ != currentLeader->unknown_4_) {
            partyMember->obj3D_0_.position_ = currentLeader->position_;
        }
        Vector3i landingPosition = partyMember->obj3D_0_.position_;
        SendPartyMemberPosition_ov017_021d2ad0(partyMemberIndex, landingPosition.x, landingPosition.y, landingPosition.z, 0);
        SendPartyMemberAlpha_ov017_021d2c34(partyMemberIndex, 0x1f, 0);
        ClearGlobalFlags_020466f4((struct GlobalFlags_02038598_4*)func_020d6c00(), 0x402);
    } else {
        SetFacingInstantly_02033874((struct Struct_02033834*)partyMember, partyMember->targetFacing_ae_ + launcher->turnSpeed_8_);
        if (partyMember->obj3D_0_.unknown_4_ == currentLeader->unknown_4_) {
            launcher->turnSpeed_8_ -= 40;
        }
        DisablePlayerControl_020397cc((struct Struct_02018300_3*)partyMember, 1);
    }
}
