#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021d25b8_396 = 0x180 };
#else
enum { Enum_ov017_021d25b8_396 = 0x18c };
#endif

#include "GameState/GameState.h"

struct Struct_ov017_021d25b8 {
    unsigned char unknown_0_[4];
    unsigned char memberIndex_4_;
    unsigned char unknown_5_[3];
    int unknown_8_;
};

struct Struct_ov017_021cee34_2 {
    unsigned char unknown_0_[Enum_ov017_021d25b8_396];
    unsigned int memberFlags_18c_;
};

// USA: HandleMinimapMarkerVisibilityPacket_ov017_021d25b8
extern "C" ARM void HandleMinimapMarkerVisibilityPacket_ov017_021d25b8(int senderIndex, Struct_ov017_021d25b8* packet, GameState* gameState) {
    GameObject* partyMember = gameState->GetPartyMemberByIndex(packet->memberIndex_4_);
    if (partyMember == NULL) return;
    Struct_ov017_021cee34_2* partyMemberView = (Struct_ov017_021cee34_2*)partyMember;
    if (packet->unknown_8_ != 0) partyMemberView->memberFlags_18c_ |= 8;
    else partyMemberView->memberFlags_18c_ &= ~8;
}
