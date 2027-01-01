#include <globaldefs.h>

struct Struct_020a83fc_2 {
    unsigned char unknown_0_[0x18];
    unsigned short unknown_18_;   // 0x18
    unsigned char shipZoneId_1a_[0x2c - 0x1a];
};

struct Struct_020a83fc {
    struct Struct_020a83fc_2* pDestinations_0_;  // 0x0
    unsigned short unknown_4_;          // 0x4
    unsigned short destinationCount_6_;           // 0x6
};

// USA: FindTeleportDestinationByZoneId_020a83fc
extern "C" ARM struct Struct_020a83fc_2* FindTeleportDestinationByZoneId_020a83fc(struct Struct_020a83fc* destinationList, int zoneId) {
    struct Struct_020a83fc_2* destination = destinationList->pDestinations_0_;
    int i;
    if (zoneId == 0x16a9) zoneId = 0x708;
    if (zoneId == 0x119a) zoneId = 0x708;
    for (i = 0; i < destinationList->destinationCount_6_; i++, destination++) {
        if (destination->unknown_18_ == zoneId) return destination;
    }
    return NULL;
}
