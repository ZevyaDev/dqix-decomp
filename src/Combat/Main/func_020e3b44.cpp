#include <globaldefs.h>

struct Struct_020e3b44 {
    unsigned int eventId_0_;
    unsigned char type_4_;
    unsigned char playerMask_5_;
    unsigned char finishedPlayerMask_6_;
    unsigned char unknown_7_;
};

// USA: SetEventSyncEntry_020e3b44
extern "C" ARM void SetEventSyncEntry_020e3b44(struct Struct_020e3b44* entry, int entryIndex, struct Struct_020e3b44 newEntry) {
    if (entryIndex >= 0 && entryIndex < 4) {
        entry[entryIndex].eventId_0_ = newEntry.eventId_0_;
        entry[entryIndex].type_4_ = newEntry.type_4_;
        entry[entryIndex].playerMask_5_ = newEntry.playerMask_5_;
        entry[entryIndex].finishedPlayerMask_6_ = newEntry.finishedPlayerMask_6_;
    }
}
