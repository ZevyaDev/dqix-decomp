#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d3ec8 {
    unsigned char kind_0_;
    unsigned char unknown_1_[0x13];
};

// USA: SendOpenedChestBitsClear_ov017_021d3ec8
extern "C" ARM void SendOpenedChestBitsClear_ov017_021d3ec8(void) {
    Struct_ov017_021d3ec8 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0xa7;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
