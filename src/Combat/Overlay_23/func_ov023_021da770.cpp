#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
#include "Resource/CharacterCreationUI.h"
#include "Graphics/SpriteAffineTransform.h"

extern "C" void DrawCompanionCreationCursorCorners_ov023_021dab5c(CompanionCreationMenu_ov009_021842a0*, int, int, int, int);

extern "C" ARM void DrawCompanionCreationButtonsTabsAndMarks_ov023_021da770(CompanionCreationMenu_ov009_021842a0* menu) {
    if (!(menu->flags_d9c_ & 0x1000000)) {
        if ((menu->step_c58_ != 9 || menu->subStep_c59_ < 1) && menu->step_c58_ != 11 &&
            !(menu->flags_d9c_ & 0x400000)) {
            fix32_t* buttonPosition = menu->pSubMetatiles_7e8_[7].position_14_;
            buttonPosition[0] = 0xe000;
            buttonPosition[1] = 0xa9000;
            ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[7]));
            buttonPosition = menu->pSubMetatiles_7e8_[6].position_14_;
            buttonPosition[0] = 0x19000;
            buttonPosition[1] = 0xa9000;
            ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[6]));
            buttonPosition = menu->pSubMetatiles_7e8_[8].position_14_;
            buttonPosition[0] = 0x3b000;
            buttonPosition[1] = 0xa9000;
            ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[8]));
            buttonPosition = menu->pSubMetatiles_7e8_[9].position_14_;
            buttonPosition[0] = 0x98000;
            buttonPosition[1] = 0xa9000;
            ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[9]));
            buttonPosition = menu->pSubMetatiles_7e8_[10].position_14_;
            buttonPosition[0] = 0xd2000;
            buttonPosition[1] = 0xa9000;
            ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[10]));
        }
    }
    for (int i = 0; i < 8; ++i) {
        if (i > menu->furthestSteps_da0_[menu->gender_da3_] - 1) break;
        int tabX = (i * 16 + 0x78) << 12;
        if (menu->step_c58_ == 9) {
            if (menu->subStep_c59_ >= 1 && menu->subStep_c59_ != 0xff)
                menu->pSubMetatiles_7e8_[i + 11].paletteOverride_25_ = 11;
        } else if (menu->step_c58_ == 11) {
            menu->pSubMetatiles_7e8_[i + 11].paletteOverride_25_ = 11;
        } else if (i == menu->step_c58_ - 1) {
            menu->pSubMetatiles_7e8_[i + 11].paletteOverride_25_ = 9;
        } else {
            menu->pSubMetatiles_7e8_[i + 11].paletteOverride_25_ = 10;
        }
        fix32_t* tabPosition = menu->pSubMetatiles_7e8_[i + 11].position_14_;
        tabPosition[0] = tabX;
        tabPosition[1] = 0x8000;
        ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[i + 11]));
    }
    if (menu->loadState_d94_ == 1) return;
    int pickMetatileIndex = -1;
    bool isCursorShown = false;
    switch (menu->step_c58_) {
    case 2: case 3: case 4: case 5: case 6: case 7:
        pickMetatileIndex = 20;
        if (menu->step_c58_ == 2) pickMetatileIndex = 19;
    case 1: case 8:
        isCursorShown = true;
        break;
    }
    if (pickMetatileIndex >= 0) {
        short pickX = menu->pickX_c54_;
        short pickY = menu->pickY_c56_;
        fix32_t* pickPosition = menu->pSubMetatiles_7e8_[pickMetatileIndex].position_14_;
        pickPosition[0] = pickX << 12;
        pickPosition[1] = pickY << 12;
        ((OBJSpriteSet*)(menu->pSubSpriteSet_7e4_))->DrawMetatile((OBJSpriteSet::Metatile*)(&menu->pSubMetatiles_7e8_[pickMetatileIndex]));
    }
    if (!isCursorShown || (menu->flags_d9c_ & 0x400000)) return;
    DrawCompanionCreationCursorCorners_ov023_021dab5c(menu, menu->cursorX_c4c_, menu->cursorY_c4e_,
                      menu->cursorWidth_c50_, menu->cursorHeight_c52_);
}
#else
extern "C" void DrawCompanionCreationCursorCorners_ov023_021dab5c(void*, int, int, int, int);

