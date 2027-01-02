#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
unsigned long long GetCurrentTimestamp(void);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" void SetCombatantAppearanceFlags_ov017_02191aac(char* gameResources, int isSet, int combatantIndex, unsigned char flags);

struct Struct_ov017_021ce054 {
    unsigned char unknown_0_[4];
    unsigned short effectKind_4_;
    short effectValue_6_;
    unsigned short memberIndexOrBits_8_;
};

// USA: HandleFieldActionEffectPacket_ov017_021ce054
extern "C" ARM void HandleFieldActionEffectPacket_ov017_021ce054(int senderIndex, struct Struct_ov017_021ce054* packet, GameState* gameState, char* gameResources) {
    int var0 = (senderIndex >= 0) && (senderIndex <= 3);
    if (!var0) return;
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, packet->memberIndexOrBits_8_);
    if (!partyMember) return;
    unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
    void* wireless = func_0202ae18();
    if (packet->effectKind_4_ != 1) return;
    if (packet->effectValue_6_ > 0) {
        SetCombatantAppearanceFlags_ov017_02191aac(gameResources, 1, partyMember->obj3D_.unknown_4_, 2);
        memberData[0x56c] = 1;
        if (IsLocalWirelessGuest_0202c540(wireless)) return;
        unsigned long long timestamp = GetCurrentTimestamp();
        *(unsigned int*)(memberData + 0x480) = (unsigned int)timestamp;
        *(unsigned int*)(memberData + 0x484) = (unsigned int)(timestamp >> 32);
    } else {
        memberData[0x56c] = 0;
        SetCombatantAppearanceFlags_ov017_02191aac(gameResources, 0, partyMember->obj3D_.unknown_4_, 2);
    }
}
