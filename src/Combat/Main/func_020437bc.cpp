#include <globaldefs.h>

struct Struct_020437bc {
    short x_0_, y_2_, width_4_, height_6_;
};

#if defined(jpn)
extern const unsigned char gMessageWindowFrameTileCodes_jpn_020e8453[][8];

extern "C" ARM void WriteMessageWindowFrameTiles_020437bc(unsigned short* screenBuffer, const Struct_020437bc* frameRect, int frameStyle) {
    if (screenBuffer == NULL || frameRect == NULL) return;
    if (frameRect->width_4_ == 0 || frameRect->height_6_ == 0) return;
    short bottom;
    short left = frameRect->x_0_;
    short top = frameRect->y_2_;
    const unsigned char* tileCodes = gMessageWindowFrameTileCodes_jpn_020e8453[frameStyle];
    short right = left + frameRect->width_4_;
    bottom = top + frameRect->height_6_;
    left >>= 3;
    top >>= 3;
    right >>= 3;
    bottom >>= 3;
    (screenBuffer + top * 32)[left] = tileCodes[0] - 0x1d;
    (screenBuffer + top * 32)[right] = tileCodes[1] - 0x1d;
    (screenBuffer + bottom * 32)[left] = tileCodes[2] - 0x1d;
    (screenBuffer + bottom * 32)[right] = tileCodes[3] - 0x1d;
    for (short i = left + 1; i < right; i++) {
        (screenBuffer + top * 32)[i] = tileCodes[4] - 0x1d;
        (screenBuffer + bottom * 32)[i] = tileCodes[5] - 0x1d;
    }
    for (short i = top + 1; i < bottom; i++) {
        (screenBuffer + i * 32)[left] = tileCodes[6] - 0x1d;
        (screenBuffer + i * 32)[right] = tileCodes[7] - 0x1d;
    }
    for (short i = top + 1; i < bottom; i++) {
        for (short j = left + 1; j < right; j++) {
            (screenBuffer + i * 32)[j] = 1;
        }
    }
}
#else
extern const unsigned char gMessageWindowFrameTileCodes_020e7ade[][8];

// USA: WriteMessageWindowFrameTiles_020437bc
extern "C" ARM void WriteMessageWindowFrameTiles_020437bc(unsigned short* screenBuffer, const Struct_020437bc* frameRect, int frameStyle) {
    if (screenBuffer == NULL || frameRect == NULL) return;
    if (frameRect->width_4_ == 0 || frameRect->height_6_ == 0) return;
    short bottom;
    const unsigned char* tileCodes = gMessageWindowFrameTileCodes_020e7ade[frameStyle];
    short left = frameRect->x_0_;
    short top = frameRect->y_2_;
    short right = left + frameRect->width_4_;
    bottom = top + frameRect->height_6_;
    left >>= 3;
    top >>= 3;
    right >>= 3;
    bottom >>= 3;
    short topRowOffset = top * 32;
    short bottomRowOffset = bottom * 32;
    (screenBuffer + topRowOffset)[left] = tileCodes[0] - 0x13;
    (screenBuffer + topRowOffset)[right] = tileCodes[1] - 0x13;
    (screenBuffer + bottomRowOffset)[left] = tileCodes[2] - 0x13;
    (screenBuffer + bottomRowOffset)[right] = tileCodes[3] - 0x13;
    for (short i = left + 1; i < right; i++) {
        (screenBuffer + topRowOffset)[i] = tileCodes[4] - 0x13;
        (screenBuffer + bottomRowOffset)[i] = tileCodes[5] - 0x13;
    }
    for (short i = top + 1; i < bottom; i++) {
        short rowOffset = i * 32;
        (screenBuffer + rowOffset)[left] = tileCodes[6] - 0x13;
        (screenBuffer + rowOffset)[right] = tileCodes[7] - 0x13;
    }
    for (short i = top + 1; i < bottom; i++) {
        short rowOffset = i * 32;
        for (short j = left + 1; j < right; j++) {
            (screenBuffer + rowOffset)[j] = 1;
        }
    }
}
#endif
