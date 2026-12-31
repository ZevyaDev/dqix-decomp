#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct EffectResource_020553ac;
extern "C" void ResetEffectResource_020553ac(struct EffectResource_020553ac* effect);
struct Struct_02055558;
extern "C" int InitPendingEffectResource_02055558(struct Struct_02055558* effect, int effectId, int allocator, int fileData, int fileSize, int textureArena);

struct EffectResource_02057e6c {
    unsigned char unknown_0_[0x1ec];
    struct EffectResource_02057e6c* pNext_1ec_;
};

struct EffectManager_02057e6c_2 {
    struct EffectResource_02057e6c* pEffectResources_0_;
    int addedResourceCount_4_;
};

// USA: AddEffectResource_02057e6c
extern "C" ARM int AddEffectResource_02057e6c(EffectManager_02057e6c_2* effectManager, int effectId, SafeAllocator* allocator, int fileData, int fileSize, int textureArena) {
    EffectResource_02057e6c* effect = (EffectResource_02057e6c*)allocator->Allocate(0x1f0);
    if (effect == NULL) return -1;
    ResetEffectResource_020553ac((struct EffectResource_020553ac*)effect);
    if (InitPendingEffectResource_02055558((struct Struct_02055558*)effect, effectId, (int)allocator, fileData, fileSize, textureArena) == 0) return -1;
    EffectResource_02057e6c** link = &effectManager->pEffectResources_0_;
    while (*link != NULL) link = &(*link)->pNext_1ec_;
    *link = effect;
    return effectManager->addedResourceCount_4_++;
}
