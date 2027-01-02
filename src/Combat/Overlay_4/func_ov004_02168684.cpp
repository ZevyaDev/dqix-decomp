#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct Struct_ov004_02170038 { unsigned int unknown_0_[0x88 / 4]; };
extern struct Struct_ov004_02170038 gMedalMenuCallbacks_ov004_02170038;
extern "C" void SetMenuCallbacks_ov011_02184a24(void* menu, void* callbacks, int callbackCount);

extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" void* FindNPCById_0203df78(void* npcManager, int id);

struct Struct_0203de84 { unsigned int unknown_0_[3]; };
struct NPC_0203de84_2;
extern "C" void GetNPCPosition_020406f8(struct Struct_0203de84* outPosition, struct NPC_0203de84_2* npc);

struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };
struct Vector3i;
int Vector3fixAngleToPoint(Vector3i const*, Vector3i const*);
struct Struct_ov004_02168684 { unsigned int unknown_0_[3]; };

struct Struct_02033834_2;
extern "C" void SetFacing_02033834(struct Struct_02033834_2* object, int angle);

// USA: SetupMiniMedalMenu_ov004_02168684
extern "C" ARM void SetupMiniMedalMenu_ov004_02168684(SafeAllocator* allocator, void* menu) {
    struct Struct_ov004_02170038 callbackTemplate = gMedalMenuCallbacks_ov004_02170038;
    void* callbacks = allocator->Allocate(0x88);
    memcpy(callbacks, &callbackTemplate, 0x88);
    SetMenuCallbacks_ov011_02184a24(menu, callbacks, 0x22);

    GameState* gameState = GameState::GetInstance();
    void* npc = FindNPCById_0203df78(GetNPCManager_0203cf4c(), 0x67);
    if (!npc) return;
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (!currentLeader) return;

    struct Struct_0203de84 npcPosition;
    GetNPCPosition_020406f8(&npcPosition, (struct NPC_0203de84_2*)npc);
    struct Struct_ov004_02168684 leaderPosition;
    struct Struct_ov004_02168684 targetPosition;
    targetPosition = *(struct Struct_ov004_02168684*)&npcPosition;
    leaderPosition = *(struct Struct_ov004_02168684*)((char*)currentLeader + 0x44);
    int angle = Vector3fixAngleToPoint((Vector3i const*)&leaderPosition, (Vector3i const*)&targetPosition);
    SetFacing_02033834((struct Struct_02033834_2*)currentLeader, angle);
}
