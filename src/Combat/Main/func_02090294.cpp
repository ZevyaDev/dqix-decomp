#include <globaldefs.h>

struct ActiveZone_020fdd44;
extern "C" struct ActiveZone_020fdd44* GetActiveZones_02027ca4(void);
struct ActiveZone_02028bac;
extern "C" struct ActiveZone_02028bac* GetActiveZoneByIndex_02028bac(struct ActiveZone_02028bac* zones, int index);

struct Struct_02090294 {
#if defined(jpn)
    char unknown_0_[0x296];
#else
    char unknown1_0_[0x276];
#endif
    signed char unknown_276_;
};

// USA: TakeNextFloorZoneSetIndex_02090294
extern "C" ARM int TakeNextFloorZoneSetIndex_02090294(struct Struct_02090294* activeGrotto) {
    struct ActiveZone_02028bac* activeZones = (struct ActiveZone_02028bac*)GetActiveZones_02027ca4();
    int firstZoneIndex = 0;
    int i;
retry:
    if (activeGrotto->unknown_276_ > 4) {
        activeGrotto->unknown_276_ = 0;
    }
    for (i = firstZoneIndex; i < 4; i++) {
        struct ActiveZone_02028bac* activeZone = GetActiveZoneByIndex_02028bac(activeZones, i);
        if (activeZone != 0) {
            if (*((signed char*)activeZone + 0xd) == activeGrotto->unknown_276_) {
                activeGrotto->unknown_276_++;
                goto retry;
            }
        }
    }
    int j;
    for (j = 0; j < 4; j++) {
        GetActiveZoneByIndex_02028bac(activeZones, j);
    }
    signed char floorZoneSetIndex = activeGrotto->unknown_276_;
    activeGrotto->unknown_276_ = floorZoneSetIndex + 1;
    return floorZoneSetIndex;
}
