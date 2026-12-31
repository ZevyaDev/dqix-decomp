#include <globaldefs.h>

struct Struct_0203c05c_2 {
    char unknown_0_[0x22];
    short characterIndex_22_;
};

struct Struct_0203c05c {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
    unsigned short unknown_6_;
};

// USA: WriteSpriteTextOAMEntries_0203c05c
extern "C" ARM void WriteSpriteTextOAMEntries_0203c05c(struct Struct_0203c05c_2* slot, struct Struct_0203c05c* oamEntries,
                                    int priority, int x, int y, int paletteIndex) {
    short characterIndex = slot->characterIndex_22_;
    int i;
    if (characterIndex < 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        oamEntries->attributes_0_ = 0x80000000 | 0x4000 | (y & 0xff) | ((x & 0x1ff) << 16);
        oamEntries->tileAttributes_4_ = (unsigned short)(characterIndex | ((priority & 3) << 10) | ((paletteIndex & 0xf) << 12));
        oamEntries++;
        x += 0x20;
        characterIndex = (short)(characterIndex + 2);
    }
}
