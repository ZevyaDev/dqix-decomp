#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_0205e57c_6;
extern "C" int IsPacketKindAccepted_0205e830(struct Struct_0205e57c_6* packetQueue, int kind);
extern "C" void* func_0202ae24(void);
extern "C" void* func_0202ae18(void);

struct Struct_ov017_021d48f0 { unsigned char kind_0_; };
extern "C" Struct_ov017_021d48f0* func_0205e41c(void* arg0, int* arg1);

typedef void (*Type_01ff91ac_3)(int, Struct_ov017_021d48f0*, GameState*, GameResources*, void*);
extern Type_01ff91ac_3 gPacketHandlers_ov017_021d7f98[];

// USA: HandleReceivedPackets_ov017_021d48f0
extern "C" ARM void HandleReceivedPackets_ov017_021d48f0(void) {
    GameState* gameState = GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    void* packetQueue = func_0202ae24();
    void* wireless = func_0202ae18();
    int senderIndex;
    Struct_ov017_021d48f0* packet;
    while ((packet = func_0205e41c(packetQueue, &senderIndex)) != NULL) {
        unsigned char kind = packet->kind_0_;
        if (kind < 0xbc) {
            if (IsPacketKindAccepted_0205e830((struct Struct_0205e57c_6*)packetQueue, kind)) {
                gPacketHandlers_ov017_021d7f98[kind](senderIndex, packet, gameState, gameResources, wireless);
            }
        }
    }
}
