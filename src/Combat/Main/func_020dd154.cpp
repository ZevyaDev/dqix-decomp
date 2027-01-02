#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020dd154_2384 = 0x8b8 };
#else
enum { Enum_020dd154_2384 = 0x950 };
#endif
extern "C" int HasVocationSkillForEquipmentType_020dd19c(unsigned int, int);
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* func_02053c6c(unsigned char*);

// USA: HasPartyMemberVocationSkillForEquipmentType_020dd154
extern "C" ARM int HasPartyMemberVocationSkillForEquipmentType_020dd154(int memberIndex, int equipmentType) {
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (partyMember == NULL) {
        return 0;
    }
    void* memberData = func_02053c6c((unsigned char*)partyMember);
    if (memberData == NULL) {
        return 0;
    }
    int vocation = *(int*)((char*)memberData + Enum_020dd154_2384);
    return HasVocationSkillForEquipmentType_020dd19c((unsigned int)(vocation & 0xff), (int)(equipmentType));
}
