#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cbfb8 {
    unsigned short fieldMonsterId_0_;
    unsigned char unknown_2_;
};

struct Struct_ov017_021cbfb8_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021cbfb8 body_4_;
    unsigned char unknown_8_[9];
};

// USA: QueueWipeoutMessageSkipPacket_ov017_021cbfb8
extern "C" ARM void QueueWipeoutMessageSkipPacket_ov017_021cbfb8(unsigned short fieldMonsterId, unsigned char arg1) {
    Struct_ov017_021cbfb8_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x81;
    Struct_ov017_021cbfb8* body = &packet.body_4_;
    body->fieldMonsterId_0_ = fieldMonsterId;
    body->unknown_2_ = arg1;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
