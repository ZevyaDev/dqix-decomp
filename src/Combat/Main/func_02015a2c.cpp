#include <globaldefs.h>
#if defined(jpn)
enum { Enum_02015a2c_1143 = 0x497 };
#else
enum { Enum_02015a2c_1143 = 0x477 };
#endif

#include "World/LootableContainer.h"


struct Struct_02015a2c {
    char unknown_0_[0x16];
    unsigned char state_16_;
    char unknown_17_[0x24 - 0x17];
};

struct Struct_02015a2c_2 {
    char unknown_0_[0x8];
    int pMapListEntry_8_;
    char unknown_c_[Enum_02015a2c_1143 - 0xc];
    unsigned char numChests_477_;
    char unknown_478_[0x47c - 0x478];
    struct Struct_02015a2c* pChests_47c_;
};

// USA: IsAnyChestOpening_02015a2c
extern "C" ARM int IsAnyChestOpening_02015a2c(struct Struct_02015a2c_2* zone) {
    int i;
    if (!(int)LootableContainerManager::GetMainInstance()) return 0;
    if (!zone->pMapListEntry_8_) return 0;
    for (i = 0; i < zone->numChests_477_; i++) {
        unsigned char chestState = zone->pChests_47c_[i].state_16_;
        if (chestState != 0 && chestState != 1 && chestState != 8) return 1;
    }
    return 0;
}
