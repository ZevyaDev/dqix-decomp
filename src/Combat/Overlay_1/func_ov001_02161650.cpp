#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetScriptValueAsString_ov017_021d612c(void*);
extern SafeAllocator* data_ov001_021658b8[8];
extern "C" void* GetZoneAndSavedCamera_02010768(void* gameState);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);

struct BoneCamera_0204a120;
extern "C" void InitBoneCamera_0204a120(struct BoneCamera_0204a120* camera);

struct BoneCamera_0204a3f0_2;
struct Struct_0204a3f0;
extern "C" void SetBoneCameraObject_0204a3f0(struct BoneCamera_0204a3f0_2* camera, struct Struct_0204a3f0* trackedObject);

extern "C" void SetBoneCameraEyeBone_0204a440(char* camera, const char* boneName);
extern "C" void SetBoneCameraTargetBone_0204a464(char* camera, const char* boneName);

struct Struct_ov001_02161650 { int objectType_0_; int unknown_4_; int unknown_8_; void* pObject_c_; };
struct Struct_ov001_02165880_46 { char unknown_0_[4]; Struct_ov001_02161650* pEventObjectSlots_4_; };
extern struct Struct_ov001_02165880_46 data_ov001_02165880;

// USA: RunStartEventObjectBoneCameraScriptCommand_ov001_02161650
extern "C" ARM int RunStartEventObjectBoneCameraScriptCommand_ov001_02161650(char* args) {
    GameState* gameState = GameState::GetInstance();
    SafeAllocator* allocator = data_ov001_021658b8[0];
    void* zoneAndSavedCamera = GetZoneAndSavedCamera_02010768(gameState);

    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* eyeBoneName = GetScriptValueAsString_ov017_021d612c(args + 0x8);
    void* targetBoneName = GetScriptValueAsString_ov017_021d612c(args + 0x10);

    void* trackedObject = data_ov001_02165880.pEventObjectSlots_4_[actorIndex].pObject_c_;
    if (trackedObject == 0 || data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_ != 1) {
        return 0;
    }

    void* camera = allocator->Allocate(0x268);
    if (camera == 0) return 0;

    *(void**)((char*)zoneAndSavedCamera + 0x4) = func_020100bc(gameState);

    InitBoneCamera_0204a120((struct BoneCamera_0204a120*)camera);
    SetBoneCameraObject_0204a3f0((struct BoneCamera_0204a3f0_2*)camera, (struct Struct_0204a3f0*)trackedObject);
    ((Object3D*)trackedObject)->UntrackAllBones();
    SetBoneCameraEyeBone_0204a440((char*)camera, (const char*)eyeBoneName);
    SetBoneCameraTargetBone_0204a464((char*)camera, (const char*)targetBoneName);
    ((Object3D*)((unsigned char*)trackedObject))->StopCurrentAnimation();
    ((Object3D*)((unsigned char*)trackedObject))->EnableFlag(1);
    ((Object3D*)((unsigned char*)trackedObject))->EnableFlag(0x20);

    SetCamera_020100c4(gameState, (int)camera);
    return 1;
}
