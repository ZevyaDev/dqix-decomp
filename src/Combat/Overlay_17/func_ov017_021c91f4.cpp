#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

extern "C" int FindPacketFieldMonster_ov017_021d446c(void* monsterReference, void* foundMonster, int state);
struct Struct_02033834;
extern "C" void SetFacingInstantly_02033874(Struct_02033834* object, int angle);
extern "C" void SetFieldMonsterState_02076ccc(void*, int);

struct Struct_ov017_021c91f4 {
    unsigned char unknown_0_[8];
    unsigned short targetNodeId_8_;
    short facing_a_;
    int positionX_c_;
    int positionZ_10_;
};

// USA: HandleFieldMonsterWalkStatePacket_ov017_021c91f4
extern "C" ARM void HandleFieldMonsterWalkStatePacket_ov017_021c91f4(int senderIndex, Struct_ov017_021c91f4* packet) {
    int foundMonster[3];
    if (!FindPacketFieldMonster_ov017_021d446c((char*)packet + 4, foundMonster, -1)) return;
    if (*(int*)((char*)foundMonster[2] + 0x130) == 9) return;
    Vector3i position;
    position.x = packet->positionX_c_;
    position.z = packet->positionZ_10_;
    int facing = packet->facing_a_;
    unsigned short targetNodeId = packet->targetNodeId_8_;
    position.y = *(int*)((char*)foundMonster[2] + 0x48);
    *(Vector3i*)((char*)foundMonster[2] + 0x44) = position;
    SetFacingInstantly_02033874((Struct_02033834*)foundMonster[2], facing);
    *(unsigned short*)((char*)foundMonster[2] + 0x100 + 0x64) = targetNodeId;
    SetFieldMonsterState_02076ccc((void*)foundMonster[2], 2);
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
