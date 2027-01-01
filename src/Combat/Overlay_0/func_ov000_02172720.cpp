#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/BGLayer.h"

struct TextWindowManager_0205d048;
struct BGLayer_02020cb8_3;
extern "C" void ResetTextWindowManager_0205d048(struct TextWindowManager_0205d048* windowManager);
extern "C" void ResetPartyMemberPanelTextsAndCommand_ov000_02170054(void* panel);

#if defined(jpn)
#define SLOT_BYTES 0x488
#define ALLOC_SHIFT 0x100
#define FLAG_SHIFT 0x238
#else
#define SLOT_BYTES 0x448
#define ALLOC_SHIFT 0
#define FLAG_SHIFT 0
#endif
struct Struct_02000c9c_35 {
    char unknown_0_[SLOT_BYTES];
};

struct Struct_ov000_02172720 {
    char unknown_0_[0x188];
    char windowManager_188_[0x8a4 - 0x188];
    char firstBGLayer_8a4_[0x20];
    char secondBGLayer_8c4_[0x20];
    char unknown_8e4_[0x90c - 0x8e4];
    int loadTaskId_90c_;
    char unknown_910_[0x958 - 0x910];
    Struct_02000c9c_35 panels_958_[4];
    SafeAllocator spriteAllocator_1a78_;
    SafeAllocator stringListAllocator_1a8c_;
    SafeAllocator textWindowAllocator_1aa0_;
    SafeAllocator bgLayerAllocator_1ab4_;
    SafeAllocator itemTableAllocator_1ac8_;
    SafeAllocator dropItemTableAllocator_1adc_;
    char unknown_1af0_[0x1af8 - 0x1af0];
    SafeAllocator allocator_1af8_;
    char unknown_1b0c_[0x1d72 + FLAG_SHIFT - (0x1b0c + ALLOC_SHIFT)];
    unsigned short flags_1d72_;
};

struct Struct_ov000_02184288 {
    int unknown_0_;
    int listedEnemyCount_4_;
    int pBattleUI_8_;
};
extern struct Struct_ov000_02184288 gBattleUIContext_ov000_02184288;

extern "C" void RestoreSubScreenFromBattleUI_ov000_02172850(Struct_ov000_02172720* battleUI);

// USA: UnloadBattleUI_ov000_02172720
extern "C" ARM void UnloadBattleUI_ov000_02172720(Struct_ov000_02172720* battleUI) {
    if (battleUI->loadTaskId_90c_ >= 0) {
        BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
        backgroundLoader->RemoveTask(battleUI->loadTaskId_90c_);
        battleUI->loadTaskId_90c_ = -1;
    }
    ResetTextWindowManager_0205d048((struct TextWindowManager_0205d048*)battleUI->windowManager_188_);
    ((BGLayer*)((struct BGLayer_02020cb8_3*)battleUI->secondBGLayer_8c4_))->MaybeDestroy();
    ((BGLayer*)((struct BGLayer_02020cb8_3*)battleUI->firstBGLayer_8a4_))->MaybeDestroy();
#if defined(jpn)
    if (battleUI->textWindowAllocator_1aa0_.GetSignedAllocator() != 0) {
        battleUI->textWindowAllocator_1aa0_.Destroy();
    }
    if (battleUI->bgLayerAllocator_1ab4_.GetSignedAllocator() != 0) {
        battleUI->bgLayerAllocator_1ab4_.Destroy();
    }
    if (battleUI->itemTableAllocator_1ac8_.GetSignedAllocator() != 0) {
        battleUI->itemTableAllocator_1ac8_.Destroy();
    }
    if (battleUI->dropItemTableAllocator_1adc_.GetSignedAllocator() != 0) {
        battleUI->dropItemTableAllocator_1adc_.Destroy();
    }
    if (battleUI->allocator_1af8_.GetSignedAllocator() != 0) {
        battleUI->allocator_1af8_.Destroy();
    }
    if (battleUI->spriteAllocator_1a78_.GetSignedAllocator() != 0) {
        battleUI->spriteAllocator_1a78_.Destroy();
    }
    if (battleUI->stringListAllocator_1a8c_.GetSignedAllocator() != 0) {
        battleUI->stringListAllocator_1a8c_.Destroy();
    }
#else
    SafeAllocator* allocators[7] = {
        &battleUI->textWindowAllocator_1aa0_,
        &battleUI->bgLayerAllocator_1ab4_,
        &battleUI->itemTableAllocator_1ac8_,
        &battleUI->dropItemTableAllocator_1adc_,
        &battleUI->allocator_1af8_,
        &battleUI->spriteAllocator_1a78_,
        &battleUI->stringListAllocator_1a8c_,
    };
    for (int i = 0; i < 7; i++) {
        SafeAllocator* allocator = allocators[i];
        if (allocator->GetSignedAllocator() != 0) {
            allocator->Destroy();
        }
    }
#endif
    for (int i = 0; i < 4; i++) {
        ResetPartyMemberPanelTextsAndCommand_ov000_02170054(&battleUI->panels_958_[i]);
    }
    RestoreSubScreenFromBattleUI_ov000_02172850(battleUI);
    battleUI->flags_1d72_ &= 0x40;
    gBattleUIContext_ov000_02184288.pBattleUI_8_ = 0;
}
