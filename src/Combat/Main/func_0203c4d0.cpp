#include <globaldefs.h>

#if defined(jpn)
#include "std_library_functions.h"

struct Struct_0203bdf4_2 {
    short unknown_0_;
    short unknown_2_;
    char unknown_4_[10];
    unsigned char unknown_e_;
    unsigned char unknown_f_;
};

struct Struct_0201099c_21 {
    unsigned int unknown_0_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
};

struct Struct_0203bdf4 {
    Struct_0201099c_21* pOAMEntries_0_;
    Struct_0203bdf4_2 slots_4_[96];
    unsigned char unknown_604_[8];
    unsigned int paletteOffset_60c_;
    unsigned short oamEntryIndex_610_;
};


extern "C" void func_0203bb6c(const Struct_0203bdf4_2* arg0, Struct_0201099c_21* arg1,
                              int arg2, int arg3, int arg4,
                              int arg5, int arg6, int arg7);

extern "C" ARM void DrawSpriteTextSlots_0203c4d0(Struct_0203bdf4* spriteTextManager, int arg1, const short* arg2,
                                int arg3, int arg4, int arg5,
                                int x, int y, int paletteIndex, int characterWidth,
                                int lineHeight) {
    if (arg2 == NULL || spriteTextManager->pOAMEntries_0_ == NULL) return;
    int oamPaletteIndex = ((spriteTextManager->paletteOffset_60c_ >> 5) + paletteIndex) & 0xf;
    int slotX = x;
    int slotY = y;
    for (int i = 0; i < arg1; ++i) {
        short slotIndex = arg2[i];
        if (slotIndex >= 0) {
            func_0203bb6c(&spriteTextManager->slots_4_[slotIndex],
                         &spriteTextManager->pOAMEntries_0_[spriteTextManager->oamEntryIndex_610_],
                         arg3, arg4, arg5, slotX, slotY, oamPaletteIndex);
            ++spriteTextManager->oamEntryIndex_610_;
            spriteTextManager->oamEntryIndex_610_ &= 0x7f;
            slotX += spriteTextManager->slots_4_[slotIndex].unknown_0_;
        }
        if (slotIndex == -2) {
            slotX = x;
            slotY += lineHeight;
        } else {
            slotX += characterWidth;
        }
    }
}

#else

struct Struct_0203c05c_2 {
    char unknown_0_[0x22];
    short characterIndex_22_;
};

struct Struct_0203c05c {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
    unsigned short unknown_6_;
};

extern "C" void WriteSpriteTextOAMEntries_0203c05c(struct Struct_0203c05c_2* slot, struct Struct_0203c05c* oamEntries,
                                int priority, int x, int y, int paletteIndex);

struct Struct_0203c4d0 {
    unsigned char unknown_0_[0xc];
    unsigned int paletteOffset_c_;
    unsigned short oamEntryIndex_10_;
};

struct Struct_0203c4d0_2 {
    struct Struct_0203c05c* pOAMEntries_0_;
    unsigned char unknown_4_[0x4fc];
    struct Struct_0203c4d0 unknown_500_;
};

// USA: DrawSpriteTextSlots_0203c4d0
extern "C" ARM void DrawSpriteTextSlots_0203c4d0(void* spriteTextManager, short arg1, int arg2, int arg3, int arg4,
                                 int arg5) {
    struct Struct_0203c4d0_2* manager = (struct Struct_0203c4d0_2*)spriteTextManager;
    int oamPaletteIndex;

    if (arg1 < 0) {
        return;
    }

    if (manager->pOAMEntries_0_ == 0) {
        return;
    }

    oamPaletteIndex = (manager->unknown_500_.paletteOffset_c_ >> 5) + arg5;
    oamPaletteIndex = oamPaletteIndex & 0xf;

    WriteSpriteTextOAMEntries_0203c05c(
        (struct Struct_0203c05c_2*)((char*)manager + 4 + arg1 * 0x28),
        manager->pOAMEntries_0_ + manager->unknown_500_.oamEntryIndex_10_,
        arg2, arg3, arg4,
        oamPaletteIndex & 0xf);

    manager->unknown_500_.oamEntryIndex_10_ = manager->unknown_500_.oamEntryIndex_10_ + 4;
    manager->unknown_500_.oamEntryIndex_10_ = manager->unknown_500_.oamEntryIndex_10_ & 0x7f;
}
#endif
