#include <globaldefs.h>

struct Struct_0201a300_5;
struct BattleEncounterGroupList_020287b4_2;
struct FieldMonsterList_020287b4_4;

extern "C" ARM void ResetNodeGraph_020280b0(struct Struct_0201a300_5* graph);
extern "C" ARM void ClearFieldEncounterGroups_0209bc84(void* groups);
extern "C" ARM void ResetBattleEncounterGroups_0209af34(struct BattleEncounterGroupList_020287b4_2* groups);
extern "C" ARM void ResetFieldMonsterList_0206ee60(struct FieldMonsterList_020287b4_4* fieldMonsterList);

// USA: ConstructActiveZone_02028ccc
extern "C" ARM void* ConstructActiveZone_02028ccc(void* activeZone) {
#if defined(jpn)
    ResetNodeGraph_020280b0((struct Struct_0201a300_5*)((char*)activeZone + 0x14));
#else
    ResetNodeGraph_020280b0((struct Struct_0201a300_5*)((char*)activeZone + 0x18));
#endif
#if defined(jpn)
    ClearFieldEncounterGroups_0209bc84((char*)activeZone + 0x5c);
#else
    ClearFieldEncounterGroups_0209bc84((char*)activeZone + 0x60);
#endif
#if defined(jpn)
    ResetBattleEncounterGroups_0209af34((struct BattleEncounterGroupList_020287b4_2*)((char*)activeZone + 0x120));
#else
    ResetBattleEncounterGroups_0209af34((struct BattleEncounterGroupList_020287b4_2*)((char*)activeZone + 0x124));
#endif
#if defined(jpn)
    ResetFieldMonsterList_0206ee60((struct FieldMonsterList_020287b4_4*)((char*)activeZone + 0x300));
#else
    ResetFieldMonsterList_0206ee60((struct FieldMonsterList_020287b4_4*)((char*)activeZone + 0x304));
#endif
    return activeZone;
}
