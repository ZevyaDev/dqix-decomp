#include <globaldefs.h>
#include <std_library_functions.h>
#include "Resource/MessageSystem.h"

struct TextureVRAMArea_0203d028 {
    unsigned int unknown_0_[10];
    unsigned int savedImageState_28_[10];
    unsigned int imageAllocation_50_;
};

struct Struct_02107800_4 {
    unsigned char* unknown_0_;
};

extern Struct_02107800_4 gMessageWindowBuffers_02107800;
extern const unsigned char gOutlinedGlyphColors_020e7a8c[];
extern const short gOutlinedGlyphXOffsets_020e7aa6[];
extern const short gOutlinedGlyphYOffsets_020e7ab0[];

extern "C" void SetGlyphEntry_020416e0(Struct_0204166c*, unsigned char, int, int, int, int, unsigned char);
extern "C" void DrawGlyphToBuffer_02045864(int x, int y, FontGlyph_020420e8* glyph, unsigned char* buffer, int bufferWidth, int bufferHeight,
                              unsigned char color, unsigned char font);

static inline unsigned int inline_020459b8(TextureVRAMArea_0203d028* arg0) {
    return (arg0->imageAllocation_50_ << 16) >> 13;
}

// USA: AddMessageGlyph_020459b8
extern "C" ARM int AddMessageGlyph_020459b8(MessageWindow_02021b84* window, unsigned char glyphIndex, FontGlyph_020420e8* glyph,
                                 unsigned char font) {
    if (glyph == NULL) {
        return 0;
    }
    unsigned char* bitmapBuffers = gMessageWindowBuffers_02107800.unknown_0_;
    unsigned char* glyphSlotUseCounts = window->glyphSlotUseCounts_17b8_;
    Struct_0204166c* glyphSlots = window->glyphSlots_9b8_;
    int bitmapIndex = window->func_02042a90(window->unknown_2cc_, 4);
    if (bitmapIndex < 0) {
        return 0;
    }
    for (int i = 0; i < 0x80; i++) {
        if (glyphSlotUseCounts[i] == 0) {
            if (window->pTextureArena_1e28_ != NULL) {
                unsigned char* textureData = bitmapBuffers + (bitmapIndex << 7);
                Struct_0204166c* glyphEntry = &glyphSlots[i];
                bool hasShadow = false;
                bool var8 = false;
                if (window->isDrawnOnBG_19cc_ == 0) {
                    memset(textureData, 0, 0x80);
                    if (window->messageFlags_195b_ & 0x80) {
                        var8 = true;
                        for (unsigned char j = 0; j < 5; j++) {
                            DrawGlyphToBuffer_02045864(gOutlinedGlyphXOffsets_020e7aa6[j], gOutlinedGlyphYOffsets_020e7ab0[j], glyph, textureData, 16, 16,
                                          gOutlinedGlyphColors_020e7a8c[j], font);
                        }
                    } else if (window->messageFlags_195b_ & 2) {
                        hasShadow = true;
                        DrawGlyphToBuffer_02045864(2, 2, glyph, textureData, 16, 16, 1, font);
                        DrawGlyphToBuffer_02045864(1, 1, glyph, textureData, 16, 16, 0xf, font);
                    } else {
                        DrawGlyphToBuffer_02045864(1, 1, glyph, textureData, 16, 16, 0xf, font);
                    }
                }
                SetGlyphEntry_020416e0(glyphEntry, glyphIndex, (int)glyph, (int)textureData, bitmapIndex,
                                          (i << 7) + inline_020459b8(window->pTextureArena_1e28_), font);
                if (var8) {
                    glyphEntry->unknown_16_2_ = 1;
                }
                if (hasShadow) {
                    glyphEntry->unknown_16_1_ = 1;
                }
            }
            glyphSlotUseCounts[i] = 1;
            return i;
        }
    }
    return 0;
}
