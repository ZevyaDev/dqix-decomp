#include <globaldefs.h>

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_02046708 func_02047528
#endif

class GlobalFlags_02012de8;

extern "C" GlobalFlags_02012de8* func_020d6c00();
extern "C" bool func_02046708(GlobalFlags_02012de8* globalFlags, unsigned int mask);

#define TILE_PHASE02027438(v) ((v) < 0 ? (v) % 8 + 8 : (v) % 8)

struct Struct_0202343c_4 {
    char unknown_0_[0x14];
    int scrollMode_14_;
    char unknown_18_[0x44 - 0x18];
    int leaderMapX_44_;
    int centerMapY_48_;
};

// USA: UpdateMinimapBGScroll_02027438
extern "C" ARM void UpdateMinimapBGScroll_02027438(struct Struct_0202343c_4* subScreenDisplay) {
    if (func_02046708(func_020d6c00(), 0x41)) {
        return;
    }
    switch (subScreenDisplay->scrollMode_14_) {
    case 0: {
        int centerMapX = subScreenDisplay->leaderMapX_44_;
        int tilePhaseX = TILE_PHASE02027438(centerMapX);
        int centerMapY = subScreenDisplay->centerMapY_48_;
        int tilePhaseY = TILE_PHASE02027438(centerMapY);
        *(volatile unsigned int*)0x4001010 =
            ((tilePhaseX + 0x80) & 0x1ff) | (((tilePhaseY + 0x20) << 16) & 0x1ff0000);
        break;
    }
    case 2:
    case 3: {
        int verticalCenterMapY = subScreenDisplay->centerMapY_48_;
        int verticalTilePhaseY = TILE_PHASE02027438(verticalCenterMapY);
        *(volatile unsigned int*)0x4001010 = ((verticalTilePhaseY + 0x20) << 16) & 0x1ff0000;
        break;
    }
    case 4: {
        int sideViewCenterMapY = subScreenDisplay->centerMapY_48_;
        int sideViewTilePhaseY = TILE_PHASE02027438(sideViewCenterMapY);
        *(volatile unsigned int*)0x4001010 = ((0x20 - sideViewTilePhaseY) << 16) & 0x1ff0000;
        break;
    }
    default:
        *(volatile unsigned int*)0x4001010 = 0;
        break;
    }
}
