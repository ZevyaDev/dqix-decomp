#include <globaldefs.h>

struct Struct_0203e6c8 {
    unsigned short* pColors_0_;      // 0x0
    unsigned short colorCapacity_4_;  // 0x4
    unsigned short colorCount_6_;     // 0x6
    unsigned short searchSpan_8_;      // 0x8
    unsigned short colorMask_a_;      // 0xa
};

// USA: FindOrInsertPaletteColor_0203e6c8
extern "C" ARM int FindOrInsertPaletteColor_0203e6c8(Struct_0203e6c8* palette, unsigned int color) {
    unsigned int maskedColor;
    int base, searchSpan;
    if (!(color & 0x8000)) return 0;
    base = 0;
    searchSpan = palette->searchSpan_8_;
    maskedColor = (unsigned short)(color & palette->colorMask_a_);
    for (; searchSpan > 0; ) {
        int index;
        searchSpan >>= 1;
        index = base + searchSpan;
        if ((unsigned int)index < palette->colorCount_6_) {
            unsigned short paletteColor = palette->pColors_0_[index];
            int comparison;
            if (maskedColor == paletteColor) comparison = 0;
            else if (maskedColor < paletteColor) comparison = -1;
            else comparison = 1;
            if (comparison == 0) return index;
            if (comparison >= 0) base += searchSpan;
        }
    }
    {
        unsigned short* position;
        unsigned int colorCount = palette->colorCount_6_;
        if (colorCount >= palette->colorCapacity_4_) return -1;
        position = &palette->pColors_0_[colorCount];
        while (colorCount > (unsigned int)(base + 1)) {
            *position = position[-1];
            position--;
            colorCount--;
        }
        *position = maskedColor;
        palette->colorCount_6_++;
        if (palette->searchSpan_8_ < palette->colorCount_6_) {
            volatile unsigned short* paletteSearchSpan = &palette->searchSpan_8_;
            *paletteSearchSpan = *paletteSearchSpan << 1;
        }
        return base + 1;
    }
}
