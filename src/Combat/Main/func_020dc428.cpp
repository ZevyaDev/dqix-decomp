#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020dc428_336 = 0x144 };
#else
enum { Enum_020dc428_336 = 0x150 };
#endif

#include "GameState/GameState.h"

extern "C" void GetExistingPartyOrder_020dc4d0(signed char* outPartyOrder, signed char* outCount);

struct Struct_020dc428 {
    unsigned char unknown_0_[0x56b];
    unsigned char unknown_56b_0_ : 4;
};
struct Struct_020dc428_2 {
    unsigned char unknown_0_[Enum_020dc428_336];
    struct Struct_020dc428* unknown_150_;
};

struct Struct_020dc428_3 {
    signed char memberCount_0_;
    signed char memberIndices_1_[7];
};

// USA: CountNonCompanionPartyMembers_020dc428
extern "C" ARM int CountNonCompanionPartyMembers_020dc428(void) {
    struct Struct_020dc428_3 partyOrder;
    GetExistingPartyOrder_020dc4d0(partyOrder.memberIndices_1_, &partyOrder.memberCount_0_);

    signed char companionCount = 0;
    GameState* gameState = GameState::GetInstance();
    for (int i = 0; i < partyOrder.memberCount_0_; i++) {
        GameObject* memberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, partyOrder.memberIndices_1_[i]);
        if (memberBase != 0) {
            int isCompanion;
            struct Struct_020dc428* memberData = ((struct Struct_020dc428_2*)memberBase)->unknown_150_;
            if (memberData != 0) {
                isCompanion = memberData->unknown_56b_0_ != 0;
            } else {
                isCompanion = 0;
            }
            if (isCompanion) {
                companionCount = (signed char)(companionCount + 1);
            }
        }
    }
    partyOrder.memberCount_0_ = partyOrder.memberCount_0_ - companionCount;
    return partyOrder.memberCount_0_;
}
