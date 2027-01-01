#include <globaldefs.h>
#if defined(jpn)
enum { Enum_02085c80_2291 = 0x85b };
#else
enum { Enum_02085c80_2291 = 0x8f3 };
#endif

#include "GameState/GameState.h"

extern "C" int GetSkillEntryBonus_0201137c(char* gameState, int skillEntryId);

struct Struct_02085c80 {
    char unknown_0_[Enum_02085c80_2291];
    unsigned char learnedSkillEntries_8f3_;
};

// USA: GetSkillMPAbsorptionBonus_02085c80
extern "C" ARM int GetSkillMPAbsorptionBonus_02085c80(struct Struct_02085c80* memberData) {
    GameState* gameState = GameState::GetInstance();
    int bonus = 0;
    if (memberData->learnedSkillEntries_8f3_ & 0x2) {
        bonus += GetSkillEntryBonus_0201137c((char*)gameState, 0x39);
    }
    if (memberData->learnedSkillEntries_8f3_ & 0x20) {
        bonus += GetSkillEntryBonus_0201137c((char*)gameState, 0x3d);
    }
    return bonus;
}
