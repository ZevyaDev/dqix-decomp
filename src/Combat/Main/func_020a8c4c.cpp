#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" void* GetParty_02010828(GameState* gameState);
struct Struct_02018300_3;
extern "C" void DisablePlayerControl_020397cc(struct Struct_02018300_3* object, int standStill);
extern "C" void SendPartyMemberAlpha_ov017_021d2c34(unsigned char memberIndex, unsigned char alpha, unsigned char isFadeInOnMove);

struct Struct_020a8c4c {
    char unknown_0_[4];
    unsigned char launchedMemberBits_4_;
    char unknown_5_[7];
    int launchSpeed_c_;
};

// USA: LaunchPartyMember_020a8c4c
extern "C" ARM void LaunchPartyMember_020a8c4c(struct Struct_020a8c4c* launcher, unsigned char partyMemberIndex) {
    if ((launcher->launchedMemberBits_4_ & (1 << partyMemberIndex)) != 0) {
        return;
    }
    GameState* gameState = GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    GameObject* partyMember = gameState->GetPartyMemberByIndex(partyMemberIndex);
    GetParty_02010828(gameState);
    if (IsBrightnessWithinValidRange(gameResources, false) == 0) {
        DisablePlayerControl_020397cc((struct Struct_02018300_3*)partyMember, 1);
        *(short*)((char*)partyMember + 0xac) = 0;
        if (partyMemberIndex == currentLeader->obj3D_.unknown_4_) {
            return;
        }
        SendPartyMemberAlpha_ov017_021d2c34(partyMemberIndex, 0, 0);
        return;
    }
    launcher->launchedMemberBits_4_ |= (1 << partyMemberIndex);
    *(short*)((char*)partyMember + 0xac) = -launcher->launchSpeed_c_;
    *(unsigned char*)((char*)partyMember + 0xc1) |= 8;
}
