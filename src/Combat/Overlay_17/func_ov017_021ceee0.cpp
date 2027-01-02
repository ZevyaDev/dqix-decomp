#if defined(jpn)
enum { Enum_ov017_021ceee0_1788 = 0x4ec, Enum_ov017_021ceee0_352 = 0x154, Enum_ov017_021ceee0_364 = 0x160 };
#else
enum { Enum_ov017_021ceee0_1788 = 0x6fc, Enum_ov017_021ceee0_352 = 0x160, Enum_ov017_021ceee0_364 = 0x16c };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

struct QueueNode_02015438 { signed char type_0_; };
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);

struct Party_02048150;
extern "C" int IsInParty_02086ef0(struct Party_02048150* party, int objectIndex);

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
struct Vector3i;

struct Struct_02033834_2;
struct Struct_02033834;
extern "C" void SetFacing_02033834(struct Struct_02033834_2* object, int angle);
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834* object, int angle);

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov017_021ceee0 {
    char unknown_0_[4];
    int position_4_[3];
    short facing_10_;
    unsigned char objectIndex_12_;
    unsigned char unknown_13_;
};

// USA: HandleObjectPositionPacket_ov017_021ceee0
extern "C" ARM void HandleObjectPositionPacket_ov017_021ceee0(void* senderIndex, struct Struct_ov017_021ceee0* packet, GameState* gameState, char* gameResources) {
    GameObject* object;
    struct QueueNode_02015438** queue = *(struct QueueNode_02015438***)(gameResources + 0x3000 + Enum_ov017_021ceee0_1788);
    object = gameState->GetMaybeWanderingMonsterByIndex(packet->objectIndex_12_);
    if (IsInParty_02086ef0((struct Party_02048150*)GetParty_02010828(gameState), packet->objectIndex_12_)) {
        return;
    }
    if (!object) {
        return;
    }
    if (GetQueueHeadType_02046b24(queue) == 0xa) {
        int var2 = packet->objectIndex_12_ <= 3;
        if (!var2) {
            return;
        }
        if (!(object->obj3D_.unknown_0_ & 0x80)) {
            return;
        }
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, packet->objectIndex_12_);
        if (!partyMember) {
            return;
        }
        int rotation[3];
        __clear(rotation, 0xc);
        rotation[1] = packet->facing_10_;
        *(Vector3i*)((int*)((char*)partyMember + Enum_ov017_021ceee0_352)) = *(Vector3i const*)packet->position_4_;
        *(Vector3i*)((int*)((char*)partyMember + Enum_ov017_021ceee0_364)) = *(Vector3i const*)rotation;
        return;
    }
    if (GetQueueHeadType_02046b24(queue) == 4) {
        return;
    }
    *(Vector3i*)(&object->obj3D_.position_.x) = *(Vector3i const*)packet->position_4_;
    if (packet->unknown_13_ == 0) {
        SetFacing_02033834((struct Struct_02033834_2*)object, packet->facing_10_);
    } else {
        SetFacingInstantly_02033874((struct Struct_02033834*)object, packet->facing_10_);
    }
}
