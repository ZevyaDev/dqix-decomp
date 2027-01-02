#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020dd200_336 = 0x144 };
#else
enum { Enum_020dd200_336 = 0x150 };
#endif

#include "GameState/GameState.h"

extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);

struct Struct_020ee710 { unsigned short unknown_0_; unsigned short unknown_2_; };
extern Struct_020ee710 gSkillEntryEquipmentTypes_020ee712[];
extern Struct_020ee710 gEquipmentTypeSkillEntryIds_020ee710[];

// USA: HasPartyMemberLearnedEquipmentTypeSkill_020dd200
extern "C" ARM int HasPartyMemberLearnedEquipmentTypeSkill_020dd200(int memberIndex, int equipmentType) {
    int hasLearnedSkill = 0;
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember == 0) {
        return hasLearnedSkill;
    }
    unsigned char i = 0;
    while (gEquipmentTypeSkillEntryIds_020ee710[i].unknown_0_ != 0xffff) {
        unsigned int entryEquipmentType = gSkillEntryEquipmentTypes_020ee712[i].unknown_0_ & 0xff;
        if (entryEquipmentType == equipmentType) {
            if (HasLearnedSkillEntry_02083b00(*(unsigned char**)((char*)partyMember + Enum_020dd200_336), gEquipmentTypeSkillEntryIds_020ee710[i].unknown_0_) != 0) {
                hasLearnedSkill = 1;
            }
            break;
        }
        i++;
    }
    return hasLearnedSkill;
}
