#include <globaldefs.h>

struct Struct_020a825c {
    unsigned int unknown_0_[4];
};

struct Struct_020a7f88_2 {
    unsigned char dqLocationId_0_;
    unsigned char listIndex_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned int pName_4_;
    struct Struct_020a825c arrivalPoint_8_;
    unsigned short zoneId_18_;
    unsigned short shipZoneId_1a_;
    unsigned short shipFeatureId_1c_;
    unsigned short unknown_1e_;
    unsigned int shipX_20_;
    unsigned int shipZ_24_;
    unsigned int pNext_28_;
};

struct Struct_020a825c_2 {
    struct Struct_020a7f88_2* pDestinations_0_;
    unsigned short destinationCapacity_4_;
    unsigned short destinationCount_6_;
};

// USA: AddTeleportDestination_020a825c
extern "C" ARM void AddTeleportDestination_020a825c(struct Struct_020a825c_2* destinationList, struct Struct_020a7f88_2* destination) {
    struct Struct_020a7f88_2* addedDestination;
    unsigned short destinationCount;
    unsigned short destinationCapacity;
    if (destination == 0) {
        return;
    }
    destinationCount = destinationList->destinationCount_6_;
    destinationCapacity = destinationList->destinationCapacity_4_;
    if (destinationCapacity <= destinationCount) {
        return;
    }
    addedDestination = &destinationList->pDestinations_0_[destinationCount];
    addedDestination->dqLocationId_0_ = destination->dqLocationId_0_;
    addedDestination->listIndex_1_ = destination->listIndex_1_;
    addedDestination->unknown_2_ = destination->unknown_2_;
    addedDestination->unknown_3_ = destination->unknown_3_;
    addedDestination->pName_4_ = destination->pName_4_;
    addedDestination->arrivalPoint_8_ = destination->arrivalPoint_8_;
    addedDestination->zoneId_18_ = destination->zoneId_18_;
    addedDestination->shipZoneId_1a_ = destination->shipZoneId_1a_;
    addedDestination->shipFeatureId_1c_ = destination->shipFeatureId_1c_;
    addedDestination->shipX_20_ = destination->shipX_20_;
    addedDestination->shipZ_24_ = destination->shipZ_24_;
    addedDestination->pNext_28_ = destination->pNext_28_;
    destinationList->destinationCount_6_++;
}
