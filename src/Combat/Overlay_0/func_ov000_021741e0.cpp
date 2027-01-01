#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"


struct Struct_ov000_021741e0 {
    char unknown_0_[0xc];
    int scaleX_c_;
    int scaleY_10_;
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[0x20 - 0x1c];
    unsigned short rotScaleDataIndex_20_;
    unsigned char destinationObjIndex_22_;
    char unknown_23_[0x26 - 0x23];
    unsigned char priority_26_;
    char unknown_27_[0x28 - 0x27];
};

// USA: DrawPartyMemberPanelGauge_ov000_021741e0
extern "C" ARM void DrawPartyMemberPanelGauge_ov000_021741e0(void* battleUI, float barScale, float maxBarScale, int x, int y,
    unsigned char metatileIndex, unsigned char destinationObjIndex, unsigned char rotScaleDataIndex, unsigned char priority, unsigned char hasExtraWidth) {
    float clampedBarScale = barScale;
    if (maxBarScale < barScale) clampedBarScale = maxBarScale;

    struct Struct_ov000_021741e0* metatiles = *(struct Struct_ov000_021741e0**)((char*)battleUI + 0x170);
    struct Struct_ov000_021741e0* metatile = metatiles + metatileIndex;
    int positionX = x << 0xc;
    int positionY = y << 0xc;

    int fixedBarScale = (int)(4096.0f * clampedBarScale);
    long long widthProduct = ((long long)fixedBarScale << 16) + 0x800;
    int width = (int)(widthProduct >> 12);
    if (hasExtraWidth) width += 0x1000;
    width &= ~0xfff;
    int scaleX = fix32_Divide(width, 0x10000);

    if (scaleX < 0x41) {
        if (0.0f < clampedBarScale) {
            scaleX = 0x41;
        } else {
            return;
        }
    }

    metatile->positionX_14_ = positionX;
    metatile->positionY_18_ = positionY;
    metatile->scaleX_c_ = scaleX;
    metatile->scaleY_10_ = 0x1000;
    metatile->rotScaleDataIndex_20_ = rotScaleDataIndex;
    metatile->destinationObjIndex_22_ = destinationObjIndex;
    metatile->priority_26_ = priority;
    ((OBJSpriteSet*)((char*)battleUI + 0x11c))->DrawMetatile((OBJSpriteSet::Metatile*)(metatile));
}
