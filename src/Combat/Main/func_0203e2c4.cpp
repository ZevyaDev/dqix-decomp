#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0203e2c4_32376 = 0x7c38 };
#else
enum { Enum_0203e2c4_32376 = 0x7e78 };
#endif

#include "Combat/EntryGetterTypes.h"
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

struct SavedNPCState_0203e0a0_2 {
    short x_0_;
    short y_2_;
    short z_4_;
    short angle_6_;
    unsigned short npcId_8_0_ : 9;
    unsigned short isRemoved_9_1_ : 1;
    unsigned short activeNodeIndex_9_2_ : 5;
    unsigned short hasBlueTalkPrompt_9_7_ : 1;
};

struct NPCManager_0203e0a0_3 {
    unsigned char unknown_0_[0xc];
    NPC_0203dce4 *npcs_c_[32];
    unsigned int npcCount_8c_;
    unsigned char unknown_90_[0xe];
    SavedNPCState_0203e0a0_2 savedStates_9e_[32];
    unsigned short savedZoneId_1de_;
    unsigned short savedNPCCount_1e0_;
    unsigned short unknown_1e2_;
    unsigned int collisionDisabledMask_1e4_;
};

struct Struct_0203e0a0_4 {
    unsigned char unknown_0_[0xc];
    unsigned int isActive_c_;
    Struct_0203e0a0_4 *pNext_10_;
};

struct Struct_0203e0a0_5 {
    unsigned char unknown_0_[0xa];
    unsigned char unknown_a_0_ : 3;
    unsigned char promptMode_a_3_ : 3;
    unsigned char unknown_a_6_ : 2;
    unsigned char unknown_b_[0x29];
    Struct_0203e0a0_4 *pFirstNode_34_;
};

struct Struct_0203e2c4 {
    short x_0_;
    short y_2_;
    short z_4_;
    unsigned char npcId_6_;
};

struct Struct_02033834;
struct NPC_0203e2c4_2;
struct NPC_0203d028_15;

extern "C" void *FindNPCById_0203df78(void *npcManager, int id);
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834 *object, int angle);
extern "C" void SetNPCFacingInstantly_02040b2c(struct NPC_0203e2c4_2 *npc, int angle);
extern "C" void SetNPCPosition_02040774(struct NPC_0203d028_15 *npc, int x, int y, int z);

// USA: RestoreNPCStates_0203e2c4
extern "C" ARM void RestoreNPCStates_0203e2c4(void *manager, unsigned short zoneId) {
    NPCManager_0203e0a0_3 *npcManager = static_cast<NPCManager_0203e0a0_3 *>(manager);
    if (npcManager->savedZoneId_1de_ == zoneId) {
        SavedNPCState_0203e0a0_2 *savedState = npcManager->savedStates_9e_;
        for (int i = 0; i < npcManager->savedNPCCount_1e0_; ++savedState, ++i) {
            NPC_0203dce4 **slot = npcManager->npcs_c_;
            for (unsigned int j = 0; j < npcManager->npcCount_8c_; ++slot, ++j) {
                NPC_0203dce4 *npc = *slot;
                unsigned short *npcData = (unsigned short *) GetNPCData_02040528(&npc->flags_0_);
                void *npcPlacement = GetNPCPlacement_02040538((NPC_0203e0a0 *) npc);
                if (npcData == NULL || npcPlacement == NULL) {
                    continue;
                }
                if (*npcData != savedState->npcId_8_0_) {
                    continue;
                }
                Vector3i position;
                position.x = savedState->x_0_ << 4;
                position.y = savedState->y_2_ << 4;
                position.z = savedState->z_4_ << 4;
                short angle = savedState->angle_6_;
                if (npc->pSprite_14_ != NULL) {
                    *(Vector3i *) ((char*)npc->pSprite_14_ + 4) = position;
                } else if (npc->pModelObject_18_ != NULL) {
                    *(Vector3i *) ((char*)npc->pModelObject_18_ + 0x44) = position;
                } else if (npc->pGameObject_1c_ != NULL) {
                    *(Vector3i *) ((char*)npc->pGameObject_1c_ + 0x44) = position;
                    SetFacingInstantly_02033874((struct Struct_02033834 *) npc->pGameObject_1c_, angle);
                }
                SetNPCFacingInstantly_02040b2c((struct NPC_0203e2c4_2 *) npc, angle);
                SetNPCFacing_02040af0(npc, angle);
                if (savedState->isRemoved_9_1_) {
                    npc->flags_0_ |= 0x8000;
                }
                Struct_0203e0a0_5 *placement = (Struct_0203e0a0_5 *) GetNPCPlacement_02040538((NPC_0203e0a0 *) npc);
                if (placement != NULL) {
                    Struct_0203e0a0_4 *node = placement->pFirstNode_34_;
                    while (node != NULL) {
                        if (savedState->activeNodeIndex_9_2_ == 0) {
                            node->isActive_c_ = 1;
                        } else {
                            node->isActive_c_ = 0;
                        }
                        savedState->activeNodeIndex_9_2_--;
                        node = node->pNext_10_;
                        if (node == placement->pFirstNode_34_) {
                            break;
                        }
                    }
                }
                if (savedState->hasBlueTalkPrompt_9_7_) {
                    placement->promptMode_a_3_ = 3;
                }
                if (npcManager->collisionDisabledMask_1e4_ & (1U << j)) {
                    npc->flags_0_ |= 0x40000;
                }
                break;
            }
        }
    }
    npcManager->savedZoneId_1de_ = 0;
    npcManager->collisionDisabledMask_1e4_ = 0;
    GameState *gameState = GameState::GetInstance();
    Struct_0203e2c4 *pendingNPCPosition = (Struct_0203e2c4 *) ((char *) gameState + Enum_0203e2c4_32376);
    if (pendingNPCPosition->npcId_6_ != 0xff) {
        struct NPC_0203d028_15 *pendingNPC = (struct NPC_0203d028_15 *) FindNPCById_0203df78(npcManager, pendingNPCPosition->npcId_6_);
        if (pendingNPC != NULL) {
            SetNPCPosition_02040774(pendingNPC, pendingNPCPosition->x_0_ << 4, pendingNPCPosition->y_2_ << 4, pendingNPCPosition->z_4_ << 4);
        }
        pendingNPCPosition->npcId_6_ = 0xff;
    }
}
