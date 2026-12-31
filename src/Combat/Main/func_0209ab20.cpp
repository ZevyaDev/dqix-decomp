#include <globaldefs.h>

struct Struct_0209ab20_2 { unsigned short spellId_0_; unsigned short requiredLevel_2_; };
struct Struct_0209ab20_3 {
    unsigned char unknown_0_[0xc];
    struct Struct_0209ab20_2 listEntries_c_[17];
};
struct Struct_0209ab20 {
    unsigned char unknown_0_[0x100];
    struct Struct_0209ab20_3 vocationSpellLists_100_[13];
    unsigned char unknown_510_[0xc];
    int listEntryCounts_51c_[16];
};
struct Struct_02086f24_7 {
    struct Struct_0209ab20* pBlock_0_;
};

// USA: CollectSpellIdsForVocationAndLevel_0209ab20
extern "C" ARM int CollectSpellIdsForVocationAndLevel_0209ab20(struct Struct_02086f24_7* table, int vocation, int level, unsigned char* spellIds) {
    int i;
    int spellCount = 0;
    for (i = 0; i < table->pBlock_0_->listEntryCounts_51c_[vocation]; i++) {
        unsigned short requiredLevel = table->pBlock_0_->vocationSpellLists_100_[vocation].listEntries_c_[i].requiredLevel_2_;
        unsigned short spellId = table->pBlock_0_->vocationSpellLists_100_[vocation].listEntries_c_[i].spellId_0_;
        if (requiredLevel <= level) {
            spellIds[spellCount] = (unsigned char)spellId;
            spellCount++;
        }
    }
    return spellCount;
}
