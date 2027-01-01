#include <globaldefs.h>

struct Struct_020e3b08 {
    unsigned char unknown_0_[5];
    unsigned char playerMask_5_;
    unsigned char finishedPlayerMask_6_;
    unsigned char unknown_7_;
};

// USA: RemovePlayerFromEventSyncTable_020e3b08
extern "C" ARM void RemovePlayerFromEventSyncTable_020e3b08(struct Struct_020e3b08* entry, int protagonistObjectIndex) {
    int i;
    for (i = 0; i < 4; i++, entry++) {
        entry->playerMask_5_ &= ~(1 << protagonistObjectIndex);
        entry->finishedPlayerMask_6_ &= ~(1 << protagonistObjectIndex);
    }
}
