#include <globaldefs.h>
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c4664 {
    short zoneId_0_;
    short x_2_;
    short y_4_;
    short z_6_;
    short rotationY_8_;
    float dayTimer_c_;
};

struct Struct_ov017_021c4664_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021c4664 body_4_;
};

// USA: SendZoneEntryPosition_ov017_021c4664
extern "C" ARM void SendZoneEntryPosition_ov017_021c4664(int zoneId, Vector3i position, short rotationY) {
    GameState* gameState = GameState::GetInstance();
    void* packetQueue = func_0202ae24();
    Struct_ov017_021c4664_2 packet;
    Struct_ov017_021c4664* body = &packet.body_4_;
    packet.kind_0_ = 0x36;
    body->zoneId_0_ = zoneId;
    body->x_2_ = position.x >> 10;
    body->y_4_ = position.y >> 10;
    body->z_6_ = position.z >> 10;
    body->rotationY_8_ = rotationY;
    body->dayTimer_c_ = gameState->GetDayTimer();
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
