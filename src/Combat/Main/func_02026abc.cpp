#include <globaldefs.h>

struct Struct_02026abc_2 {
    unsigned short containerType_0_;
    unsigned char unknown_2_[2];
    unsigned short hasLootLeft_4_;
    unsigned char unknown_6_[22];
};

struct Struct_02026abc {
#if defined(jpn)
    unsigned char unknown_0_[0x6d4];
#else
    unsigned char unknown1_0_[0x780];
#endif
    unsigned char treasureMarkerCount_780_;
    unsigned char unknown_781_[9];
    struct Struct_02026abc_2 treasureMarkers_78a_[1];
};

// USA: CountTreasureMarkersWithLootLeft_02026abc
extern "C" ARM int CountTreasureMarkersWithLootLeft_02026abc(struct Struct_02026abc* subScreenDisplay) {
    unsigned char remainingTreasureCount = 0;
    int i;
    for (i = 0; i < subScreenDisplay->treasureMarkerCount_780_; i++) {
        if (subScreenDisplay->treasureMarkers_78a_[i].hasLootLeft_4_ == 1) {
            if (subScreenDisplay->treasureMarkers_78a_[i].containerType_0_ != 5) {
                remainingTreasureCount = remainingTreasureCount + 1;
            }
        }
    }
    return remainingTreasureCount;
}
