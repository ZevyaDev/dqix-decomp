#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "World/Object3D.h"
#include "Graphics/LightingManager.h"
#include "Combat/CombatantMotion.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_0203de84 { unsigned int unknown_0_[3]; };
struct NPC_0203de84_2;
struct Struct_020407c4 { unsigned int components_0_[3]; };
struct Struct_020407c4_2;
struct Struct_02040c2c_4;
struct Struct_02040c2c_5;
struct Position_02028460_3 { int x_0_; int y_4_; int z_8_; };
struct QueueNode_02015438;

struct Struct_02040c2c_3 {
    Object3D obj3D_0_;
    unsigned short flags_ac_;
    char unknown_ae_[0xc0 - 0xae];
    unsigned int idleTime_c0_;

    unsigned int inline_02040c2c_2() { return idleTime_c0_; }
};

struct Struct_02040c2c_2 {
    int unknown_0_;
    Struct_0203de84 position_4_;
    unsigned char unknown_10_[0x1a];
    unsigned short color_2a_;
    unsigned char unknown_2c_[0x30];
    unsigned int flags_5c_;
    int unknown_60_;
    int unknown_64_;
    int unknown_68_;
    Vector3i unknown_6c_;
    Vector3i unknown_78_;
    int unknown_84_;
    unsigned int idleTime_88_;

    unsigned int inline_02040c2c() { return idleTime_88_; }
};

struct Struct_02040c2c {
    char unknown_0_[0x1f];
    unsigned char movementType_1f_;
    char unknown_20_[0x48 - 0x20];
    struct Vector3i haloOffset_48_;
};

struct Struct_0203c818_2;
extern "C" void UpdateNPCSprite_0203c818(Struct_0203c818_2*, void*, int, int);
extern "C" void StartNPCWanderMovement_02040f48(struct Struct_0203dd20* npc, void* npcPosition);
extern "C" int rand(void);
extern "C" int GetCameraDistance_0202e800(void* camera);
extern "C" void* GetCameraFieldOfViewPointer_0202ed6c(void* camera);

extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438** queue);
extern "C" void StartNPCPathMovement_0204117c(struct Struct_02040c2c_5* npc, struct Position_02028460_3* npcPosition);
extern "C" void UpdateNPCModelObject_02041298(struct Struct_02040c2c_4* modelObject, int deltaTime);
extern "C" void GetNPCPosition_020406f8(struct Struct_0203de84* outPosition, struct NPC_0203de84_2* npc);
extern "C" void GetNPCRotation_020407c4(struct Struct_020407c4* outRotation, struct Struct_020407c4_2* npc);

