#include <globaldefs.h>

#if defined(jpn)
#define func_02032370 func_02031ea8
#endif

extern "C" int func_02032370(int arg0);

struct Struct_02073fdc_2 {
    unsigned short monsterId_0_0_ : 12;
    unsigned short weight_1_4_ : 3;
    unsigned short unknown_1_7_ : 1;
    unsigned short unknown_2_;
};
struct Struct_02073fdc {
    unsigned short unknown_0_;
    unsigned short monsterEntryCount_2_;
    unsigned int unknown_4_;
    Struct_02073fdc_2 monsters_8_[];
};
// USA: PickEncounterMonster_02073fdc
extern "C" ARM int PickEncounterMonster_02073fdc(void* encounterGroup) {
    Struct_02073fdc* group = (Struct_02073fdc*)encounterGroup;
    int totalWeight = 0;
    for (int i = 0; i < group->monsterEntryCount_2_; ++i) {
        totalWeight += group->monsters_8_[i].weight_1_4_;
    }
    int roll = func_02032370(totalWeight);
    int monsterId = -1;
    int cumulativeWeight = 0;
    for (int i = 0; i < group->monsterEntryCount_2_; ++i) {
        cumulativeWeight += group->monsters_8_[i].weight_1_4_;
        if (roll < cumulativeWeight) {
            monsterId = group->monsters_8_[i].monsterId_0_0_;
            break;
        }
    }
    return monsterId;
}
