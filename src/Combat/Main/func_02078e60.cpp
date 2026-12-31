#include <globaldefs.h>
#include "World/Object3D.h"

struct ActiveZone_020fdd44;
extern "C" struct ActiveZone_020fdd44* GetActiveZones_02027ca4(void);
extern "C" struct ActiveZone_020fdd44* FindActiveZone_02028bd0(struct ActiveZone_020fdd44* zones, int zoneId);

struct Struct_02039df4;

struct NodeGraph_020283fc;
extern "C" int FindNodeGraphNodeIndex_020283fc(struct NodeGraph_020283fc* graph, int nodeId);

extern "C" int IsNodeOccupiedByFieldMonster_02073d58(int nodeId, void* activeZone, int ignoredObjectIndex);

struct Struct_02003d14;
struct FieldEncounterGroupList_02073ec4_2;
struct Struct_02078e60_2 {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
    unsigned int unknown_4_0_ : 3;
    unsigned int unknown_4_3_ : 10;
    unsigned int areaMask_5_5_ : 8;
    unsigned int unknown_6_5_ : 11;
    unsigned char unknown_8_[0x20 - 8];
};
extern "C" struct Struct_02078e60_2* FindFieldEncounterGroup_0209bd94(struct FieldEncounterGroupList_02073ec4_2* groups, int groupId);

struct Struct_02078e60_3 {
    unsigned char id_0_;
    unsigned char areaMask_1_;
};

struct Struct_02028430_2 {
    unsigned char id_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_[0xc - 3];
    struct Struct_02078e60_3** unknown_c_;
};
extern "C" struct Struct_02028430_2* GetNodeGraphNodeByIndex_02028430(struct Struct_02028430* graph, int nodeIndex);

struct Struct_02078e60 {
    char unknown_0_[2];
    short unknown_2_;
    short objectIndex_4_;
    char unknown_6_[0xb8 - 6];
    unsigned short nodeIndex_b8_;
    char unknown_ba_[0x168 - 0xba];
    unsigned short encounterGroupId_168_;
    char unknown_16a_[0x17d - 0x16a];
    unsigned char monsterFlags_17d_;
};

extern "C" int rand(void);

// USA: ChooseFieldMonsterNextNodeId_02078e60
extern "C" ARM unsigned short ChooseFieldMonsterNextNodeId_02078e60(void* monster, char* arg1) {
    struct Struct_02078e60* fieldMonster = (struct Struct_02078e60*)monster;
    struct ActiveZone_020fdd44* zones;
    struct ActiveZone_020fdd44* activeZone;
    struct Struct_02028430_2* currentNode;
    struct Struct_02078e60_2* encounterGroup;
    struct Struct_02078e60_3* linkedNode;
    struct Struct_02078e60_3* candidateNodes[16];
    struct Struct_02078e60_3* nextNode;
    int candidateCount;
    int i;
    int isAnyLinkedNodeOccupied;
    int nodeIndex;

    *arg1 = 0;
    zones = GetActiveZones_02027ca4();
    activeZone = FindActiveZone_02028bd0(zones, ((Object3D*)((struct Struct_02039df4*)fieldMonster))->GetField06());
    if (activeZone == NULL) {
        return 0;
    }
#if defined(jpn)
    currentNode = GetNodeGraphNodeByIndex_02028430((struct Struct_02028430*)((char*)activeZone + 0x14), fieldMonster->nodeIndex_b8_);
#else
    currentNode = GetNodeGraphNodeByIndex_02028430((struct Struct_02028430*)((char*)activeZone + 0x18), fieldMonster->nodeIndex_b8_);
#endif
    if (currentNode == NULL) {
        return 0;
    }
    if (currentNode->unknown_2_ == 0) {
        return 0;
    }
    if ((fieldMonster->monsterFlags_17d_ & 0x40) == 0) {
        if (IsNodeOccupiedByFieldMonster_02073d58(currentNode->id_0_, activeZone, fieldMonster->objectIndex_4_) != 0) {
            *arg1 = 1;
            return currentNode->id_0_;
        }
        *arg1 = 0;
        fieldMonster->monsterFlags_17d_ |= 0x40;
        return currentNode->id_0_;
    }
#if defined(jpn)
    encounterGroup = FindFieldEncounterGroup_0209bd94((struct FieldEncounterGroupList_02073ec4_2*)((char*)activeZone + 0x5c), fieldMonster->encounterGroupId_168_);
#else
    encounterGroup = FindFieldEncounterGroup_0209bd94((struct FieldEncounterGroupList_02073ec4_2*)((char*)activeZone + 0x60), fieldMonster->encounterGroupId_168_);
#endif
    candidateCount = 0;
    isAnyLinkedNodeOccupied = 0;
    if (encounterGroup != NULL) {
        for (i = 0; i < currentNode->unknown_2_; i++) {
            linkedNode = currentNode->unknown_c_[i];
            if ((linkedNode->areaMask_1_ & encounterGroup->areaMask_5_5_) == 0 && linkedNode->areaMask_1_ != 0) {
                continue;
            }
            if (IsNodeOccupiedByFieldMonster_02073d58(linkedNode->id_0_, activeZone, -1) != 0) {
                isAnyLinkedNodeOccupied = 1;
            } else {
                candidateNodes[candidateCount++] = currentNode->unknown_c_[i];
            }
        }
    }
    if (isAnyLinkedNodeOccupied == 1 && candidateCount == 0) {
#if defined(jpn)
        nodeIndex = FindNodeGraphNodeIndex_020283fc((struct NodeGraph_020283fc*)((char*)activeZone + 0x14), currentNode->id_0_);
#else
        nodeIndex = FindNodeGraphNodeIndex_020283fc((struct NodeGraph_020283fc*)((char*)activeZone + 0x18), currentNode->id_0_);
#endif
        if (nodeIndex != -1) {
            fieldMonster->nodeIndex_b8_ = nodeIndex;
        }
        return currentNode->id_0_;
    }
    nextNode = 0;
    if (candidateCount != 0) {
        nextNode = candidateNodes[rand() % candidateCount];
    }
    if (nextNode == 0) {
#if defined(jpn)
        nodeIndex = FindNodeGraphNodeIndex_020283fc((struct NodeGraph_020283fc*)((char*)activeZone + 0x14), currentNode->id_0_);
#else
        nodeIndex = FindNodeGraphNodeIndex_020283fc((struct NodeGraph_020283fc*)((char*)activeZone + 0x18), currentNode->id_0_);
#endif
        if (nodeIndex != -1) {
            fieldMonster->nodeIndex_b8_ = nodeIndex;
        }
        return currentNode->id_0_;
    }
#if defined(jpn)
    nodeIndex = FindNodeGraphNodeIndex_020283fc((struct NodeGraph_020283fc*)((char*)activeZone + 0x14), nextNode->id_0_);
#else
    nodeIndex = FindNodeGraphNodeIndex_020283fc((struct NodeGraph_020283fc*)((char*)activeZone + 0x18), nextNode->id_0_);
#endif
    if (nodeIndex != -1) {
        fieldMonster->nodeIndex_b8_ = nodeIndex;
    }
    return nextNode->id_0_;
}
