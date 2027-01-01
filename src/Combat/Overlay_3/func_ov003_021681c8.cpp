#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_021681c8_76 = 0x48 };
#else
enum { Enum_ov003_021681c8_76 = 0x4c };
#endif
#include "Memory/SafeAllocator.h"
#include "Combat/MapDisplay.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/StringList.h"

struct TextWindowManager_0205cfd4;
struct StringTable_0201099c_14;

extern "C" void SaveMainBGControl_02074af4(void* save);
extern "C" void InitTextWindowManager_0205cfd4(struct TextWindowManager_0205cfd4* windowManager);
extern "C" void InitTextWindow_0204c684(void* textWindow);
extern "C" void ResetLayout_ov023_021e20c0(void* layout);
extern "C" void ResetBankAmountArrows_ov003_02169658(void* bank);

struct Struct_02000c9c_85 {
    unsigned char unknown_0_[0xe0];
};

struct Struct_ov003_021681c8 {
    SafeAllocator allocators_0_[5];
    unsigned char stringList_64_[0x1c];
    unsigned char layout_80_[Enum_ov003_021681c8_76];
    unsigned char bgControlSave_cc_[0x10];
    unsigned char isMainSaved_dc_;
    unsigned char isSubSaved_dd_;
    unsigned char unknown_de_[2];
    int savedMainScreenLayers_e0_;
    unsigned char windowManager_e4_[0xbc];
    BGLayer_02020cb8 bgLayers_1a0_[2];
    Struct_02000c9c_85 textWindows_1e0_[3];
    char spriteSet_480_[0x54];
    int pMetatiles_4d4_;
    int pSpriteList_4d8_;
    int ticks_4dc_;
    unsigned char unknown_4e0_[8];
    unsigned char step_4e8_;
    unsigned char inputStep_4e9_;
    unsigned char cursorChange_4ea_;
    unsigned char isGoldTextStale_4eb_;
    unsigned char state_4ec_;
    unsigned char menuCursorIndex_4ed_;
    unsigned char digitCursorIndex_4ee_;
    unsigned char digits_4ef_[4];
    unsigned char maxDigits_4f3_[4];
    unsigned char unknown_4f7_;
    int maxGoldAmount_4f8_;
    unsigned char unknown_4fc_[0xa3];
    unsigned char flags_59f_;
    int goldAmount_5a0_;
    unsigned char isFontLoading_5a4_;
    unsigned char fontLoadStep_5a5_;
};

// USA: ResetBank_ov003_021681c8
extern "C" ARM void ResetBank_ov003_021681c8(Struct_ov003_021681c8* bank) {
    bank->isMainSaved_dc_ = 0;
    bank->isSubSaved_dd_ = 0;
    SaveMainBGControl_02074af4(bank->bgControlSave_cc_);

    volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
    bank->savedMainScreenLayers_e0_ = (*displayControl & 0x1f00) >> 8;
    *displayControl = (*displayControl & ~0x1f00) | 0x100;

    bank->allocators_0_[4].ResetAllocatorPointer();
    bank->allocators_0_[3].ResetAllocatorPointer();
    bank->allocators_0_[2].ResetAllocatorPointer();
    bank->allocators_0_[1].ResetAllocatorPointer();
    bank->allocators_0_[0].ResetAllocatorPointer();

    InitTextWindowManager_0205cfd4((struct TextWindowManager_0205cfd4*)bank->windowManager_e4_);
    for (int i = 0; i < 2; i++) {
        ((BGLayer*)(&bank->bgLayers_1a0_[i]))->Reset();
    }
    for (int i = 0; i < 3; i++) {
        InitTextWindow_0204c684(&bank->textWindows_1e0_[i]);
    }
    ((OBJSpriteSet*)(bank->spriteSet_480_))->Reset();
    bank->pMetatiles_4d4_ = 0;
    bank->pSpriteList_4d8_ = 0;
    ((StringList*)((struct StringTable_0201099c_14*)bank->stringList_64_))->Reset();
    ResetLayout_ov023_021e20c0(bank->layout_80_);

    bank->ticks_4dc_ = 0;
    bank->state_4ec_ = 0;
    bank->step_4e8_ = 0;
    bank->inputStep_4e9_ = 0;
    bank->cursorChange_4ea_ = 0;
    bank->isGoldTextStale_4eb_ = 0;
    bank->menuCursorIndex_4ed_ = 0;
    bank->digitCursorIndex_4ee_ = 0;
    for (int i = 0; i < 4; i++) {
        bank->digits_4ef_[i] = 0;
    }
    for (int i = 0; i < 4; i++) {
        bank->maxDigits_4f3_[i] = 0;
    }
    bank->maxGoldAmount_4f8_ = 0;
    bank->goldAmount_5a0_ = 0;
    bank->isFontLoading_5a4_ = 0;
    bank->fontLoadStep_5a5_ = 0;
    bank->flags_59f_ = 0;
    ResetBankAmountArrows_ov003_02169658(bank);
}
