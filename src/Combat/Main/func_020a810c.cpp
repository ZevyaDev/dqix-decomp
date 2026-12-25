#include <globaldefs.h>

struct Struct_020a7f88 {
    unsigned short zoneId_0_;
    unsigned short facing_2_;
    unsigned int positionX_4_;
    unsigned int positionY_8_;
    unsigned int positionZ_c_;
};

// USA: ResetArrivalPoint_020a810c
extern "C" ARM void ResetArrivalPoint_020a810c(struct Struct_020a7f88* arrivalPoint) {
    arrivalPoint->zoneId_0_ = 0;
    arrivalPoint->facing_2_ = 0;
    arrivalPoint->positionX_4_ = 0;
    arrivalPoint->positionY_8_ = 0;
    arrivalPoint->positionZ_c_ = 0;
}
