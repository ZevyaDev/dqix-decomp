#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020dd3cc_336 = 0x144, Enum_020dd3cc_2384 = 0x8b8 };
#else
enum { Enum_020dd3cc_336 = 0x150, Enum_020dd3cc_2384 = 0x950 };
#endif
#include "GameState/GameState.h"

extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);
extern "C" int GetVocationSkill_020dd11c(unsigned int vocation, unsigned int index);
extern "C" int CountBagWeaponsOfTypes_020dd300(int weaponTypeMask);
extern unsigned short gWeaponSkillUnlockEntryIds_020f29f4[];

// USA: GetMemberBagWeaponTypeMask_020dd3cc
extern "C" ARM int GetMemberBagWeaponTypeMask_020dd3cc(int partyMemberIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, partyMemberIndex);
    if (partyMember == 0) {
        return 0;
    }
    unsigned int weaponTypeMask = 0;
    for (unsigned short i = 0; i <= 0xb; i++) {
        if (HasLearnedSkillEntry_02083b00(*(unsigned char**)((char*)partyMember + Enum_020dd3cc_336), gWeaponSkillUnlockEntryIds_020f29f4[i])) {
            weaponTypeMask |= 1u << i;
        }
    }
    unsigned char* memberData = *(unsigned char**)((char*)partyMember + Enum_020dd3cc_336);
    unsigned char vocation = (unsigned char)*(int*)(memberData + Enum_020dd3cc_2384);
    for (unsigned char i = 0; i < 4; i++) {
        unsigned int skill = GetVocationSkill_020dd11c(vocation, i);
        if (skill == 0) {
            continue;
        }
        if (skill >= 1 && skill <= 12) {
            weaponTypeMask |= 1u << (unsigned char)(skill - 1);
        }
    }
    for (unsigned int i = 0; i <= 0xb; i++) {
        unsigned int weaponTypeBit = 1u << i;
        if (weaponTypeMask & weaponTypeBit) {
            unsigned int weaponCount = CountBagWeaponsOfTypes_020dd300(weaponTypeBit);
            if (weaponCount == 0) {
                weaponTypeMask &= ~weaponTypeBit;
            }
        }
    }
    return weaponTypeMask;
}
