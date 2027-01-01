#include <globaldefs.h>
#include "GameState/GameState.h"


struct Struct_020685a4 {
    char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
};

// USA: GetFirstPartyMemberGender_020685a4
extern "C" ARM int GetFirstPartyMemberGender_020685a4(GameState* gameState) {
    GameObject* firstPartyMember = gameState->GetPartyMemberByIndex(0);
    if (firstPartyMember != 0) {
        struct Struct_020685a4* memberData = *(struct Struct_020685a4**)((char*)firstPartyMember + 0x150);
        return memberData->gender_49c_0_;
    }
    return 0;
}
