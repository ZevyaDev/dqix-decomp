#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c9400 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short zoneId_4_;
    unsigned char unknown_6_;
    unsigned char slotIndex_7_0_ : 4;
    signed char targetObjectIndex_7_4_ : 4;
    short facing_8_;
    short positionY_a_;
    int positionX_c_;
    int positionZ_10_;
};

// USA: SendFieldMonsterStopPosition_ov017_021c9400
extern "C" ARM void SendFieldMonsterStopPosition_ov017_021c9400(int zoneId, int slotIndex, int monsterId, Struct_ov001_02158efc position, Struct_ov001_02158efc rotation, int targetObjectIndex) {
    void* packetQueue = func_0202ae24();
    Struct_ov017_021c9400 packet;
    packet.kind_0_ = 0x85;
    packet.zoneId_4_ = zoneId;
    packet.slotIndex_7_0_ = (unsigned char)slotIndex;
    packet.targetObjectIndex_7_4_ = (signed char)targetObjectIndex;
    packet.positionX_c_ = position.x_0_;
    packet.positionY_a_ = position.y_4_ >> 4;
    packet.positionZ_10_ = position.z_8_;
    packet.facing_8_ = rotation.y_4_;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
