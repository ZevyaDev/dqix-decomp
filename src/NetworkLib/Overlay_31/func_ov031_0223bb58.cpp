#include <globaldefs.h>

struct Struct_ov031_0223bb58 {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
    unsigned short unknown_6_;
};

// USA: SetSpriteModeAndPalette_ov031_0223bb58
extern "C" ARM void SetSpriteModeAndPalette_ov031_0223bb58(void* sprite, int entryIndex, int objMode, int paletteNumber) {
    Struct_ov031_0223bb58* oamEntries = *(Struct_ov031_0223bb58**)((char*)sprite + 0x8);
    if (entryIndex >= 0) {
        oamEntries[entryIndex].attributes_0_ = (oamEntries[entryIndex].attributes_0_ & ~0xc00) | (objMode << 10);
        oamEntries[entryIndex].tileAttributes_4_ = (oamEntries[entryIndex].tileAttributes_4_ & ~0xf000) | (paletteNumber << 12);
    } else {
        for (int i = 0; i < *((unsigned char*)sprite + 0xc); i++) {
            oamEntries[i].attributes_0_ = (oamEntries[i].attributes_0_ & ~0xc00) | (objMode << 10);
            oamEntries[i].tileAttributes_4_ = (oamEntries[i].tileAttributes_4_ & ~0xf000) | (paletteNumber << 12);
        }
    }
}
