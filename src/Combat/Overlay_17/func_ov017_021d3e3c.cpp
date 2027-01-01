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

struct Struct_ov017_021d3e3c {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char questersRestLevel_4_;
    unsigned char unknown_5_[14];
};

// USA: SendQuestersRestLevel_ov017_021d3e3c
extern "C" ARM void SendQuestersRestLevel_ov017_021d3e3c(unsigned char questersRestLevel) {
    if (IsLocalWirelessGuest_0202c540(func_0202ae18())) return;
    Struct_ov017_021d3e3c packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0xba;
    packet.questersRestLevel_4_ = questersRestLevel;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
