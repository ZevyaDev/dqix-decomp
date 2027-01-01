#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020339c8_24 = 0x14 };
#else
enum { Enum_020339c8_24 = 0x18 };
#endif
#include "World/Object3D.h"

struct Struct_02028430_2 {
    unsigned char id_0_, unknown_1_, unknown_2_, unknown_3_;
    Vector3s unknown_4_; unsigned short unknown_a_;
    Struct_02028430_2** unknown_c_;
};
struct Struct_02028430 { unsigned char unknown_0_[4]; Struct_02028430_2* pNodes_4_; };
struct NodeGraph_020283fc;
struct ActiveZone_020fdd44 {
    unsigned short zoneId_0_; char unknown_2_[Enum_020339c8_24 - 2];
    Struct_02028430 unknown_18_; char unknown_20_[0x34 - 0x20];
    int unknown_34_; char unknown_38_[0x318 - 0x38];
};
struct Struct_020339c8 : Object3D {
    char unknown_ac_[0xb8 - 0xac]; unsigned short nodeIndex_b8_;
    char unknown_ba_[8]; unsigned char unknown_c2_0_ : 6; unsigned char hasNodeIndex_c2_6_ : 1;
};
extern "C" ActiveZone_020fdd44* GetActiveZones_02027ca4();
extern "C" ActiveZone_020fdd44* FindActiveZone_02028bd0(ActiveZone_020fdd44*, int);
extern "C" Struct_02028430_2* GetNodeGraphNodeByIndex_02028430(Struct_02028430*, int);
extern "C" int FindNodeGraphNodeIndex_020283fc(NodeGraph_020283fc*, int);
extern "C" Vector3fix GetGameObjectPosition_02034104(void*);
extern "C" int FindNearestNodeGraphNodeIndexByAxisSum_02028524(Struct_02028430*, const Vector3fix&);

// USA: UpdateGameObjectNodeIndex_020339c8
extern "C" ARM void UpdateGameObjectNodeIndex_020339c8(Struct_020339c8* object) {
    if (!object->hasNodeIndex_c2_6_) return;
    ActiveZone_020fdd44* activeZones = GetActiveZones_02027ca4();
    ActiveZone_020fdd44* activeZone = FindActiveZone_02028bd0(activeZones, object->GetField06());
    if (!activeZone || !activeZone->unknown_34_) return;
    Struct_02028430_2* currentNode = GetNodeGraphNodeByIndex_02028430(&activeZone->unknown_18_, object->nodeIndex_b8_);
    if (!currentNode) return;
    if (object->unknown_0_ & 0x1200) {
        int nearestIndex = FindNearestNodeGraphNodeIndexByAxisSum_02028524(&activeZone->unknown_18_, GetGameObjectPosition_02034104(object));
        if (nearestIndex > -1) object->nodeIndex_b8_ = nearestIndex;
    } else if (currentNode->unknown_2_) {
        Vector3fix position = GetGameObjectPosition_02034104(object);
        Vector3fix currentNodePosition;
        currentNodePosition.x = currentNode->unknown_4_.x << 12;
        currentNodePosition.y = currentNode->unknown_4_.y << 12;
        currentNodePosition.z = currentNode->unknown_4_.z << 12;
        int currentNodeDistance = Vector3fix_Distance(&position, &currentNodePosition);
        int closerNodeId = -1;
        for (int i = 0; i < currentNode->unknown_2_; ++i) {
            Vector3fix linkedNodePosition;
            linkedNodePosition.x = currentNode->unknown_c_[i]->unknown_4_.x << 12;
            linkedNodePosition.y = currentNode->unknown_c_[i]->unknown_4_.y << 12;
            linkedNodePosition.z = currentNode->unknown_c_[i]->unknown_4_.z << 12;
            if (Vector3fix_Distance(&linkedNodePosition, &position) < currentNodeDistance) closerNodeId = currentNode->unknown_c_[i]->id_0_;
        }
        if (closerNodeId >= 0) {
            int closerNodeIndex = FindNodeGraphNodeIndex_020283fc((NodeGraph_020283fc*)&activeZone->unknown_18_, closerNodeId);
            if (closerNodeIndex > -1) object->nodeIndex_b8_ = closerNodeIndex;
        }
    }
}
