#include <globaldefs.h>

#include "std_library_functions.h"

struct Struct_02026b3c {
    short zoneId_0_;
    char zoneName_2_[0x18];
};

struct Struct_0201f8d0_3 {
    #if defined(jpn)
    char unknown_0_[0x6ce];
#else
    char unknown1_0_[0x77a];
#endif
    unsigned char treasureZoneCount_77a_;
    char unknown_77b_[1];
    Struct_02026b3c* pTreasureZones_77c_;
};

#if defined(jpn)
extern "C" ARM void SetTreasureZone_02026b3c(Struct_0201f8d0_3* subScreenDisplay, unsigned int treasureZoneIndex, short zoneId, const char* zoneName);
#endif

// USA: SetTreasureZone_02026b3c
extern "C" ARM void SetTreasureZone_02026b3c(Struct_0201f8d0_3* subScreenDisplay, unsigned int treasureZoneIndex, short zoneId, const char* zoneName) {
    if (treasureZoneIndex >= subScreenDisplay->treasureZoneCount_77a_) return;
    if (subScreenDisplay->pTreasureZones_77c_ == NULL) return;
    subScreenDisplay->pTreasureZones_77c_[treasureZoneIndex].zoneId_0_ = zoneId;
    strcpy(subScreenDisplay->pTreasureZones_77c_[treasureZoneIndex].zoneName_2_, zoneName);
}
