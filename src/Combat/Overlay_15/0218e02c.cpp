#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "NitroSDK/Matrix.h"
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"
#include "NitroSDK/Filesystem/NarcHandle.h"
#include "NitroSDK/Filesystem/NitroVM.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"
#include "NitroSDK/Filesystem/FileAccessor.h"
#include "Graphics/TextureArena.h"

extern "C" void* __clear(void* arg0, int arg1);

struct TextureVRAMArea_0203d028;

struct ObjectArchiveLoadInfo_0203d028_11;
extern "C" void ClearObjectArchiveLoadInfo_0203dafc(struct ObjectArchiveLoadInfo_0203d028_11* loadInfo);

struct Struct_02055718;
extern "C" int func_02055718(struct Struct_02055718* arg0, int arg1, int arg2);

extern "C" void InitBeffResource_02054f80(void* beffResource);
extern "C" int LoadBeffResource_02055180(void* beffResource, void* allocator, void* beffFile, void* beffFileSize);

struct Struct_ov015_0218e02c {
    unsigned int unknown_0_[3];
    void* unknown_c_;
};

struct Struct_02053634 {
    int unknown_0_;
    void* pFileData_4_;
    unsigned int fileSize_8_;
    void* pAllocator_c_;
    int isCopiedToAllocator_10_;
    int unknown_14_;
    int unknown_18_;
    int packageID_1c_;
};

extern char gEffectCHRPathFormat_ov015_0219413f[];
extern char gArchiveMountName_ov015_02194152[];
extern char gBeffExtension_ov015_02194156[];
extern Vector3i data_ov015_02193d08;

// USA: func_ov015_0218e02c
extern "C" ARM int func_ov015_0218e02c(void* arg0, int* arg1) {
    if (arg1[1] == 0) {
        return 0;
    }

    NarcHandle var0;
    NitroVM var1;
    char var2[0x50];
    char var3[0x20];

    __clear(var3, 0x20);

    (*(SafeAllocator**)((char*)arg0 + 8))->Reset();

    int var4 = 1;
    struct TextureVRAMArea_0203d028* var5 = *(struct TextureVRAMArea_0203d028**)*(void**)((char*)arg0 + 4);
    ((TextureArena*)(var5))->Reset();
    ((TextureArena*)((char*)var5))->Restore();

    sprintf(var3, gEffectCHRPathFormat_ov015_0219413f, arg1[1]);

    BackgroundLoader::AddLockGlobal();

    unsigned int var6 = 0;
    if (LoadFileIntoMemory(var3, g_fileScratchSpace, &var6) != 0) {
        if (var0.Initialize(gArchiveMountName_ov015_02194152, g_fileScratchSpace)) {
            NitroVM_Initialize(&var1);
            for (unsigned int var7 = 0; PrepareReadFileInNARCByID(&var1, &var0, var7); ++var7) {
                __clear(var2, 0x50);
                NitroVM_WriteOutFilePath(&var1, var2, 0x50);
                if (strstr(var2, gBeffExtension_ov015_02194156) != 0) {
                    const void* var8 = var0.GetFileByIndex(var7);
                    unsigned int var9 = var1.fileInfo.endOffset - var1.fileInfo.startOffset;
                    unsigned int var10 = var6;
                    if (var10 & 3) {
                        var10 += 4 - (var10 & 3);
                    }
                    void* var11 = (*(SafeAllocator**)((char*)arg0 + 8))->Allocate(var10);
                    if (var11 == 0) {
                        NitroVM_FinishRead(&var1);
                        var0.Destroy();
                        var4 = 0;
                    } else {
                        memcpy(var11, var8, var10);
                        (*(struct Struct_ov015_0218e02c**)((char*)arg0 + 0x28))->unknown_c_ =
                            (*(SafeAllocator**)((char*)arg0 + 8))->Allocate(0x128);
                        InitBeffResource_02054f80((*(struct Struct_ov015_0218e02c**)((char*)arg0 + 0x28))->unknown_c_);
                        if (LoadBeffResource_02055180((*(struct Struct_ov015_0218e02c**)((char*)arg0 + 0x28))->unknown_c_,
                                          (*(SafeAllocator**)((char*)arg0 + 8)),
                                          var11, (void*)var9) == 0) {
                            var4 = 0;
                        }
                    }
                    NitroVM_FinishRead(&var1);
                    break;
                }
                NitroVM_FinishRead(&var1);
            }
        }
        var0.Destroy();

        Struct_02053634 var12;
        ClearObjectArchiveLoadInfo_0203dafc((struct ObjectArchiveLoadInfo_0203d028_11*)&var12);
        void* var13 = *(void**)((char*)arg0 + 8);
        void* var14 = &g_fileScratchSpace;
        unsigned int var15 = var6;
        int var16 = 1;
        var12.pAllocator_c_ = var13;
        var12.pFileData_4_ = var14;
        var12.fileSize_8_ = var15;
        var12.isCopiedToAllocator_10_ = var16;
        (*(Object3D**)((char*)arg0 + 0x24))->LoadFromCHRArchive((ObjectArchiveLoadInfo*)&var12);

        func_02055718(*(struct Struct_02055718**)((char*)arg0 + 0x28),
                                    *(int*)((char*)arg0 + 0x24), *(int*)((char*)arg0 + 8));

        Vector3i var17 = data_ov015_02193d08;
        (*(Object3D**)((char*)arg0 + 0x24))->SetScale(&var17);
        (*(Object3D**)((char*)arg0 + 0x24))->MaybeSetBCFGAnimation(0, *(int*)((char*)arg0 + 0x44));
    } else {
        var4 = 0;
    }

    BackgroundLoader::RemoveLockGlobal();
    ((TextureArena*)((char*)var5))->Save();

    if (var4 == 0) {
        return 0;
    }
    *(int*)((char*)arg0 + 0xc) = arg1[0];
    return 1;
}
