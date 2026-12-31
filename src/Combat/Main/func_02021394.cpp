#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02021394_2720 = 0x9d4 };
#else
enum { Enum_02021394_2720 = 0xaa0 };
#endif

struct Struct_02021394 {
    unsigned short zoneId_0_;
    unsigned char featureId_2_;
    unsigned char unknown_3_;
    short mapX_4_;
    short mapZ_6_;
};

struct Struct_02021394_2 {
    unsigned char unknown_0_[Enum_02021394_2720];
    unsigned short shipMapPositionCount_aa0_;
    struct Struct_02021394 shipMapPositions_aa2_[1];
};

// USA: FindShipMapPosition_02021394
extern "C" ARM int FindShipMapPosition_02021394(struct Struct_02021394_2* subScreenDisplay, int zoneId, int featureId, short* outX, short* outZ) {
    int i;
    for (i = 0; i < subScreenDisplay->shipMapPositionCount_aa0_; i++) {
        struct Struct_02021394* shipMapPosition = &subScreenDisplay->shipMapPositions_aa2_[i];
        if (shipMapPosition->zoneId_0_ == zoneId && shipMapPosition->featureId_2_ == featureId) {
            *outX = shipMapPosition->mapX_4_;
            *outZ = shipMapPosition->mapZ_6_;
            return 1;
        }
    }
    return 0;
}
