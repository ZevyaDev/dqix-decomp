#include <globaldefs.h>

struct EventSyncEntry_020e385c {
    unsigned int eventId_0_;
    unsigned char type_4_;
    unsigned char playerMask_5_;
    unsigned char finishedPlayerMask_6_;
    unsigned char unknown_7_;
};

extern "C" struct EventSyncEntry_020e385c* FindEventSyncEntry_020e385c(struct EventSyncEntry_020e385c* entry, int type, int eventId);

// USA: IsEventSyncFinished_020e3ad0
extern "C" ARM int IsEventSyncFinished_020e3ad0(struct EventSyncEntry_020e385c* entry, int type, int eventId) {
    struct EventSyncEntry_020e385c* foundEntry = FindEventSyncEntry_020e385c(entry, type, eventId);
    if (foundEntry == NULL) {
        return 1;
    }
    if (foundEntry->playerMask_5_ != 0) {
        if (foundEntry->playerMask_5_ == foundEntry->finishedPlayerMask_6_) {
            return 1;
        }
    }
    return 0;
}