// USA: UpdateNPC_02040c2c
extern "C" ARM void UpdateNPC_02040c2c(struct Struct_0203dd20* npc, void* camera, int deltaTime, int tickCount) {
    struct Struct_0203de84 spritePosition;
    struct Struct_0203de84 haloPosition;
    struct Struct_020407c4 npcRotation;
    struct Vector3i cameraTargetOffset;
    struct Struct_0203de84 npcPosition;

    if (npc->pSprite_14_ != 0) {
        UpdateNPCSprite_0203c818(reinterpret_cast<Struct_0203c818_2*>(npc->pSprite_14_), camera, deltaTime, tickCount);
        struct LightingManager* lightingManager = LightingManager::GetInstance();
        if (lightingManager != 0) {
            npc->pSprite_14_->color_2a_ = lightingManager->spriteDiffuseColor_;
        }
        if (GetQueueHeadType_02046b24((QueueNode_02015438**)GetGameResources()->unknown_ptr_array_36fc[0]) != 4) {
            if (!(npc->flags_0_ & 1) && !(npc->flags_0_ & 0x20000)) {
                if (npc->pPlacement_c_ != 0 && npc->pPlacement_c_->movementType_1f_ != 0) {
                    Struct_02040c2c_2* sprite = npc->pSprite_14_;
                    if (!(sprite->flags_5c_ & 1) && npc->moveDelay_4_ < npc->pSprite_14_->inline_02040c2c()) {
                        spritePosition = sprite->position_4_;
                        switch (npc->pPlacement_c_->movementType_1f_) {
                        case 7:
                        case 8:
                            StartNPCWanderMovement_02040f48(npc, &spritePosition);
                            break;
                        case 9:
                        case 10:
                            StartNPCPathMovement_0204117c((struct Struct_02040c2c_5*)npc, (struct Position_02028460_3*)&spritePosition);
                            break;
                        }
                        if (npc->flags_0_ & 8) {
                            npc->moveDelay_4_ = 0;
                        } else {
                            npc->moveDelay_4_ = rand() % 2000 + 2000;
                        }
                    }
                }
            }
        }
    } else if (npc->pModelObject_18_ != 0) {
        UpdateNPCModelObject_02041298((struct Struct_02040c2c_4*)npc->pModelObject_18_, deltaTime);
        if (npc->pModelObject_18_->obj3D_0_.pModel_ != 0 && npc->pModelObject_18_->obj3D_0_.pModel_->rawInternalModel_ != 0) {
            if (LightingManager::GetInstance() != 0) {
                npc->pModelObject_18_->obj3D_0_.SetDiffuseColor(LightingManager::GetInstance()->modelDiffuseColor_);
            }
        }
        if (GetQueueHeadType_02046b24((QueueNode_02015438**)GetGameResources()->unknown_ptr_array_36fc[0]) != 4) {
            if (!(npc->flags_0_ & 1) && !(npc->flags_0_ & 0x20000)) {
                if (npc->pPlacement_c_ != 0 && npc->pPlacement_c_->movementType_1f_ != 0) {
                    Struct_02040c2c_3* modelObject = npc->pModelObject_18_;
                    if (!(modelObject->flags_ac_ & 1)) {
                        if (npc->moveDelay_4_ < npc->pModelObject_18_->inline_02040c2c_2()) {
                            switch (npc->pPlacement_c_->movementType_1f_) {
                            case 7:
                            case 8:
                                StartNPCWanderMovement_02040f48(npc, &modelObject->obj3D_0_.position_);
                                break;
                            case 9:
                            case 10:
                                StartNPCPathMovement_0204117c((struct Struct_02040c2c_5*)npc, (struct Position_02028460_3*)&modelObject->obj3D_0_.position_);
                                break;
                            }
                            if (npc->flags_0_ & 8) {
                                npc->moveDelay_4_ = 0;
                            } else {
                                npc->moveDelay_4_ = rand() % 2000 + 2000;
                            }
                        }
                    }
                }
            }
        }
    }

    if (npc->pHalo_10_ != 0) {
        GetNPCPosition_020406f8(&npcPosition, (struct NPC_0203de84_2*)npc);
        haloPosition = npcPosition;
        GetNPCRotation_020407c4(&npcRotation, (struct Struct_020407c4_2*)npc);
        struct Vector3i* haloRotation = (struct Vector3i*)&npcRotation;
        haloPosition.unknown_0_[1] += 0x1000;
        if (npc->pSprite_14_ != 0) {
            unsigned char* cameraBytes = (unsigned char*)func_020100bc(GameState::GetInstance());
            GetCameraFieldOfViewPointer_0202ed6c(cameraBytes);
            float tripledDistance = (float)GetCameraDistance_0202e800(cameraBytes);
            tripledDistance *= 3.0f;
            int offsetDivisor = (int)tripledDistance;
            Vector3fix_Subtract(reinterpret_cast<Vector3i*>(cameraBytes + 0x10), reinterpret_cast<Vector3i*>(&haloPosition), &cameraTargetOffset);
            Vector3fixDivideScalar(&cameraTargetOffset, offsetDivisor, &cameraTargetOffset);
            Vector3fix_Add(reinterpret_cast<Vector3i*>(&haloPosition), &cameraTargetOffset, reinterpret_cast<Vector3i*>(&haloPosition));
        }
        Vector3fix_Add(reinterpret_cast<Vector3i*>(&haloPosition), &npc->pPlacement_c_->haloOffset_48_, reinterpret_cast<Vector3i*>(&haloPosition));
        npc->pHalo_10_->position_ = *(struct Vector3i*)&haloPosition;
        npc->pHalo_10_->rotation_ = *haloRotation;
        npc->pHalo_10_->AdvanceEffects();
    }
    npc->flags_0_ &= ~0x20000u;
}
