#include <globaldefs.h>

struct Struct_0209b944 {
    char unknown_0_[8];
};
struct Struct_0209b448_5 {
    unsigned short groupId_0_;
    char unknown_2_[2];
    struct Struct_0209b944 fieldMonsters_4_[9];
};

// USA: FindBattleEncounterFieldMonsterByIndex_0209b944
extern "C" ARM struct Struct_0209b944* FindBattleEncounterFieldMonsterByIndex_0209b944(struct Struct_0209b448_5* groups, int entryIndex, int groupId, int* outGroupIndex) {
    int i;
    for (i = 0; i < 6; i++) {
        if (groupId == groups[i].groupId_0_) {
            *outGroupIndex = i;
            return &groups[i].fieldMonsters_4_[entryIndex];
        }
    }
    return NULL;
}
