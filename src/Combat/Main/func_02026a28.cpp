#include <globaldefs.h>

struct Struct_02026a28_2 {
    unsigned short containerType_0_;
    unsigned short hasLoot_2_;
    unsigned char unknown_4_[24];
};

struct Struct_02026a28 {
#if defined(jpn)
    unsigned char unknown_0_[0x6d4];
#else
    unsigned char unknown1_0_[0x780];
#endif
    unsigned char treasureMarkerCount_780_;
    unsigned char unknown_781_[9];
    struct Struct_02026a28_2 treasureMarkers_78a_[1];
};

// USA: CountTreasureMarkersWithLoot_02026a28
extern "C" ARM int CountTreasureMarkersWithLoot_02026a28(struct Struct_02026a28* subScreenDisplay) {
    unsigned char treasureCount = 0;
    int i;
    for (i = 0; i < subScreenDisplay->treasureMarkerCount_780_; i++) {
        if (subScreenDisplay->treasureMarkers_78a_[i].hasLoot_2_ == 1) {
            if (subScreenDisplay->treasureMarkers_78a_[i].containerType_0_ != 5) {
                treasureCount = treasureCount + 1;
            }
        }
    }
    return treasureCount;
}
