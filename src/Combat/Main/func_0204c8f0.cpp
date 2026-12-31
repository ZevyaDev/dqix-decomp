#include <globaldefs.h>
#include "Graphics/BGLayer.h"

struct Struct_0204b878;

struct Struct_0204c8f0 {
    char unknown_0_[0x4];
    void* pBGLayer_4_;               // 0x4
    char unknown_8_[0x94];            // 0x8..0x9b
    int state_9c_;                // 0x9c
    char unknown_a0_[0xc];              // 0xa0..0xab
    short tileX_ac_;               // 0xac
    short tileY_ae_;               // 0xae
    char unknown_b0_[0x10];              // 0xb0..0xbf
    short shownRows_c0_;                // 0xc0
    unsigned short palette_c2_;       // 0xc2
    char unknown_c4_[0x1];                 // 0xc4
    unsigned char flags_c5_;          // 0xc5
    char unknown_c6_[0x2];                   // 0xc6..0xc7
    short spriteWidth_c8_;                    // 0xc8
};

// USA: DrawTextWindow_0204c8f0
extern "C" ARM void DrawTextWindow_0204c8f0(struct Struct_0204c8f0* textWindow) {
    if (textWindow->pBGLayer_4_ == NULL) return;
    if (!(textWindow->flags_c5_ & 1) || textWindow->state_9c_ == 0) return;
    if (textWindow->flags_c5_ & 0x20) return;

    ((BGLayer*)((struct Struct_0204b878*)textWindow->pBGLayer_4_))->BlitSprite((const BGLayer::Sprite*)((int)((char*)textWindow + 0xc8)), 0, 0, textWindow->tileX_ac_, textWindow->tileY_ae_, textWindow->spriteWidth_c8_, textWindow->shownRows_c0_, textWindow->palette_c2_);
}
