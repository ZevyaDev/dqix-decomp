#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_020685cc {
    char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
};

// USA: GetOwnPartyLeaderGender_020685cc
extern "C" ARM int GetOwnPartyLeaderGender_020685cc(GameState* gameState) {
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader != 0) {
        struct Struct_020685cc* memberData = *(struct Struct_020685cc**)((char*)currentLeader + 0x150);
        return memberData->gender_49c_0_;
    }
    return 0;
}
