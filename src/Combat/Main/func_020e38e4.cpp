#include <globaldefs.h>

struct Struct_020e38e4 {
    unsigned int eventId_0_;
    unsigned char type_4_;
};

// USA: FindEventSyncEntryIndex_020e38e4
extern "C" ARM int FindEventSyncEntryIndex_020e38e4(struct Struct_020e38e4* entry, int type, int eventId) {
    int i;
    for (i = 0; i < 4; i++, entry++) {
        if (entry->type_4_ == type) {
            if (entry->eventId_0_ == eventId || eventId == -1) {
                return i;
            }
        }
    }
    return -1;
}
