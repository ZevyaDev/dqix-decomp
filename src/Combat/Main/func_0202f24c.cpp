#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Filesystem/NarcHandle.h"
#include "Filesystem/FileIO.h"

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
void* LoadFileIntoMemory(const char*, void*, unsigned int*);
extern "C" void LoadMessageWindowSprites_0202f310(char*, void*, void*);

extern AllocatorUnion gMainHeap_02114e20;
extern char gIconArchivePath_020ef7ac[];
extern char gArchiveMountName_020ef7c0[];

struct Struct_0202f24c {
    char unknown_0_[0x444];
    class SafeAllocator* pAllocator_444_;
};

// USA: LoadMessageWindowSpritesFromFile_0202f24c
extern "C" ARM void LoadMessageWindowSpritesFromFile_0202f24c(struct Struct_0202f24c* sprites) {
    if (sprites->pAllocator_444_ == 0) {
        sprites->pAllocator_444_ = (class SafeAllocator*)AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x14);
        sprites->pAllocator_444_->ResetAllocatorPointer();
        void* memory = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0xf08);
        sprites->pAllocator_444_->CreateTypeA(memory, 0xf08);
        sprites->pAllocator_444_->Reset();
    } else {
        sprites->pAllocator_444_->Reset();
    }
    BackgroundLoader::AddLockGlobal();

    unsigned int fileSize;
    void* iconArchiveFile = LoadFileIntoMemory(gIconArchivePath_020ef7ac, g_fileScratchSpace, &fileSize);
    if (iconArchiveFile != 0) {
        NarcHandle narc;
        if (narc.Initialize(gArchiveMountName_020ef7c0, (const unsigned char*)iconArchiveFile)) {
            LoadMessageWindowSprites_0202f310((char*)sprites, sprites->pAllocator_444_, iconArchiveFile);
            narc.Destroy();
        }
    }
    BackgroundLoader::RemoveLockGlobal();
}
