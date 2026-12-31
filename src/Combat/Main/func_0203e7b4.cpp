#include <globaldefs.h>
#include "NitroSDK/Cache.h"
struct Struct_0203e624 { unsigned short* pColors_0_; unsigned short colorCapacity_4_, colorCount_6_, searchSpan_8_, colorMask_a_; };
struct Struct_0203e6c8 { unsigned short* pColors_0_; unsigned short colorCapacity_4_, colorCount_6_, searchSpan_8_, colorMask_a_; };
struct Struct_0203e63c { unsigned short* pColors_0_; unsigned short unknown_4_, colorCount_6_, searchSpan_8_, colorMask_a_; };
extern "C" void ClearSortedPalette_0203e624(Struct_0203e624*);
extern "C" int FindOrInsertPaletteColor_0203e6c8(Struct_0203e6c8*, unsigned int);
extern "C" unsigned char FindPaletteColorIndex_0203e63c(Struct_0203e63c*, unsigned int);
// USA: ConvertImageToPalettedBitmap_0203e7b4
extern "C" ARM int ConvertImageToPalettedBitmap_0203e7b4(Struct_0203e624* palette, unsigned short* paletteColors, unsigned char* bitmap, unsigned short* sourcePixels, int colorCapacity, int width, int height, int sourceStride) {
    ClearSortedPalette_0203e624(palette);
    if (!paletteColors || !bitmap || !sourcePixels) return 0;
    palette->pColors_0_ = paletteColors;
    palette->colorCapacity_4_ = colorCapacity;
    palette->colorMask_a_ = 0xfbde;
    palette->pColors_0_[0] = 0x3e0;
    palette->colorCount_6_++;
    palette->searchSpan_8_ = 1;
    unsigned short* sourceRow;
    int rowsToScan;
    int columnsLeft;
    int rowsToWrite;
    rowsToWrite = height;
    sourceRow = sourcePixels;
    for (rowsToScan = rowsToWrite; rowsToScan != 0; ) {
        unsigned short* scannedPixel = sourceRow;
        for (columnsLeft = width; columnsLeft != 0; --columnsLeft) {
            FindOrInsertPaletteColor_0203e6c8((Struct_0203e6c8*)palette, *scannedPixel);
            scannedPixel++;
        }
        --rowsToScan;
        sourceRow += sourceStride;
    }
    CleanInvalidateCacheRange((const void*)(palette->pColors_0_), palette->colorCount_6_ * 2);
    unsigned char* bitmapRow = bitmap;
    for (; rowsToWrite != 0; ) {
        unsigned char* bitmapPixel = bitmapRow;
        unsigned short* sourcePixel = sourcePixels;
        for (columnsLeft = width; columnsLeft != 0; --columnsLeft) {
            *bitmapPixel = FindPaletteColorIndex_0203e63c((Struct_0203e63c*)palette, *sourcePixel++);
            bitmapPixel++;
        }
        --rowsToWrite;
        bitmapRow += width;
        sourcePixels += sourceStride;
    }
    CleanInvalidateCacheRange((const void*)(bitmap), width * height);
    ClearSortedPalette_0203e624(palette);
    return 1;
}
