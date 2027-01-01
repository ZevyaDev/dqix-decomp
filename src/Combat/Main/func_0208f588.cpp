#include <globaldefs.h>
#include "World/Object3D.h"
#include "Filesystem/FileIO.h"
#include "Graphics/TextureArena.h"

struct Struct_02000c9c_26 {
    unsigned char unknown_0_[0xac];
};

struct Struct_0208f588 {
    int unknown_0_;
    void* pFileData_4_;
    unsigned int fileSize_8_;
    void* pAllocator_c_;
    int isCopiedToAllocator_10_;
    int unknown_14_;
    int unknown_18_;
    int packageID_1c_;
};

struct Struct_0208f588_2 {
    unsigned char unknown_0_[0xc];
    unsigned char zoneType_c_0_ : 4;
    unsigned char unknown_c_4_ : 4;
};

struct Struct_0208f588_3 {
    unsigned char unknown_0_[8];
    struct Struct_0208f588_2* pMapListEntry_8_;
};

struct Struct_0208f588_4 {
    void* pChrFileData_0_;
    unsigned int chrFileSize_4_;
    struct Struct_02000c9c_26 obj3D_8_;
    unsigned char isLoaded_b4_;
    unsigned char isPlacementPending_b5_;
};

struct Struct_020e8d54 {
    char path_0_[0x28];
};

extern const struct Struct_020e8d54 gGrottoEntranceModelPath_020e8d54;

extern "C" struct Struct_0208f588_3* GetZone3D_02012fe4(void);
struct ObjectArchiveLoadInfo;


// USA: LoadGrottoEntrance_0208f588
extern "C" ARM int LoadGrottoEntrance_0208f588(struct Struct_0208f588_4* grottoEntrance, SafeAllocator* allocator, char* textureArena) {
    unsigned int chrFileSize;
    struct Struct_020e8d54 modelPath;
    struct Struct_0208f588 loadInfo;
    void* chrFileData;

    grottoEntrance->isLoaded_b4_ = 0;
    ((Object3D*)&grottoEntrance->obj3D_8_)->Destroy();
    ((Object3D*)&grottoEntrance->obj3D_8_)->Initialize();
    if (GetZone3D_02012fe4()->pMapListEntry_8_->zoneType_c_0_ != 0) {
        return 0;
    }

    modelPath = gGrottoEntranceModelPath_020e8d54;
    chrFileData = LoadFileIntoNewAllocation(modelPath.path_0_, &(*allocator), &chrFileSize);
    if (chrFileData == 0) {
        return 0;
    }
    unsigned int loadedFileSize = chrFileSize;
    grottoEntrance->pChrFileData_0_ = chrFileData;
    grottoEntrance->chrFileSize_4_ = loadedFileSize;
    grottoEntrance->isLoaded_b4_ = 1;
    grottoEntrance->isPlacementPending_b5_ = 1;

    loadInfo.unknown_0_ = 0;
    loadInfo.pFileData_4_ = 0;
    loadInfo.fileSize_8_ = 0;
    loadInfo.isCopiedToAllocator_10_ = 0;
    loadInfo.unknown_14_ = 0;
    loadInfo.unknown_18_ = 0;
    loadInfo.packageID_1c_ = 0;
    loadInfo.pAllocator_c_ = allocator;
    loadInfo.pFileData_4_ = grottoEntrance->pChrFileData_0_;
    loadInfo.fileSize_8_ = grottoEntrance->chrFileSize_4_;

    ((TextureArena*)(textureArena))->Restore();
    ((Object3D*)&grottoEntrance->obj3D_8_)->Initialize();
    ((Object3D*)&grottoEntrance->obj3D_8_)->LoadFromCHRArchive((ObjectArchiveLoadInfo*)&loadInfo);
    ((Object3D*)&grottoEntrance->obj3D_8_)->MakeHidden();
    ((TextureArena*)(textureArena))->Save();
    return 1;
}
