#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d2400 {
    unsigned char kind_0_;
    unsigned char unknown_1_[19];
};

// USA: SendPartyWipedOut_ov017_021d2400
extern "C" ARM void SendPartyWipedOut_ov017_021d2400(void) {
    Struct_ov017_021d2400 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x1b;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
