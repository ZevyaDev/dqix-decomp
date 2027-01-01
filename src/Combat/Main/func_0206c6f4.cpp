#include <globaldefs.h>
#include "Combat/NodeLookup.h"
#include "Graphics/Vector.h"
#include "Resource/Script.h"
struct Struct_0206c6f4 {
    unsigned char unknown_0_[0x10];
    int positionX_10_;
    int unknown_14_;
    int positionZ_18_;
    unsigned char unknown_1c_[3];
    unsigned char movementType_1f_;
    unsigned short unknown_20_;
    short wanderAngle_22_;
    int wanderMaxX_24_;
    int wanderMaxZ_28_;
    int wanderMinX_2c_;
    int wanderMinZ_30_;
    unsigned char unknown_34_[0x44 - 0x34];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    Struct_0206c6f4* pNextForNPC_70_;
};
struct Struct_02108cec_4 {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned int unknown_c_;
    void* pPlacementList_10_;
};
extern Struct_02108cec_4 gNPCPlacementParseState_02108cec;
// USA: RunSetNPCWanderLineCommand_0206c6f4
extern "C" ARM int RunSetNPCWanderLineCommand_0206c6f4(Script::Parameter* params) {
    Struct_0206c6f4* placement = (Struct_0206c6f4*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, params->ToInt());
    if (!placement) return 0;
    while (placement) {
        if (placement->scriptOrder_44_ == gNPCPlacementParseState_02108cec.placementCount_a_) break;
        placement = placement->pNextForNPC_70_;
    }
    if (!placement) return 0;
    placement->movementType_1f_ = 8;
    placement->wanderAngle_22_ = (int)(4096.0f * params[1].ToFloat());
    int distance = (int)(4096.0f * params[2].ToFloat());
    int offsetX = (int)(((long long)distance * fix32sin(placement->wanderAngle_22_) + 0x800) >> 12);
    int offsetZ = (int)(((long long)distance * fix32cos(placement->wanderAngle_22_) + 0x800) >> 12);
    placement->wanderMaxX_24_ = placement->positionX_10_ + offsetX;
    placement->wanderMaxZ_28_ = placement->positionZ_18_ + offsetZ;
    placement->wanderMinX_2c_ = placement->positionX_10_ - offsetX;
    placement->wanderMinZ_30_ = placement->positionZ_18_ - offsetZ;
    int lowerBound = placement->wanderMinX_2c_, upperBound = placement->wanderMaxX_24_;
    if (upperBound < lowerBound) {
        placement->wanderMaxX_24_ = lowerBound;
        placement->wanderMinX_2c_ = upperBound;
    }
    lowerBound = placement->wanderMinZ_30_;
    upperBound = placement->wanderMaxZ_28_;
    if (upperBound < lowerBound) {
        placement->wanderMaxZ_28_ = lowerBound;
        placement->wanderMinZ_30_ = upperBound;
    }
    return 1;
}
