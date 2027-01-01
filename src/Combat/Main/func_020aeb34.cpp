#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "Combat/EntryGetterTypes.h"

struct Struct_02017a94 { char unknown_0_[6]; short unknown_6_; };
struct NPCManager_0203dce4_2;

struct QueueNode_02015438;
struct GameResources;
struct Struct_0203cec4;
struct NPCSprite_0203fc5c;
struct NPC_0203de84_2;
struct Struct_0203de84 { int unknown_0_; int unknown_4_; int unknown_8_; };
struct NPC_0203d028_15;
struct Struct_020409b0;
struct NPC_0203e2c4_2;
struct Struct_020aeb34 { char unknown_0_[0x10]; int positionX_10_; int positionY_14_; int positionZ_18_; short angle_1c_; };
struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int rand(void);
extern "C" long long ComputeFixedPointSine_020c3260(int angle);
extern "C" long long ComputeFixedPointCosine_020c32f8(int angle);
extern "C" float ConvertInt64ToFloat_0200c700(long long);
extern "C" struct NPCManager_0203dce4_2* GetNPCManager_0203cf4c();
extern "C" int GetQueueHeadType_02046b24(struct QueueNode_02015438**);
extern "C" struct Struct_02017a94* FindFirstBMDJEntry_0201b600(Struct_02017a94*, int, unsigned short);
extern "C" struct NPC_0203dce4* GetNPCByIndex_0203dce4(struct NPCManager_0203dce4_2*, int);
extern "C" void ResumeNPCMovement_02040648(unsigned int*);
extern "C" int IsQueueEmpty_02046b08(void**);
int IsMainBrightnessTransitionActive(struct GameResources*);
int GetMainBrightnessTransitionState(struct GameResources*);
extern "C" void SetNPCPosition_02040774(struct NPC_0203d028_15*, int, int, int);
extern "C" void SetNPCFacingInstantly_02040b2c(struct NPC_0203e2c4_2*, int);
extern "C" void GetNPCPosition_020406f8(struct Struct_0203de84*, struct NPC_0203de84_2*);
extern "C" void SetNPCSpriteWalkAnimationEnabled_0203cec4(struct Struct_0203cec4*, int);
extern "C" void SetNPCSpriteAnimationSpeed_0203fc5c(struct NPCSprite_0203fc5c*, float);
extern "C" void StartNPCMoveToPosition_020409b0(struct Struct_020409b0*, int);

// USA: UpdateGortressCirclingNPCs_020aeb34
extern "C" ARM void UpdateGortressCirclingNPCs_020aeb34(void) {
    struct NPCManager_0203dce4_2* npcManager;
    struct NPC_0203dce4* npcs[4];
    GameResources* gameResources;
    struct Struct_02017a94* var3;
    int i;
    struct QueueNode_02015438** taskQueue;

    var3 = (struct Struct_02017a94*)GetZone3D_02012fe4();
    npcManager = GetNPCManager_0203cf4c();
    gameResources = GetGameResources();
    taskQueue = (QueueNode_02015438**)gameResources->unknown_ptr_array_36fc[0];
    GetQueueHeadType_02046b24(taskQueue);
    var3 = FindFirstBMDJEntry_0201b600(var3, 0, 0x2a);

    if (var3 == NULL) return;

    for (i = 0; i < 4; i++) {
        npcs[i] = GetNPCByIndex_0203dce4(npcManager, gameResources->circlingNpcIndices_444a_[i]);
        if (npcs[i] == NULL) return;
        ResumeNPCMovement_02040648((unsigned int*)npcs[i]);
    }

    if (IsQueueEmpty_02046b08((void**)taskQueue) == 0 && IsMainBrightnessTransitionActive(gameResources) == 0 &&
        (GetMainBrightnessTransitionState(gameResources) == 2 ||
         GetMainBrightnessTransitionState(gameResources) == 3)) {
        if (var3->unknown_6_ != 0) return;
        for (int j = 0; j < 4; j++) {
            Struct_020aeb34* placement = (Struct_020aeb34*)GetNPCPlacement_02040538((NPC_0203e0a0*)npcs[j]);
            SetNPCPosition_02040774((struct NPC_0203d028_15*)npcs[j], placement->positionX_10_, placement->positionY_14_, placement->positionZ_18_);
            SetNPCFacingInstantly_02040b2c((struct NPC_0203e2c4_2*)npcs[j], placement->angle_1c_);
        }
        return;
    }

    gameResources->circlingSpeed_4454_ += 2 * (rand() % 13 - 6);
    if (gameResources->circlingSpeed_4454_ > 0x2d) gameResources->circlingSpeed_4454_ = 0x2d;
    if (gameResources->circlingSpeed_4454_ < 0x20) gameResources->circlingSpeed_4454_ = 0x20;

    int centerX = 88006;
    if (var3->unknown_6_ <= gameResources->circlingSpeed_4454_) {
        var3->unknown_6_ += 0x6487;
    }
    var3->unknown_6_ -= gameResources->circlingSpeed_4454_;

    int ringAngle = var3->unknown_6_;

    for (int j = 0; j < 4; j++) {
        int npcAngle;
        struct Struct_ov009_0218aa28 circleOffset;
        struct Struct_ov009_0218aa28 centerPosition;
        struct Struct_ov009_0218aa28 targetPosition;
        struct Struct_0203de84 npcPosition;

        ringAngle += 0x1921;
        if (ringAngle >= 0x6487) ringAngle -= 0x6487;
        npcAngle = ringAngle - 0xcc;
        if (npcAngle <= 0) npcAngle += 0x6487;

        circleOffset.unknown_0_ = (int)(4096.0f * (ConvertInt64ToFloat_0200c700(ComputeFixedPointSine_020c3260(npcAngle)) / 4294967296.0f)) * 2;
        circleOffset.unknown_4_ = 0;
        circleOffset.unknown_8_ = (int)(4096.0f * (ConvertInt64ToFloat_0200c700(ComputeFixedPointCosine_020c32f8(npcAngle)) / 4294967296.0f)) * 2;

        centerPosition.unknown_0_ = centerX;
        struct NPC_0203dce4* npc = npcs[j];
        GetNPCPosition_020406f8(&npcPosition, (struct NPC_0203de84_2*)npc);
        centerPosition.unknown_8_ = -0x970;
        centerPosition.unknown_4_ = npcPosition.unknown_4_;

        Vector3fix_Add((const Vector3i*)(&centerPosition), (const Vector3i*)(&circleOffset), (Vector3i*)(&targetPosition));

        if ((npc->pSprite_14_) != NULL) SetNPCSpriteWalkAnimationEnabled_0203cec4((struct Struct_0203cec4*)(npc->pSprite_14_), 1);
        if ((npc->pSprite_14_) != NULL) SetNPCSpriteAnimationSpeed_0203fc5c((struct NPCSprite_0203fc5c*)(npc->pSprite_14_), 0.8f);
        StartNPCMoveToPosition_020409b0((struct Struct_020409b0*)npc, (int)&targetPosition);
        SetNPCPosition_02040774((struct NPC_0203d028_15*)npc, targetPosition.unknown_0_, targetPosition.unknown_4_, targetPosition.unknown_8_);
    }
}
