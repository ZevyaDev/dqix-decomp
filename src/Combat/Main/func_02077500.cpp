#if defined(jpn)
enum { Enum_02077500_24 = 0x14 };
#else
enum { Enum_02077500_24 = 0x18 };
#endif

#include <globaldefs.h>
#include "World/Object3D.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct ActiveZone_020fdd44;
struct NodeGraph_0201a300_11;
struct Struct_02039df4;
struct Struct_02037d88_9;

struct Struct_02077500 {
    int x_0_;
    int y_4_;
    int z_8_;
};

struct Struct_02077500_2 {
    char unknown_0_[4];
    short positionX_4_;
    short positionY_6_;
    short positionZ_8_;
};

struct Struct_02077500_3 {
    char unknown_0_[2];
    short monsterId_2_;
    short objectIndex_4_;
    char unknown_6_[0xa8];
    short targetFacing_ae_;
    char unknown_b0_[2];
    short moveSpeed_b2_;
    char unknown_b4_[0xa4];
    Struct_02077500 targetPosition_158_;
    unsigned short targetNodeId_164_;
};

extern "C" ActiveZone_020fdd44* GetActiveZones_02027ca4();
extern "C" ActiveZone_020fdd44* FindActiveZone_02028bd0(ActiveZone_020fdd44* zones, int zoneId);
extern "C" Struct_02077500_2* FindNodeGraphNode_020283c0(NodeGraph_0201a300_11* graph, int nodeId);
extern "C" void func_0202ae18();
extern "C" int IsNotLocalWirelessGuest_0202c508();
extern "C" void SendFieldMonsterMoveState_ov017_021c927c(int zoneId, int slotIndex, int monsterId, Struct_02077500 targetPosition, int targetFacing, int state, int targetObjectIndex);

// USA: EnterFieldMonsterWarpState_02077500
extern "C" ARM int EnterFieldMonsterWarpState_02077500(Struct_02077500_3* monster) {
    ActiveZone_020fdd44* activeZones = GetActiveZones_02027ca4();
    if (activeZones == 0) {
        return 0;
    }
    ActiveZone_020fdd44* activeZone = FindActiveZone_02028bd0(activeZones, ((Object3D*)((Struct_02039df4*)monster))->GetField06());
    if (activeZone == 0) {
        return 0;
    }
    NodeGraph_0201a300_11* nodeGraph = (NodeGraph_0201a300_11*)((char*)activeZone + Enum_02077500_24);
    if (nodeGraph == 0) {
        return 0;
    }
    monster->moveSpeed_b2_ = 0;
    ((Object3D*)((Struct_02037d88_9*)monster))->TransitionInheritedAlpha(0, 0xfa);
    ((Object3D*)((unsigned char*)monster))->EnableFlag(0x80);
    func_0202ae18();
    if (IsNotLocalWirelessGuest_0202c508() != 0) {
        Struct_02077500_2* targetNode = FindNodeGraphNode_020283c0(nodeGraph, monster->targetNodeId_164_);
        if (targetNode == 0) {
            return 0;
        }
        monster->targetPosition_158_.x_0_ = targetNode->positionX_4_ << 0xc;
        monster->targetPosition_158_.y_4_ = targetNode->positionY_6_ << 0xc;
        monster->targetPosition_158_.z_8_ = targetNode->positionZ_8_ << 0xc;
        int zoneId = ((Object3D*)((Struct_02039df4*)monster))->GetField06();
        int relativeIndex = monster->objectIndex_4_ - 0x70;
        int monsterId = monster->monsterId_2_;
        Struct_02077500* targetPosition = &monster->targetPosition_158_;
        int targetFacing = monster->targetFacing_ae_;
        int slotIndex = relativeIndex % 0xc;
        if (slotIndex >= 0 && slotIndex < 0xc) {
            SendFieldMonsterMoveState_ov017_021c927c(zoneId, slotIndex, monsterId, *targetPosition, targetFacing, 3, -1);
        }
    }
    return 1;
}
