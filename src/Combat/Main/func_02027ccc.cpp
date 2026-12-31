#include <globaldefs.h>

struct ActiveZone_020fdd44;
extern struct ActiveZone_020fdd44 gActiveZones_020fdd44;
extern "C" struct ActiveZone_020fdd44* FindActiveZone_02028bd0(struct ActiveZone_020fdd44* zones, int zoneId);

// USA: FindActiveZoneByID_02027ccc
extern "C" ARM struct ActiveZone_020fdd44* FindActiveZoneByID_02027ccc(int zoneId) {
    return FindActiveZone_02028bd0(&gActiveZones_020fdd44, zoneId);
}
