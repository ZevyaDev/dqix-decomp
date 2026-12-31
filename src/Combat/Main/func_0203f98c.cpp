#include <globaldefs.h>

extern "C" void WriteTexCoords_0203fc28(int x, int y);

extern unsigned short gSpriteTextureSizes_020e79d8[];

struct Struct_0203f98c {
    unsigned short x_0_;
    unsigned short y_2_;
    unsigned short logWidth_4_;
    unsigned short logHeight_6_;

    unsigned short inline_0203f98c() const { SDK_NULL_ASSERT(this); return logWidth_4_; }
    unsigned short inline_0203f98c_2() const { SDK_NULL_ASSERT(this); return logHeight_6_; }
};

struct Struct_0203f98c_2 {
    char unknown_0_[0x2a];
    unsigned short color_2a_;
    short alpha_2c_;
    short polygonId_2e_;
    char unknown_30_[0x50 - 0x30];
    unsigned int flags_50_;
};

static inline void inline_0203f98c_3(unsigned int arg0, int arg1) {
    *(volatile unsigned int*)0x040004ac = arg0 >> (4 - (arg1 == 2));
}

static inline void inline_0203f98c_4(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    *(volatile unsigned int*)0x040004a4 = arg0 | (arg1 << 4) | arg2 | arg5 | (arg3 << 24) | (arg4 << 16);
}

// USA: DrawNPCSpritePiece_0203f98c
extern "C" ARM void DrawNPCSpritePiece_0203f98c(struct Struct_0203f98c_2* sprite, struct Struct_0203f98c* piece, unsigned int textureVRAMOffset, unsigned int paletteVRAMOffset, unsigned short textureFormat, unsigned short textureWidth, unsigned short textureHeight) {
    *(volatile unsigned int*)0x04000444 = 0;
    *(volatile unsigned int*)0x040004a8 = (textureVRAMOffset >> 3) | (textureFormat << 26) | 0x40000000 | (piece->inline_0203f98c() << 20) | (piece->inline_0203f98c_2() << 23) | 0x20000000;
    inline_0203f98c_3(paletteVRAMOffset, textureFormat);
    inline_0203f98c_4(0, 0, 0xc0, sprite->polygonId_2e_, sprite->alpha_2c_, 0x8000);

    unsigned int width = gSpriteTextureSizes_020e79d8[piece->inline_0203f98c()] << 12;
    unsigned int height = gSpriteTextureSizes_020e79d8[piece->inline_0203f98c_2()] << 12;
    unsigned int x = piece->x_0_ << 12;
    unsigned int y = piece->y_2_ << 12;

    if (sprite->flags_50_ & 2) {
        x = (textureWidth << 12) - (width + x);
    }
    if (sprite->flags_50_ & 4) {
        y = (textureHeight << 12) - (height + y);
    }

    *(volatile unsigned int*)0x04000470 = x;
    *(volatile unsigned int*)0x04000470 = y;
    *(volatile unsigned int*)0x04000470 = 0;
    *(volatile unsigned int*)0x0400046c = width;
    *(volatile unsigned int*)0x0400046c = height;
    *(volatile unsigned int*)0x0400046c = 0x1000;
    *(volatile unsigned int*)0x04000500 = 1;
    *(volatile unsigned int*)0x04000480 = sprite->color_2a_;

    if (sprite->flags_50_ & 2) {
        if (sprite->flags_50_ & 4) {
            WriteTexCoords_0203fc28(width, 0);
            *(volatile unsigned int*)0x04000494 = 0x10000000;
            *(volatile unsigned int*)0x04000488 = 0;
            *(volatile unsigned int*)0x04000494 = 0x10001000;
            WriteTexCoords_0203fc28(0, height);
            *(volatile unsigned int*)0x04000494 = 0x1000;
            WriteTexCoords_0203fc28(width, height);
            *(volatile unsigned int*)0x04000494 = 0;
        } else {
            WriteTexCoords_0203fc28(width, height);
            *(volatile unsigned int*)0x04000494 = 0x10000000;
            WriteTexCoords_0203fc28(0, height);
            *(volatile unsigned int*)0x04000494 = 0x10001000;
            *(volatile unsigned int*)0x04000488 = 0;
            *(volatile unsigned int*)0x04000494 = 0x1000;
            WriteTexCoords_0203fc28(width, 0);
            *(volatile unsigned int*)0x04000494 = 0;
        }
    } else {
        if (sprite->flags_50_ & 4) {
            *(volatile unsigned int*)0x04000488 = 0;
            *(volatile unsigned int*)0x04000494 = 0x10000000;
            WriteTexCoords_0203fc28(width, 0);
            *(volatile unsigned int*)0x04000494 = 0x10001000;
            WriteTexCoords_0203fc28(width, height);
            *(volatile unsigned int*)0x04000494 = 0x1000;
            WriteTexCoords_0203fc28(0, height);
            *(volatile unsigned int*)0x04000494 = 0;
        } else {
            WriteTexCoords_0203fc28(0, height);
            *(volatile unsigned int*)0x04000494 = 0x10000000;
            WriteTexCoords_0203fc28(width, height);
            *(volatile unsigned int*)0x04000494 = 0x10001000;
            WriteTexCoords_0203fc28(width, 0);
            *(volatile unsigned int*)0x04000494 = 0x1000;
            *(volatile unsigned int*)0x04000488 = 0;
            *(volatile unsigned int*)0x04000494 = 0;
        }
    }

    *(volatile unsigned int*)0x04000504 = 0;
    *(volatile unsigned int*)0x04000448 = 1;
}
