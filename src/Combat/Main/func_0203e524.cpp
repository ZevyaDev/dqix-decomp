#include <globaldefs.h>

#include "Combat/EntryGetterTypes.h"

struct NPCManager_0203dce4_2 {
    char unknown_0_[0xc];
    struct NPC_0203dce4* npcs_c_[0x20];
};

extern "C" struct NPC_0203dce4* GetNPCByIndex_0203dce4(struct NPCManager_0203dce4_2* npcManager, int index);

extern "C" void* GetNPCPlacement_02040538(struct NPC_0203e0a0* npc);

struct Position_02028460_3 { int x_0_; int y_4_; int z_8_; };

extern "C" extern int Vector3fix_Distance(struct Position_02028460_3* arg0, struct Position_02028460_3* arg1);

struct Struct_0203de84 {
    unsigned int unknown_0_[3];
};

struct Struct_020406f8 {
    char unknown_0_[4];
    struct Struct_0203de84 position_4_;
};

struct Struct_020406f8_2 {
    char unknown_0_[0x44];
    struct Struct_0203de84 position_44_;
};

struct NPC_0203de84_2 {
    char unknown_0_[0x14];
    struct Struct_020406f8* pSprite_14_;
    struct Struct_020406f8_2* pModelObject_18_;
    struct Struct_020406f8_2* pGameObject_1c_;
};

extern "C" void GetNPCPosition_020406f8(struct Struct_0203de84* outPosition, struct NPC_0203de84_2* npc);

struct Struct_0203e524 {
    short positionX_0_;
    short positionY_2_;
    short positionZ_4_;
};

// USA: FindNearestNPC_0203e524
extern "C" ARM int FindNearestNPC_0203e524(struct NPCManager_0203dce4_2* npcManager, struct Position_02028460_3* position, struct Struct_0203e524* outPosition) {
    int nearestDistance = 0x400000;
    int nearestNPCId = -1;
    int i;
    for (i = 0; i < 0x20; i++) {
        struct NPC_0203dce4* npc = GetNPCByIndex_0203dce4(npcManager, i);
        if (npc == 0) continue;
        if (npc->flags_0_ & 0x8000) continue;
        void* placement = GetNPCPlacement_02040538((struct NPC_0203e0a0*)npc);
        if (placement == 0) continue;
        int distance = Vector3fix_Distance(position, (struct Position_02028460_3*)((char*)placement + 0x10));
        if (distance >= nearestDistance) continue;
        nearestDistance = distance;
        {
            struct Struct_0203de84 npcPosition;
            nearestNPCId = *(unsigned char*)placement;
            GetNPCPosition_020406f8(&npcPosition, (struct NPC_0203de84_2*)npc);
            outPosition->positionX_0_ = (short)((int)npcPosition.unknown_0_[0] >> 4);
            outPosition->positionY_2_ = (short)((int)npcPosition.unknown_0_[1] >> 4);
            outPosition->positionZ_4_ = (short)((int)npcPosition.unknown_0_[2] >> 4);
        }
    }
    return nearestNPCId;
}
