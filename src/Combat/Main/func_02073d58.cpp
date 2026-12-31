#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02073d58_24 = 0x14 };
#else
enum { Enum_02073d58_24 = 0x18 };
#endif
#include "GameState/GameState.h"

struct Struct_02028430;
struct Struct_02028430_2;
extern "C" Struct_02028430_2* GetNodeGraphNodeByIndex_02028430(Struct_02028430* graph, int nodeIndex);

struct Struct_02073d58 {
    unsigned short slotIndex_0_0_ : 2;
    unsigned short unknown_0_2_ : 14;
};

// USA: IsNodeOccupiedByFieldMonster_02073d58
extern "C" ARM int IsNodeOccupiedByFieldMonster_02073d58(int nodeId, void* activeZone, int ignoredObjectIndex) {
    GameState* gameState = GameState::GetInstance();
    int i;
    for (i = 0; i < 0xc; i++) {
        int slotIndex = ((struct Struct_02073d58*)((char*)activeZone + 2))->slotIndex_0_0_;
        int firstObjectIndex = slotIndex * 12 + 0x70;
        int objectIndex = i + firstObjectIndex;
        if (ignoredObjectIndex != -1 && objectIndex == ignoredObjectIndex) continue;
        GameObject* monster = gameState->GetMaybeWanderingMonsterByIndex(objectIndex);
        if (!monster) continue;
        if (!monster->obj3D_.IsVisible()) continue;
        unsigned short nodeIndex = monster->unknown_ac_.unknown_b8_;
        Struct_02028430_2* node = GetNodeGraphNodeByIndex_02028430((Struct_02028430*)((char*)activeZone + Enum_02073d58_24), nodeIndex);
        if (!node) continue;
        if (*(unsigned char*)node == nodeId) return 1;
    }
    return 0;
}
