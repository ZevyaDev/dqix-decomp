#include <globaldefs.h>

extern int gPendingFieldMonsterSpawns_ov017_021d8498;
extern "C" void StorePendingFieldMonsterSpawnInfo_ov017_021d451c(void* pendingFieldMonsterSpawns, void* spawnInfo);
extern "C" void StorePendingFieldMonsterPlacement_ov017_021d45e0(void* pendingFieldMonsterSpawns, void* placement);

struct Struct_ov017_021c912c { unsigned char payloadKind_0_0_ : 2; unsigned char unknown_0_2_ : 6; };
struct Struct_ov017_021c912c_2 { unsigned char unknown_0_[4]; Struct_ov017_021c912c payloadKind_4_; };

// USA: HandleFieldMonsterSpawnPacket_ov017_021c912c
extern "C" ARM void HandleFieldMonsterSpawnPacket_ov017_021c912c(void* senderIndex, Struct_ov017_021c912c_2* packet) {
    void* pendingFieldMonsterSpawns = &gPendingFieldMonsterSpawns_ov017_021d8498;
    unsigned int payloadKind = packet->payloadKind_4_.payloadKind_0_0_;
    if (payloadKind == 0) {
        StorePendingFieldMonsterSpawnInfo_ov017_021d451c(pendingFieldMonsterSpawns, (char*)packet + 6);
        return;
    }
    if (payloadKind != 1) return;
    StorePendingFieldMonsterPlacement_ov017_021d45e0(pendingFieldMonsterSpawns, (char*)packet + 6);
}
