#include <globaldefs.h>

extern "C" void SetZoneFlag_0201bf98(unsigned char* zone, int flagIndex, int isSet);

// USA: SetEvacOfferRequest_0201bf70
extern "C" ARM void SetEvacOfferRequest_0201bf70(unsigned char* zone, int isSet) {
    SetZoneFlag_0201bf98(zone, 1, isSet);
}
