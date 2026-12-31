#include <globaldefs.h>

struct Struct_020a8170 {
    unsigned int pDestinations_0_;
    unsigned short capacity_4_;
    unsigned short destinationCount_6_;
    unsigned int pFirstDestination_8_;
    unsigned short entryCount_c_;
};

// USA: ClearTeleportDestinationList_020a8170
extern "C" ARM void ClearTeleportDestinationList_020a8170(struct Struct_020a8170 *destinationList) {
    destinationList->pDestinations_0_ = 0;
    destinationList->capacity_4_ = 0;
    destinationList->destinationCount_6_ = 0;
    destinationList->pFirstDestination_8_ = 0;
    destinationList->entryCount_c_ = 0;
}
