#include <globaldefs.h>

struct Struct_0203bdf4;
extern Struct_0203bdf4* gSpriteTextManager_02105244;

struct Struct_0203c1c8 {
#if defined(jpn)
    short unknown_0_[10];
#endif
    int unknown1_0_;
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
extern "C" int GetSpriteTextWidth_0203c284(const Struct_0203c1c8* spriteText);
extern "C" void DrawSpriteTextSlots_0203c4d0(Struct_0203bdf4* spriteTextManager, int arg1, const short* arg2, int arg3,
                            int arg4, int arg5, int x, int y,
                            int paletteIndex, int characterWidth, int lineHeight);
#else
extern "C" ARM unsigned char GetSpriteTextWidth_0203c284(char* spriteText);
extern "C" void DrawSpriteTextSlots_0203c4d0(void*, short, int, int, int, int);
#endif

// USA: DrawSpriteText_0203c1c8
// JPN: func_0203bd44
#if defined(jpn)
extern "C" ARM void DrawSpriteText_0203c1c8(Struct_0203c1c8* spriteText, int slotCount) {
#else
extern "C" ARM void DrawSpriteText_0203c1c8(Struct_0203c1c8* spriteText) {
#endif
    if (gSpriteTextManager_02105244 == NULL) return;

#if defined(jpn)
    int textWidth = GetSpriteTextWidth_0203c284(spriteText);
#else
    unsigned char textWidth = GetSpriteTextWidth_0203c284((char*)spriteText);
#endif
    int halfTextWidth = textWidth >> 1;
    int textX = spriteText->unknown1_0_;
    int textY = spriteText->y_4_;
    int alignment = spriteText->alignment_c_;

    switch (alignment) {
        case 1: textX -= textWidth; break;
        case 2: textX -= halfTextWidth; break;
        case 3: textX = 0x80 - halfTextWidth; break;
    }

#if defined(jpn)
    DrawSpriteTextSlots_0203c4d0(gSpriteTextManager_02105244, slotCount, spriteText->unknown_0_, spriteText->unknown_34_,
                  spriteText->priority_10_, spriteText->unknown_30_0_, textX, textY,
                  spriteText->paletteIndex_8_, spriteText->unknown_20_, spriteText->unknown_1c_);
#else
    DrawSpriteTextSlots_0203c4d0(gSpriteTextManager_02105244, spriteText->unknown_14_, spriteText->priority_10_, textX, textY, spriteText->paletteIndex_8_);
#endif
}
