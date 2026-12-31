#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"

struct Struct_02000c9c_92 {
    char unknown_0_[0x70];
};

struct KrakPotMenu_ov006_02157a60 {
#if defined(jpn)
    char unknown_0_[4];
#else
    char unknown1_0_[0xc];
#endif
    SafeAllocator* pAllocators_c_;
#if defined(jpn)
    char unknown_8_[0x3b8 - 8];
#else
    char unknown_10_[0x3b8 - 0x10];
#endif
    Struct_02000c9c_92 unknown_3b8_;
    int spriteLoadTaskId_428_;
};

extern "C" void LoadOBJSPRSprite_02076080(Struct_02000c9c_92* sprite, SafeAllocator* allocator, void* fileData, unsigned int fileSize);

// USA: FinishKrakPotItemSpriteLoad_ov006_0215fecc
extern "C" ARM int FinishKrakPotItemSpriteLoad_ov006_0215fecc(KrakPotMenu_ov006_02157a60* menu) {
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    if (!backgroundLoader->GetTaskStatus(menu->spriteLoadTaskId_428_))
        return 0;
    SafeAllocator* allocator = &menu->pAllocators_c_[9];
    allocator->Reset();
    void* fileData = NULL;
    unsigned int fileSize = 0;
    backgroundLoader->GetLoadedFileByID(menu->spriteLoadTaskId_428_, &fileData, &fileSize);
    LoadOBJSPRSprite_02076080(&menu->unknown_3b8_, allocator, fileData, fileSize);
    backgroundLoader->RemoveTask(menu->spriteLoadTaskId_428_);
    menu->spriteLoadTaskId_428_ = -1;
    return 1;
}
