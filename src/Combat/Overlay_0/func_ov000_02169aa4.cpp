#include <globaldefs.h>

struct Struct_ov000_02169aa4 {
    unsigned short* pActionIds_0_;
    unsigned short actionIdCount_4_;
    char unknown_6_[6];
    struct Struct_ov000_02169aa4* pNext_c_;
};

// USA: CollectBACTEntriesByActionId_ov000_02169aa4
extern "C" ARM int CollectBACTEntriesByActionId_ov000_02169aa4(struct Struct_ov000_02169aa4* entry, unsigned short actionId, void** entries, int maxCount) {
    int entryCount = 0;
    while (entry != 0) {
        int i;
        for (i = 0; i < entry->actionIdCount_4_; i++) {
            if (entry->pActionIds_0_[i] == actionId) {
                entries[entryCount++] = entry;
                if (entryCount == maxCount) break;
            }
        }
        entry = entry->pNext_c_;
    }
    return entryCount;
}
