#include <globaldefs.h>

struct Struct_020df77c_2 {
    int unknown_0_;
    int pText_4_;
};

struct Struct_020df77c_3 {
    unsigned short groupCount_0_;
    unsigned char unknown_2_[6];
    Struct_020df77c_2 *pGroups_8_;
    int pText_c_;
};

struct Struct_020df77c {
    short unknown_0_;
    short entryCount_2_;
    int pEntries_4_;
};

// USA: ResolveTextGroupEntryPointers_020df77c
extern "C" ARM int ResolveTextGroupEntryPointers_020df77c(Struct_020df77c_3 *table, Struct_020df77c *group) {
    int entryIndex = group->pEntries_4_;
    if (entryIndex == -1) {
        group->pEntries_4_ = 0;
    } else {
        int entryCount;
        Struct_020df77c_2 *entry = table->pGroups_8_ + table->groupCount_0_ + entryIndex;
        group->pEntries_4_ = (int)entry;
        entryCount = group->entryCount_2_;
        for (int i = 0; i < entryCount; i++) {
            int var4 = 1;
            int textOffset = (int)((char *)entry->pText_4_ - (char *)0);
            if (textOffset != -1) {
                if (table->pText_c_ != 0) {
                    var4 = 0;
                }
            }
            entry->pText_4_ = var4 ? 0 : table->pText_c_ + textOffset;
            entry++;
        }
    }
    return 1;
}
