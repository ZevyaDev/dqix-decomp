#include <globaldefs.h>
#include "NitroSDK/Filesystem/FileAccessor.h"
#include "NitroSDK/Filesystem/NitroVM.h"
#include "NitroSDK/Filesystem/LowNitroHandle.h"
#include "NitroSDK/GamecardBusOwnership.h"

struct Struct_ov031_0223b4d4 {
    void* pFileTables_0_;
    char unknown_4_[0x84];
    NitroHandle nitroHandle_88_;
    unsigned short lockOwnerID_e4_;
};
extern "C" Struct_ov031_0223b4d4* gUtilityArchive_ov031_02290d24;
namespace DuplicatePool {
    extern "C" Struct_ov031_0223b4d4* gUtilityArchive_ov031_02290d24;
}
extern char gROMFilesystemRootPath_ov031_0224c564[];
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void**);

// USA: func_ov031_0223b4d4
extern "C" ARM void func_ov031_0223b4d4(void) {
    SetROMFilesystemRoot(gROMFilesystemRootPath_ov031_0224c564);
    NitroHandle_ReleaseFileTables(&gUtilityArchive_ov031_02290d24->nitroHandle_88_);
    NitroHandle_Destroy(&gUtilityArchive_ov031_02290d24->nitroHandle_88_);
    NitroHandle_RemoveFromHandleList(&gUtilityArchive_ov031_02290d24->nitroHandle_88_);
    ReleaseLockOwnerID(gUtilityArchive_ov031_02290d24->lockOwnerID_e4_);
    gUtilityArchive_ov031_02290d24->lockOwnerID_e4_ = 0;
    FreeAndClearPointer_ov031_0223cf70(&gUtilityArchive_ov031_02290d24->pFileTables_0_);
    gUtilityArchive_ov031_02290d24->pFileTables_0_ = NULL;
    FreeAndClearPointer_ov031_0223cf70((void**)&DuplicatePool::gUtilityArchive_ov031_02290d24);
}
