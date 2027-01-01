#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cefe0 {
    unsigned short fieldMonsterId_0_;
    unsigned char fleeResult_2_;
    unsigned char unknown_3_;
};

struct Struct_ov017_021cefe0_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021cefe0 body_4_;
    unsigned char unknown_8_[12];
};

// USA: SendFleeResult_ov017_021cefe0
extern "C" ARM void SendFleeResult_ov017_021cefe0(unsigned short fieldMonsterId, unsigned char fleeResult, unsigned char arg2) {
    Struct_ov017_021cefe0_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x6c;
    Struct_ov017_021cefe0* body = &packet.body_4_;
    body->fieldMonsterId_0_ = fieldMonsterId;
    body->fleeResult_2_ = fleeResult;
    body->unknown_3_ = arg2;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
