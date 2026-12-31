#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0201b5b0 func_0201b328
#endif

extern "C" void *GetZone3D_02012fe4(void);
extern "C" int func_0201b588(int arg0);
extern "C" int func_0201b5b0(int arg0);
extern "C" void DrawMetatileAt_0202756c(void *subScreenDisplay, int positionX, int positionY, int metatileIndex, unsigned char destinationObjIndex, unsigned char priority,
                              unsigned short palette, unsigned char rotScaleDataIndex, int scaleX, int scaleY);

#if defined(jpn)
enum { Enum_02024000_0 = 0x20, Enum_02024000_0_2 = -0xac, Enum_02024000_28620 = 0x6d8c };
#else
enum { Enum_02024000_0 = 0, Enum_02024000_0_2 = 0, Enum_02024000_28620 = 0x6fcc };
#endif

struct Struct_02024000_3 {
    fix32_t unknown_0_[9];
    fix32_t positionX_24_;
    fix32_t unknown_28_;
    fix32_t positionZ_2c_;
    fix32_t unknown_30_;
};

struct Struct_02024000_4 {
    unsigned char unknown_0_[0x1c8 + Enum_02024000_0];
    unsigned char *unknown_1c8_;
    unsigned char *unknown_1cc_;
    int unknown_1d0_;
    int unknown_1d4_;
    unsigned char stairsUpX_1d8_;
    unsigned char stairsUpY_1d9_;
    unsigned char stairsDownX_1da_;
    unsigned char stairsDownY_1db_;
    Struct_02024000_3 stairsTransforms_1dc_[2];
};

struct Struct_02024000 {
    unsigned short currentZoneID_0_;
    unsigned char unknown_2_[0x23ec + Enum_02024000_0 - 2];
    Struct_02024000_4 grotto_23ec_;
};

struct Struct_02024000_2 {
    unsigned char unknown_0_[0x38];
    fix32_t mapScale_38_;
    unsigned char unknown_3c_[8];
    int centerMapX_44_;
    int centerMapY_48_;
    unsigned char unknown_4c_[0x9ba + Enum_02024000_0_2 - 0x4c];
    unsigned char isTreasureMarkerShown_9ba_;
};

static inline fix32_t inline_02024000(fix32_t arg0, fix32_t arg1) {
    return FIX32_MULTIPLY(arg0, arg1);
}

static inline Struct_02024000_3 *inline_02024000_2(Struct_02024000_4 *arg0, int arg1) {
    return arg0->stairsTransforms_1dc_ + arg1 - 1;
}

// USA: DrawGrottoFloorLabelAndStairs_02024000
extern "C" ARM void DrawGrottoFloorLabelAndStairs_02024000(void *subScreenDisplay) {
    Struct_02024000_2 *subScreenDisplayView = static_cast<Struct_02024000_2 *>(subScreenDisplay);
    GameState *gameState = GameState::GetInstance();
    Struct_02024000 *zone = static_cast<Struct_02024000 *>(GetZone3D_02012fe4());
    unsigned short zoneId = zone->currentZoneID_0_;
    if (!func_0201b588(zoneId)) {
        return;
    }
    DrawMetatileAt_0202756c(subScreenDisplay, 0xbc000, 0x3000, 26, 0x42, 0, 0xff, 0xff, 0x1000, 0x1000);
    if (!func_0201b5b0(zoneId)) {
        return;
    }
    unsigned char *exploredCells = reinterpret_cast<unsigned char *>(gameState) + Enum_02024000_28620 + (zoneId % 20 - 1) * 32;
    Struct_02024000_4 *grotto = &zone->grotto_23ec_;
    Struct_02024000_3 *upStairsTransform = inline_02024000_2(grotto, 1);
    unsigned char stairsUpX = grotto->stairsUpX_1d8_;
    unsigned char stairsUpY = grotto->stairsUpY_1d9_;
    unsigned char stairsDownX = grotto->stairsDownX_1da_;
    unsigned char stairsDownY = grotto->stairsDownY_1db_;
    bool isUpStairsExplored = false;
    bool isDownStairsExplored = false;
    Struct_02024000_3 *downStairsTransform = inline_02024000_2(grotto, 2);
    for (int i = 0; i < 16; i++) {
        for (int j = 0; j < 16; j++) {
            bool isExplored;
            if (j < 8) {
                isExplored = (exploredCells[i * 2] & (1 << j)) != 0;
            } else {
                isExplored = (exploredCells[i * 2 + 1] & (1 << (j - 8))) != 0;
            }
            if (j == stairsUpX && i == stairsUpY && isExplored) {
                isUpStairsExplored = true;
            }
            if (j == stairsDownX && i == stairsDownY && isExplored) {
                isDownStairsExplored = true;
            }
        }
    }
    if (isUpStairsExplored) {
        int upStairsScreenY = inline_02024000(upStairsTransform->positionZ_2c_, subScreenDisplayView->mapScale_38_) - (subScreenDisplayView->centerMapY_48_ << 12) + 0x5c000;
        int upStairsScreenX = inline_02024000(upStairsTransform->positionX_24_, subScreenDisplayView->mapScale_38_) - (subScreenDisplayView->centerMapX_44_ << 12) + 0x7c000;
        DrawMetatileAt_0202756c(subScreenDisplay, upStairsScreenX, upStairsScreenY, 24, 0x40, 1, 0xff, 0xff, 0x1000, 0x1000);
    }
    if (!isDownStairsExplored && !subScreenDisplayView->isTreasureMarkerShown_9ba_) {
        return;
    }
    int downStairsScreenY = inline_02024000(downStairsTransform->positionZ_2c_, subScreenDisplayView->mapScale_38_) - (subScreenDisplayView->centerMapY_48_ << 12) + 0x5c000;
    int downStairsScreenX = inline_02024000(downStairsTransform->positionX_24_, subScreenDisplayView->mapScale_38_) - (subScreenDisplayView->centerMapX_44_ << 12) + 0x7c000;
    DrawMetatileAt_0202756c(subScreenDisplay, downStairsScreenX, downStairsScreenY, 25, 0x41, 1, 0xff, 0xff, 0x1000, 0x1000);
}
