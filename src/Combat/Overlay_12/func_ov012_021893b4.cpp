#include <globaldefs.h>

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

struct TextWindowEntry_ov012_0218b008 {
    unsigned char windowId_0_;
    unsigned char textX_1_;
    unsigned char textY_2_;
    signed char width_3_;
    signed char height_4_;
    unsigned char characterAdvance_5_;
    unsigned char lineHeight_6_;
};
extern struct TextWindowEntry_ov012_0218b008 gProfileMenuTextWindowEntries_ov012_0218b008[];

struct Struct_ov012_021893b4 {
    char unknown_0_[LOW_REGION(0x130, 0xa0)];
    short nextWidth_a0_;
    short nextHeight_a2_;
    short nextX_a4_;
    short nextY_a6_;
    short nextTextX_a8_;
    short nextTextY_aa_;
    short nextCharacterAdvance_ac_;
    short nextLineHeight_ae_;
    char unknown_b0_;
    unsigned char nextWindowId_b1_;
    char unknown_b2_[3];
    unsigned char unknown_b5_;
};

// USA: SetNextTextWindow_ov012_021893b4
extern "C" ARM void SetNextTextWindow_ov012_021893b4(void* profileMenu, int windowId, int x, int y) {
    struct Struct_ov012_021893b4* var0 = (struct Struct_ov012_021893b4*)((char*)profileMenu + LOW_REGION(0, 0xac));
    int i;
    for (i = 0; gProfileMenuTextWindowEntries_ov012_0218b008[i].windowId_0_ != 0xff; i++) {
        struct TextWindowEntry_ov012_0218b008* windowEntry = &gProfileMenuTextWindowEntries_ov012_0218b008[i];
        if (windowEntry->windowId_0_ == windowId) {
            unsigned char textY, textX;
            signed char height, width;
            unsigned char lineHeight, characterAdvance;
            var0->nextWindowId_b1_ = windowEntry->windowId_0_;
            var0->nextX_a4_ = x;
            var0->nextY_a6_ = y;
            textY = windowEntry->textY_2_;
            textX = windowEntry->textX_1_;
            var0->nextTextX_a8_ = textX;
            var0->nextTextY_aa_ = textY;
            height = windowEntry->height_4_;
            width = windowEntry->width_3_;
            var0->nextWidth_a0_ = width;
            var0->nextHeight_a2_ = height;
            lineHeight = windowEntry->lineHeight_6_;
            characterAdvance = windowEntry->characterAdvance_5_;
            var0->nextCharacterAdvance_ac_ = characterAdvance;
            var0->nextLineHeight_ae_ = lineHeight;
            var0->unknown_b5_ = 1;
            return;
        }
    }
}
