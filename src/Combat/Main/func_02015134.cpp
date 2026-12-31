#include "World/ZoneResourceInitialization.h"
#include "Filesystem/FileIO.h"
#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02015134_104 = 0x88 };
#else
enum { Enum_02015134_104 = 0x68 };
#endif

extern "C" void BuildArchiveFilePath_02014d18(int fileName, char* extension, char* filePath);
void* GetFileFromNARCInMemory(const char* path);
extern "C" void ClearBMDJCollision_0204bf30(void* collision);
struct Struct_02015134_3;
struct Struct_02015134_4;
extern "C" void InitBMDJCollision_0204bf44(Struct_02015134_3*, void*, Struct_02015134_4*, unsigned int);

extern char data_020ef1ee;

// USA: LoadBMDJCollision_02015134
extern "C" ARM int LoadBMDJCollision_02015134(Zone3D* zone, Struct_02012ff0* slot, Struct_02014a24* record) {
    Struct_02015134* zoneView = (Struct_02015134*)zone;
    Struct_02015134_2* slotView = (Struct_02015134_2*)slot;
    void* allocator = *(void**)((char*)zoneView + Enum_02015134_104);
    char filePath[0x50];
    unsigned int unpackedSize;
    BuildArchiveFilePath_02014d18(record->fileName_4_, &data_020ef1ee, filePath);
    void* packedCollisionFile = GetFileFromNARCInMemory(filePath);
    if (packedCollisionFile) {
        slotView->pContent_4_ = ((SafeAllocator*)allocator)->Allocate(0x4c);
        if (slotView->pContent_4_ == 0) return 0;
        void* collisionFileData = DecompressLZ77FileIntoAllocatedSpace(&(*(SafeAllocator*)allocator), packedCollisionFile, &unpackedSize);
        if (collisionFileData == 0) return 0;
        ClearBMDJCollision_0204bf30(slotView->pContent_4_);
        InitBMDJCollision_0204bf44((Struct_02015134_3*)slotView->pContent_4_, allocator, (Struct_02015134_4*)collisionFileData, unpackedSize);
    }
    slotView->contentKind_0_ = 1;
    return 1;
}
