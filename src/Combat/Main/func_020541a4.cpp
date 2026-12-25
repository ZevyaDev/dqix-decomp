#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
enum { Enum_020541a4_330 = 0x13e };
#else
enum { Enum_020541a4_330 = 0x14a };
#endif

extern "C" void SetCombatantAppearanceFlags_ov017_02191aac(char* gameResources, int isSet, int combatantIndex, unsigned char flags);
unsigned long long GetCurrentTimestamp(void);
extern "C" void SendFieldActionEffect_ov017_021ce014(int actorObjectIndex, unsigned short effectKind, unsigned short effectValue, unsigned short memberIndexOrBits);

struct Struct_020541a4 {
    unsigned char unknown_0_[4];
    short objectIndex_4_;
    unsigned char unknown_6_[Enum_020541a4_330];
    unsigned char* pPartyMemberData_150_;
};

// USA: StartHidingFromMonsters_020541a4
extern "C" ARM void StartHidingFromMonsters_020541a4(struct Struct_020541a4* partyMember, unsigned char isHiddenByHolyWater) {
    unsigned char* memberData = partyMember->pPartyMemberData_150_;
    if (memberData == 0) return;
    GameState::GetInstance();
    void* gameResources = GetGameResources();
    memberData = partyMember->pPartyMemberData_150_;
    memberData[0x56c] = 1;
    memberData = partyMember->pPartyMemberData_150_;
    memberData[0x56d] = isHiddenByHolyWater;
    SetCombatantAppearanceFlags_ov017_02191aac((char*)gameResources, 1, partyMember->objectIndex_4_, 2);
    unsigned long long hiddenStartTimestamp = GetCurrentTimestamp();
    memberData = partyMember->pPartyMemberData_150_;
    *(unsigned int*)(memberData + 0x480) = (unsigned int)hiddenStartTimestamp;
    *(unsigned int*)(memberData + 0x484) = (unsigned int)(hiddenStartTimestamp >> 32);
    SendFieldActionEffect_ov017_021ce014(0, 1, 1, (unsigned short)partyMember->objectIndex_4_);
}
