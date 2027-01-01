#include <globaldefs.h>

struct Struct_0203c1c8 {
#if defined(jpn)
    short unknown1_0_[10];
#endif
    int unknown_0_;
    int y_4_;
#if defined(jpn)
    int unknown_1c_;
    int unknown_20_;
#endif
    int paletteIndex_8_;
    int alignment_c_;
    int priority_10_;
#if defined(jpn)
    signed int unknown_30_0_ : 16;
    unsigned int unknown_32_0_ : 8;
    unsigned int unknown_33_0_ : 8;
    int unknown_34_;
#else
    short unknown_14_;
#endif
};

#if defined(jpn)
extern "C" void DrawSpriteText_0203c1c8(Struct_0203c1c8* spriteText, int slotCount);
#define REGION_COUNT 2
#else
extern "C" void DrawSpriteText_0203c1c8(Struct_0203c1c8* spriteText);
#define REGION_COUNT 1
#endif

// USA: DrawPanelSpriteText_ov000_021704d8
extern "C" ARM void DrawPanelSpriteText_ov000_021704d8(Struct_0203c1c8* spriteText, int* textXs, int* textYs, int* paletteIndices) {
    spriteText->alignment_c_ = 2;
    spriteText->priority_10_ = 1;
    int i;
    for (i = 0; i < REGION_COUNT; i++) {
        int textX = textXs[i];
        int textY = textYs[i];
        spriteText->unknown_0_ = textX;
        spriteText->y_4_ = textY;
        spriteText->paletteIndex_8_ = paletteIndices[i];
#if defined(jpn)
        DrawSpriteText_0203c1c8(spriteText, 10);
#else
        DrawSpriteText_0203c1c8(spriteText);
#endif
    }
    spriteText->paletteIndex_8_ = 0;
}
