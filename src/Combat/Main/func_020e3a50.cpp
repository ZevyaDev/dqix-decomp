#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct EventSyncEntry_020e385c {
    unsigned int eventId_0_;
    unsigned char type_4_;
};
struct Struct_020e3a50 {
    unsigned int unknown_0_;
    unsigned char unknown_4_;
    unsigned char playerMask_5_;
    unsigned char finishedPlayerMask_6_;
};

extern "C" struct EventSyncEntry_020e385c* FindEventSyncEntry_020e385c(struct EventSyncEntry_020e385c* entry, int type, int eventId);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessGuest_0202c540(void*);
extern "C" void func_ov017_021cebcc(int, int, int);

// USA: MarkEventSyncPlayerFinished_020e3a50
extern "C" ARM void MarkEventSyncPlayerFinished_020e3a50(struct EventSyncEntry_020e385c* entry, int protagonistObjectIndex, int type, int eventId) {
    if (IsLocalWirelessGuest_0202c540(func_0202ae18())) {
        func_ov017_021cebcc(1, type & 0xff, eventId);
        return;
    }
    struct Struct_020e3a50* foundEntry = (struct Struct_020e3a50*)FindEventSyncEntry_020e385c(entry, type, eventId);
    if (foundEntry == NULL) return;
    if (!(foundEntry->playerMask_5_ & (1 << protagonistObjectIndex))) return;
    foundEntry->finishedPlayerMask_6_ |= (1 << protagonistObjectIndex);
    func_ov017_021cebcc(3, type & 0xff, eventId);
}
