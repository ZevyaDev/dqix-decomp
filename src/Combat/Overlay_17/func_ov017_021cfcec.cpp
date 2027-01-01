#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cfcec {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char isMapBossDefeatClearPending_4_;
    unsigned char unknown_5_[14];
};

// USA: SendMapBossDefeatClearPending_ov017_021cfcec
extern "C" ARM void SendMapBossDefeatClearPending_ov017_021cfcec(unsigned char isMapBossDefeatClearPending) {
    if (IsLocalWirelessGuest_0202c540(func_0202ae18())) return;
    Struct_ov017_021cfcec packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0xa3;
    packet.isMapBossDefeatClearPending_4_ = isMapBossDefeatClearPending;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
