#include <globaldefs.h>

struct EventSyncEntry_020e3814 {
    int eventId_0_;
    unsigned char type_4_;
    unsigned char playerMask_5_;
    unsigned char finishedPlayerMask_6_;
};

// USA: ResetEventSyncEntry_020e3840
extern "C" ARM void ResetEventSyncEntry_020e3840(struct EventSyncEntry_020e3814* entry) {
    entry->eventId_0_ = -1;
    entry->type_4_ = 0;
    entry->playerMask_5_ = 0;
    entry->finishedPlayerMask_6_ = 0;
}
