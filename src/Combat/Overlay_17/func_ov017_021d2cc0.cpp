#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" void CopyMemberRecovery_ov017_021d2d00(void* destination, void* source);

struct Struct_ov017_021d2cc0 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char body_4_[16];
};

// USA: SendMemberRecovery_ov017_021d2cc0
extern "C" ARM void SendMemberRecovery_ov017_021d2cc0(void* body) {
    Struct_ov017_021d2cc0 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x25;
    CopyMemberRecovery_ov017_021d2d00(&packet.body_4_, body);
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