// USA: DrawCompanionCreationButtonsTabsAndMarks_ov023_021da770
extern "C" ARM void DrawCompanionCreationButtonsTabsAndMarks_ov023_021da770(void* menu) {
    char* menuBytes = (char*)menu;
    char* spriteSet = *(char**)(menuBytes + 0x7e4);
    int flags = *(int*)(menuBytes + 0xd9c);
    char* metatiles = *(char**)(menuBytes + 0x7e8);
    if (!(flags & 0x1000000)) {
        int currentStep = *(signed char*)(menuBytes + 0xc00 + 0x58);
        int buttonFlags = *(int*)(menuBytes + 0xd9c);
        if ((currentStep != 9 || *(unsigned char*)(menuBytes + 0xc59) < 1) &&
            currentStep != 0xb && !(buttonFlags & 0x400000)) {
            char* buttonMetatile;
            buttonMetatile = metatiles + 0x118;
            *(int*)(buttonMetatile + 0x14) = 0xe000;
            *(int*)(buttonMetatile + 0x18) = 0xa9000;
            ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(buttonMetatile));

            buttonMetatile = metatiles + 0xf0;
            *(int*)(buttonMetatile + 0x14) = 0x15000;
            *(int*)(buttonMetatile + 0x18) = 0xa9000;
            ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(buttonMetatile));

            buttonMetatile = metatiles + 0x140;
            *(int*)(buttonMetatile + 0x14) = 0x3b000;
            *(int*)(buttonMetatile + 0x18) = 0xa9000;
            ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(buttonMetatile));

            buttonMetatile = metatiles + 0x168;
            *(int*)(buttonMetatile + 0x14) = 0x8e000;
            *(int*)(buttonMetatile + 0x18) = 0xa9000;
            ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(buttonMetatile));

            buttonMetatile = metatiles + 0x190;
            *(int*)(buttonMetatile + 0x14) = 0xc8000;
            *(int*)(buttonMetatile + 0x18) = 0xa9000;
            ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(buttonMetatile));
        }
    }

    int i;
    for (i = 0; i < 8; i++) {
        unsigned char gender = *(unsigned char*)(menuBytes + 0xda3);
        int furthestStep = *(signed char*)(menuBytes + gender + 0xd00 + 0xa0);
        if (i > furthestStep - 1) break;

        int tabX = (i * 0x10 + 0x78) << 12;
        char* tabMetatile = metatiles + (i + 11) * 0x28;
        int highlightedStep = *(signed char*)(menuBytes + 0xc00 + 0x58);
        int paletteOverride = 10;
        if (highlightedStep == 9) {
            unsigned char subStep = *(unsigned char*)(menuBytes + 0xc59);
            if (subStep >= 1 && subStep != 0xff) paletteOverride = 11;
        } else if (highlightedStep == 0xb) {
            paletteOverride = 11;
        } else if (i == highlightedStep - 1) {
            paletteOverride = 9;
        }
        *(unsigned char*)(tabMetatile + 0x25) = (unsigned char)paletteOverride;
        *(int*)(tabMetatile + 0x14) = tabX;
        *(int*)(tabMetatile + 0x18) = 0x8000;
        ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(tabMetatile));
    }

    if (*(unsigned char*)(menuBytes + 0xd94) == 1) return;

    int step = *(signed char*)(menuBytes + 0xc00 + 0x58);
    int pickMetatileIndex = -1;
    int isCursorShown = 0;
    switch (step) {
    case 2: case 3: case 4: case 5: case 6: case 7:
        pickMetatileIndex = 0x14;
        if (step == 2) pickMetatileIndex = 0x13;
    case 1: case 8:
        isCursorShown = 1;
        break;
    default:
        break;
    }

    if (pickMetatileIndex >= 0) {
        char* pickMetatile = metatiles + pickMetatileIndex * 0x28;
        short pickX = *(short*)(menuBytes + 0xc00 + 0x54);
        short pickY = *(short*)(menuBytes + 0xc00 + 0x56);
        *(int*)(pickMetatile + 0x14) = pickX << 12;
        *(int*)(pickMetatile + 0x18) = pickY << 12;
        ((OBJSpriteSet*)(spriteSet))->DrawMetatile((OBJSpriteSet::Metatile*)(pickMetatile));
    }

    if (!isCursorShown) return;
    if (*(int*)(menuBytes + 0xd9c) & 0x400000) return;

    short cursorHeight = *(short*)(menuBytes + 0xc00 + 0x52);
    short cursorX = *(short*)(menuBytes + 0xc00 + 0x4c);
    short cursorY = *(short*)(menuBytes + 0xc00 + 0x4e);
    short cursorWidth = *(short*)(menuBytes + 0xc00 + 0x50);
    DrawCompanionCreationCursorCorners_ov023_021dab5c(menu, cursorX, cursorY, cursorWidth, cursorHeight);
}
#endif
