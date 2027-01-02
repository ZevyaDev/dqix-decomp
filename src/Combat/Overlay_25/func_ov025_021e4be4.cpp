#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "std_library_functions.h"

extern "C" SafeAllocator* GetCurrentAllocator_ov025_021e8a54(char* bactResources);
struct Struct_ov025_021e27c8;
extern "C" void RemoveBACTLoadTask_ov025_021eb084(struct Struct_ov025_021e27c8* arg0, int taskId);
struct ObjectArchiveLoadInfo_0203d028_11;
extern "C" void ClearObjectArchiveLoadInfo_0203dafc(struct ObjectArchiveLoadInfo_0203d028_11* loadInfo);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);

struct BoneCamera_0204a120;
extern "C" void InitBoneCamera_0204a120(struct BoneCamera_0204a120* camera);
struct BoneCamera_0204a3f0_2;
struct Struct_0204a3f0;
extern "C" void SetBoneCameraObject_0204a3f0(struct BoneCamera_0204a3f0_2* camera, struct Struct_0204a3f0* trackedObject);
extern "C" void SetBoneCameraEyeBone_0204a440(char* camera, const char* boneName);
extern "C" void SetBoneCameraTargetBone_0204a464(char* camera, const char* boneName);

struct Struct_ov025_021e267c_3 {
    unsigned char unknown_0_;
    unsigned char resourceLevel_1_;
    unsigned short unknown_2_;
    unsigned short unknown_4_;
    struct Struct_ov025_021e267c_3* pNext_8_;
};
struct Struct_ov025_021e267c_2;
extern "C" void AddBACTResourceRecord_ov025_021e8bac(struct Struct_ov025_021e267c_2* bactResources, struct Struct_ov025_021e267c_3* record);

struct Struct_ov025_021ef988_11 {
#if defined(jpn)
    char unknown_0_[4];
#else
    char unknown1_0_[0xc];
#endif

    char* unknown_c_;
};

struct Struct_ov025_021e4be4 {
    char unknown_0_[8];
    char* pFileName_8_;
};

extern struct Struct_ov025_021ef988_11 data_ov025_021ef988;
extern char gDataPathPrefix_ov025_021eef78[];
extern const char gCameraEyeBoneName_ov025_021ef7f7[];
extern const char gCameraTargetBoneName_ov025_021ef7fb[];

// USA: RunBACTSetBoneCameraCommand_ov025_021e4be4
extern "C" ARM int RunBACTSetBoneCameraCommand_ov025_021e4be4(struct Struct_ov025_021e4be4* command) {
    GameState* gameState = GameState::GetInstance();
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    SafeAllocator* allocator = GetCurrentAllocator_ov025_021e8a54(data_ov025_021ef988.unknown_c_);

    char path[0x28];
    int copyCount = 0x28;
    unsigned char* pathCursor = (unsigned char*)path;
    unsigned char* prefixCursor = (unsigned char*)gDataPathPrefix_ov025_021eef78;
    do {
        *pathCursor = *prefixCursor;
        pathCursor++;
        prefixCursor++;
    } while (--copyCount);
    strcat(path, command->pFileName_8_);

    void* fileData;
    unsigned int fileSize;
    int taskId = backgroundLoader->GetLoadedFileByName(path, &fileData, &fileSize);
    if (fileData == NULL) {
        if (taskId >= 0) {
            backgroundLoader->RemoveTask(taskId);
            RemoveBACTLoadTask_ov025_021eb084((struct Struct_ov025_021e27c8*)data_ov025_021ef988.unknown_c_, taskId);
        }
        return 1;
    }

    Object3D* object3D = (Object3D*)allocator->Allocate(sizeof(Object3D));
    if (object3D == NULL) {
        backgroundLoader->RemoveTask(taskId);
        RemoveBACTLoadTask_ov025_021eb084((struct Struct_ov025_021e27c8*)data_ov025_021ef988.unknown_c_, taskId);
        return 1;
    }

    Struct_ov025_021e267c_3* record = (Struct_ov025_021e267c_3*)allocator->Allocate(sizeof(Struct_ov025_021e267c_3));
    if (record == NULL) {
        backgroundLoader->RemoveTask(taskId);
        RemoveBACTLoadTask_ov025_021eb084((struct Struct_ov025_021e27c8*)data_ov025_021ef988.unknown_c_, taskId);
        return 1;
    }

    object3D->Initialize();
    ObjectArchiveLoadInfo loadInfo;
    ClearObjectArchiveLoadInfo_0203dafc((struct ObjectArchiveLoadInfo_0203d028_11*)&loadInfo);
    loadInfo.fileData = fileData;
    loadInfo.unk_8 = fileSize;
    loadInfo.allocator = allocator;
    loadInfo.unk_10 = 1;
    if (!object3D->LoadFromCHRArchive(&loadInfo)) {
        backgroundLoader->RemoveTask(taskId);
        RemoveBACTLoadTask_ov025_021eb084((struct Struct_ov025_021e27c8*)data_ov025_021ef988.unknown_c_, taskId);
        return 1;
    }
    backgroundLoader->RemoveTask(taskId);
    RemoveBACTLoadTask_ov025_021eb084((struct Struct_ov025_021e27c8*)data_ov025_021ef988.unknown_c_, taskId);

    char* boneCamera = (char*)allocator->Allocate(0x268);
    if (boneCamera == NULL) {
        backgroundLoader->RemoveTask(taskId);
        RemoveBACTLoadTask_ov025_021eb084((struct Struct_ov025_021e27c8*)data_ov025_021ef988.unknown_c_, taskId);
        return 1;
    }

    InitBoneCamera_0204a120((struct BoneCamera_0204a120*)boneCamera);
    SetBoneCameraObject_0204a3f0((struct BoneCamera_0204a3f0_2*)boneCamera, (struct Struct_0204a3f0*)object3D);
    SetBoneCameraEyeBone_0204a440(boneCamera, gCameraEyeBoneName_ov025_021ef7f7);
    SetBoneCameraTargetBone_0204a464(boneCamera, gCameraTargetBoneName_ov025_021ef7fb);
    SetCamera_020100c4(gameState, (int)boneCamera);
    record->unknown_0_ = 3;
    AddBACTResourceRecord_ov025_021e8bac((struct Struct_ov025_021e267c_2*)data_ov025_021ef988.unknown_c_, record);
    return 1;
}
