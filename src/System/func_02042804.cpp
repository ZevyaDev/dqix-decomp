#include <globaldefs.h>

#include "Filesystem/FileIO.h"
#include "std_library_functions.h"

extern "C" void *__clear(void *arg0, int arg1);
extern const char gFontInfoPathFormat_020f0049[24];
extern const char gFontBitmapPathFormat_020f0061[24];

struct FontGlyph_0204254c {
    int unknown_0_;
    char width_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
    char unknown_6_[2];
};

struct KerningPair_020425e4 {
    unsigned short glyphPair_0_;
    signed char xOffset_2_;
    unsigned char unknown_3_;
};

struct Struct_02042804 {
    unsigned char unknown_0_[4];
    unsigned int glyphCount_4_;
    unsigned int unknown_8_;
    KerningPair_020425e4 *pKerningPairs_c_;
    FontGlyph_0204254c *pGlyphs_10_;
    void *pGlyphStrings_14_;
};

struct Struct_02042804_2 {
    unsigned char unknown_0_[12];
    void *pBitmap_c_;
};

// USA: LoadFont_02042804
extern "C" ARM void LoadFont_02042804(void *startupAllocator, const char *fontName, int *outFontInfo, int *outFontBitmap) {
    SafeAllocator *allocator = static_cast<SafeAllocator *>(startupAllocator);
    char path[64];
    __clear(path, sizeof(path));
    sprintf(path, gFontInfoPathFormat_020f0049, fontName);
    unsigned int fileSize = 0;
    LoadFileIntoMemory(path, g_fileScratchSpace, &fileSize);
    if (fileSize != 0) {
        *outFontInfo = reinterpret_cast<int>(allocator->Allocate(fileSize));
        memcpy(reinterpret_cast<void *>(*outFontInfo), g_fileScratchSpace, fileSize);
        Struct_02042804 *fontInfo = reinterpret_cast<Struct_02042804 *>(*outFontInfo);
        char *fontInfoBytes               = reinterpret_cast<char *>(fontInfo);
        fontInfo->pKerningPairs_c_             = reinterpret_cast<KerningPair_020425e4 *>(fontInfoBytes + reinterpret_cast<int>(fontInfo->pKerningPairs_c_));
        fontInfo->pGlyphs_10_          = reinterpret_cast<FontGlyph_0204254c *>(fontInfoBytes + reinterpret_cast<int>(fontInfo->pGlyphs_10_));
        fontInfo->pGlyphStrings_14_        = fontInfoBytes + reinterpret_cast<int>(fontInfo->pGlyphStrings_14_);
        for (unsigned int i = 0; i < fontInfo->glyphCount_4_; ++i) {
            fontInfo->pGlyphs_10_[i].unknown_0_ = reinterpret_cast<int>(fontInfoBytes + fontInfo->pGlyphs_10_[i].unknown_0_);
        }
    }

    memset(path, 0, sizeof(path));
    sprintf(path, gFontBitmapPathFormat_020f0061, fontName);
    fileSize = 0;
    LoadFileIntoMemory(path, g_fileScratchSpace, &fileSize);
    if (fileSize != 0) {
        *outFontBitmap = reinterpret_cast<int>(allocator->Allocate(fileSize));
        memcpy(reinterpret_cast<void *>(*outFontBitmap), g_fileScratchSpace, fileSize);
        Struct_02042804_2 *fontBitmap = reinterpret_cast<Struct_02042804_2 *>(*outFontBitmap);
        fontBitmap->pBitmap_c_            = reinterpret_cast<char *>(fontBitmap) + reinterpret_cast<int>(fontBitmap->pBitmap_c_);
    }
}
