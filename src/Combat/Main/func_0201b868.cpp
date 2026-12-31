#include <globaldefs.h>

extern unsigned short gExteriorZoneIds_020e6ea8[];

// USA: IsExteriorZone_0201b868
extern "C" ARM int IsExteriorZone_0201b868(void* zone, int zoneId) {
    unsigned short zoneIdHalfword = (unsigned short)zoneId;
    int i;
    if (zoneIdHalfword >= 0x4e20 && zoneIdHalfword <= 0x752f) return 1;
    for (i = 0; gExteriorZoneIds_020e6ea8[i] != 0; i++) {
        if (zoneIdHalfword == gExteriorZoneIds_020e6ea8[i]) return 1;
    }
    return 0;
}
