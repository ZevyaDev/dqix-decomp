#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" void *GetZone3D_02012fe4(void);
extern "C" int func_0201b588(int arg0);
extern "C" int func_020d2ff0(const char *string);
extern "C" void DrawMetatileAt_0202756c(void *subScreenDisplay, int positionX, int positionY, int metatileIndex, unsigned char destinationObjIndex, unsigned char priority,
                              unsigned short palette, unsigned char rotScaleDataIndex, int scaleX, int scaleY);

static inline int inline_0202427c(int arg0) {
    return arg0 << 12;
}

// USA: DrawZoneNamePlate_0202427c
extern "C" ARM void DrawZoneNamePlate_0202427c(void *subScreenDisplay) {
    unsigned char *displayBytes = static_cast<unsigned char *>(subScreenDisplay);
    Zone3D *zone = static_cast<Zone3D *>(GetZone3D_02012fe4());
    unsigned short zoneId = zone->currentZoneID_;
    if (!displayBytes[0x5a8] || func_0201b588(zoneId) || zoneId == 10000 || zoneId == 10100) {
        return;
    }

    int x = 256;
#if defined(jpn)
    int nameWidth = 10 * (func_020d2ff0(zone->substruct_c_.jpbuffer) / 2);
    int nameTileCount = nameWidth / 8 + 1;
    *reinterpret_cast<unsigned short *>(displayBytes + 0x4d0) = nameTileCount;
    int plateWidth = nameTileCount * 8;
#else
    int plateWidth = (*reinterpret_cast<int *>(displayBytes + 0xbe4) + 7) & ~7;
    if (plateWidth > 144) {
        plateWidth = 144;
    }
    *reinterpret_cast<unsigned short *>(displayBytes + 0x4d0) = static_cast<unsigned short>(plateWidth) >> 3;
#endif

    x -= 8;
    DrawMetatileAt_0202756c(subScreenDisplay, inline_0202427c(x), 0, 26, 0x53, 0, 8, 0xff, 4096, 4096);
    x -= plateWidth;
    DrawMetatileAt_0202756c(subScreenDisplay, inline_0202427c(x), 0, 25, 0x41, 0, 8, 0xff, 4096, 4096);
    DrawMetatileAt_0202756c(subScreenDisplay, inline_0202427c(x - 8), 0, 24, 0x40, 0, 8, 0xff, 4096, 4096);
}
