#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void* ConvertMemberNameToGlyphIndices_02052a10(char* member);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c45b4 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char memberIndex_4_;
    char name_5_[15];
};

// USA: SendPartyMemberName_ov017_021c45b4
extern "C" ARM void SendPartyMemberName_ov017_021c45b4(int memberIndex) {
    GameState* gameState = GameState::GetInstance();
    void* packetQueue = func_0202ae24();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (!partyMember) return;

    struct Struct_ov017_021c45b4 packet;
    packet.kind_0_ = 3;
    packet.memberIndex_4_ = (unsigned char)memberIndex;
#if defined(jpn)
    char* memberName = *(char**)((char*)partyMember + 0x134);
#else
    char* memberName = (char*)ConvertMemberNameToGlyphIndices_02052a10((char*)partyMember);
#endif
    strcpy(packet.name_5_, memberName);
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
