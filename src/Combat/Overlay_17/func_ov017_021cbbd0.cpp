#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cbbd0 { unsigned char unknown_0_[0x8]; unsigned short fieldMonsterId_8_; };
struct Struct_ov017_021cbbd0_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short fieldMonsterId_4_;
    unsigned char unknown_6_[14];
};

// USA: SendBattleStateComplete_ov017_021cbbd0
extern "C" ARM void SendBattleStateComplete_ov017_021cbbd0(unsigned char* battle) {
    Struct_ov017_021cbbd0_2 packet;
    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x63;
    Struct_ov017_021cbbd0* battleSetup = *(Struct_ov017_021cbbd0**)(battle + 0x8e18);
    packet.fieldMonsterId_4_ = battleSetup->fieldMonsterId_8_;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 1);
}
