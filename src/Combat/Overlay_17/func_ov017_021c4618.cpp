#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
extern char gStringFormat_020ef078;
#endif

extern "C" void SetPartyMemberName_02052958(char* partyMember, char* nameGlyphs, int isNameTextUpdated);

struct Struct_ov017_021c4618 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    unsigned char memberIndex_4_;
    char name_5_[15];
};

struct Struct_ov017_021c4618_2 {
    char unknown_0_[0x134];
    char* pBaseStats_134_;
};

extern "C" ARM void HandleMemberNamePacket_ov017_021c4618(int senderIndex, char* packet, GameState* gameState, GameResources* gameResources) {
    Struct_ov017_021c4618* namePacket = (Struct_ov017_021c4618*)packet;
    unsigned char memberIndex = namePacket->memberIndex_4_;
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember == NULL) return;
#if defined(jpn)
    sprintf(((Struct_ov017_021c4618_2*)partyMember)->pBaseStats_134_, &gStringFormat_020ef078, namePacket->name_5_);
    strcpy(gameResources->storedNames_435c_[memberIndex], namePacket->name_5_);
#else
    SetPartyMemberName_02052958((char*)partyMember, namePacket->name_5_, 1);
    strcpy(gameResources->storedNames_435c_[memberIndex], ((Struct_ov017_021c4618_2*)partyMember)->pBaseStats_134_);
#endif
}
