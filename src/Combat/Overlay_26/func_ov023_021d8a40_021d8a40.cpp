#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" int AreAllOutgoingPacketsSent_0205e488(void* packetQueue);
extern "C" int HasUnsentPacketOfKind_0205e4f8(void* packetQueue, int kind);

// USA: IsBattleStateSent_ov026_021d8a40
extern "C" ARM int IsBattleStateSent_ov026_021d8a40(void) {
    void* packetQueue = func_0202ae24();
    if (AreAllOutgoingPacketsSent_0205e488(packetQueue) != 0) return 1;
    return HasUnsentPacketOfKind_0205e4f8(packetQueue, 0x63) == 0;
}
