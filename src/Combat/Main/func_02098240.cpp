#include <globaldefs.h>

// USA: IsQuestersRestVIPZone_02098240
extern "C" ARM int IsQuestersRestVIPZone_02098240(int questersRest, int zoneId) {
    int firstVIPZoneId = 0xc545;
    if (zoneId >= firstVIPZoneId && zoneId <= firstVIPZoneId + 0x16) return 1;
    return 0;
}
