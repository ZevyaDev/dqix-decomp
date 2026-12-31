#include <globaldefs.h>

extern "C" void SetZoneFlag_0201bf98(unsigned char* zone, int flagIndex, int isSet);

// USA: SetApplyEventFlagsToMapRequest_0201bf84
extern "C" ARM void SetApplyEventFlagsToMapRequest_0201bf84(unsigned char* zone, int isSet) {
    SetZoneFlag_0201bf98(zone, 2, isSet);
}
