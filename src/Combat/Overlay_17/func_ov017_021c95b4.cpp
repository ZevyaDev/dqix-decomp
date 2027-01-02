#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" int FindPacketFieldMonster_ov017_021d446c(void* monsterReference, void* foundMonster, int state);
extern "C" void InitFieldMonster_02076a8c(void* monster);

// USA: HandleFieldMonsterDespawnPacket_ov017_021c95b4
extern "C" ARM void HandleFieldMonsterDespawnPacket_ov017_021c95b4(int senderIndex, unsigned char* packet) {
    int foundMonster[3];
    if (FindPacketFieldMonster_ov017_021d446c(packet + 4, foundMonster, -1)) {
        InitFieldMonster_02076a8c((void*)foundMonster[2]);
        ((Object3D*)((unsigned char*)foundMonster[2]))->MakeHidden();
    }
}
