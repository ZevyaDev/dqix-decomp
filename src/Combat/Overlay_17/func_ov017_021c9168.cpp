#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

union Struct_ov017_021c9168 {
    struct { unsigned char unknown_0_0_ : 4; unsigned char unknown_0_4_ : 4; } unsignedIndices_0_;
    struct { char unknown_0_0_ : 4; char unknown_0_4_ : 4; } signedIndices_0_;
};

struct Struct_ov017_021c9168_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short zoneId_4_;
    unsigned char unknown_6_[1];
    union Struct_ov017_021c9168 indices_7_;
    unsigned short targetNodeId_8_;
    unsigned short facing_a_;
    unsigned int positionX_c_;
    unsigned int positionZ_10_;
};

// USA: SendFieldMonsterWalkState_ov017_021c9168
extern "C" ARM void SendFieldMonsterWalkState_ov017_021c9168(int zoneId, int slotIndex, int monsterId, int targetNodeId,
        int positionX, int positionY, int positionZ, int rotationX, int rotationY, int rotationZ, int targetObjectIndex) {
    void* packetQueue = func_0202ae24();

    struct Struct_ov017_021c9168_2 packet;
    packet.kind_0_ = 0x84;
    packet.zoneId_4_ = (unsigned short)zoneId;
    packet.indices_7_.unsignedIndices_0_.unknown_0_0_ = (unsigned char)slotIndex;
    packet.indices_7_.signedIndices_0_.unknown_0_4_ = (char)targetObjectIndex;
    packet.positionX_c_ = positionX;
    packet.positionZ_10_ = positionZ;
    packet.facing_a_ = (unsigned short)rotationY;
    packet.targetNodeId_8_ = (unsigned short)targetNodeId;

    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
