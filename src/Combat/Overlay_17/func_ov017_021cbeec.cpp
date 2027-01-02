#include <globaldefs.h>
#include "GameState/GameState.h"

struct PartyMember_02053f7c_3;
extern "C" unsigned int SetPartyMemberBattleId_02053f7c(PartyMember_02053f7c_3*, unsigned short, int);

struct Struct_ov017_021cbeec {
    unsigned char unknown_0_[4];
    signed char memberIndex_4_;
    unsigned char unknown_5_;
    unsigned short battleId_6_;
};

// USA: HandlePartyMemberBattleIdPacket_ov017_021cbeec
extern "C" ARM void HandlePartyMemberBattleIdPacket_ov017_021cbeec(int senderIndex, Struct_ov017_021cbeec* packet, GameState* gameState, unsigned char* gameResources) {
    unsigned int partyMember = (unsigned int)gameState->GetPartyMemberByIndex(packet->memberIndex_4_);
    if (partyMember != 0) {
        SetPartyMemberBattleId_02053f7c((PartyMember_02053f7c_3*)partyMember, packet->battleId_6_, 1);
    }
}
