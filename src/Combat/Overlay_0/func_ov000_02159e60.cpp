#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x8b8
#else
#define REGION_OFFSET_0 0x950
#endif


extern "C" void* GetPartyMemberDataByIndex_ov000_02153710(void*);
extern "C" int GetEnemyLevel_ov000_02159dbc(void*, int);

// USA: GetCombatantLevel_ov000_02159e60
extern "C" ARM signed char GetCombatantLevel_ov000_02159e60(void* battle, int combatantIndex) {
    int isPartyMember = (combatantIndex >= 0 && combatantIndex <= 3);
    int level;
    if (isPartyMember) {
        char* memberData = (char*)GetPartyMemberDataByIndex_ov000_02153710(battle);
        int vocation = *(int*)(memberData + REGION_OFFSET_0);
        level = *(unsigned short*)(memberData + vocation * 2 + 0x16c);
    } else {
        level = GetEnemyLevel_ov000_02159dbc(battle, combatantIndex);
    }
    return (signed char)level;
}
