#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/SpriteAffineTransform.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/PAC.h"

#if defined(jpn)
#define REGION(j,u) (j)
#else
#define REGION(j,u) (u)
#endif

struct Struct_ov023_021ddae4 {
    char unknown_0_[0x44];
    SafeAllocator* pSpriteSetAllocator_44_;
    char unknown_48_[REGION(0x128,0x12c) - 0x48];
    SpriteSet_0205ac40 spriteSet_12c_;
    char unknown_17d_[REGION(0x6f9,0x77d) - REGION(0x128,0x12c) - sizeof(SpriteSet_0205ac40)];
    signed char loadedSpriteSet_77d_;
    signed char requestedSpriteSet_77e_;
    int spriteLoadTaskId_780_;
};

struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;

// USA: FinishItemInfoPanelSpriteSetLoad_ov023_021ddae4
extern "C" ARM void FinishItemInfoPanelSpriteSetLoad_ov023_021ddae4(void* panel) {
    Struct_ov023_021ddae4* itemInfoPanel = (Struct_ov023_021ddae4*)panel;
    if (itemInfoPanel->spriteLoadTaskId_780_ < 0) return;
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    if (!backgroundLoader->GetTaskStatus(itemInfoPanel->spriteLoadTaskId_780_)) return;
    itemInfoPanel->pSpriteSetAllocator_44_->Reset();
    void* fileName;
    void* fileData;
    unsigned int fileSize;
    int entrySize;
    backgroundLoader->GetLoadedFileByID(itemInfoPanel->spriteLoadTaskId_780_, &fileData, &fileSize);
#if !defined(jpn)
    if (fileData != 0 && fileSize != 0)
#endif
    {
        int fileCount = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)fileData));
        for (int i = 0; i < fileCount; i++) {
            void* file = GetFileInPACByIndex((void*)((PacEntry_02020aec*)fileData), i, (const char**)(&fileName), (unsigned int*)(&entrySize));
            ((OBJSpriteSet*)(&itemInfoPanel->spriteSet_12c_))->LoadFromNitroFile((void*)(file), entrySize, (SafeAllocator*)((int)itemInfoPanel->pSpriteSetAllocator_44_));
        }
    }
    itemInfoPanel->loadedSpriteSet_77d_ = itemInfoPanel->requestedSpriteSet_77e_;
    backgroundLoader->RemoveTask(itemInfoPanel->spriteLoadTaskId_780_);
    itemInfoPanel->spriteLoadTaskId_780_ = -1;
}
