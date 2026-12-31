#include <globaldefs.h>
#include "World/ZoneChest.h"

struct ActiveZone_020fdd44;
extern "C" ActiveZone_020fdd44* GetActiveZones_02027ca4();
extern "C" ActiveZone_020fdd44* FindActiveZone_02028bd0(ActiveZone_020fdd44* zones, int zoneId);

// USA: MarkPotsAndBarrelsBrokenByMask_02013cb0
extern "C" ARM void MarkPotsAndBarrelsBrokenByMask_02013cb0(Zone3D* zone, unsigned int brokenPotOrBarrelMask) {
    int i;
    for (i = 0; i < (unsigned char)zone->unknown_476_; i++) {
        if (brokenPotOrBarrelMask & (1 << i)) {
            ((Struct_020133cc*)zone->unknown_478_)[i].state_2_ = -1;
        }
    }
    ActiveZone_020fdd44* zones = GetActiveZones_02027ca4();
    ActiveZone_020fdd44* activeZone = FindActiveZone_02028bd0(zones, zone->currentZoneID_);
    if (activeZone == NULL) {
        return;
    }
    unsigned short* zoneStateBits = (unsigned short*)((unsigned char*)activeZone + 2);
    unsigned int previousZoneStateBits = *zoneStateBits;
    *zoneStateBits = (previousZoneStateBits & 0xffff000f) | ((brokenPotOrBarrelMask << 20) >> 16);
}
