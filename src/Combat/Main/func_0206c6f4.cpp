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
// USA: func_0206c6f4
extern "C" ARM int func_0206c6f4(Script::Parameter* arg0) {
    Struct_0206c6f4* var0 = (Struct_0206c6f4*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, arg0->ToInt());
    if (!var0) return 0;
    while (var0) {
        if (var0->scriptOrder_44_ == gNPCPlacementParseState_02108cec.placementCount_a_) break;
        var0 = var0->pNextForNPC_70_;
    }
    if (!var0) return 0;
    var0->movementType_1f_ = 8;
    var0->wanderAngle_22_ = (int)(4096.0f * arg0[1].ToFloat());
    int var1 = (int)(4096.0f * arg0[2].ToFloat());
    int var2 = (int)(((long long)var1 * fix32sin(var0->wanderAngle_22_) + 0x800) >> 12);
    int var3 = (int)(((long long)var1 * fix32cos(var0->wanderAngle_22_) + 0x800) >> 12);
    var0->wanderMaxX_24_ = var0->positionX_10_ + var2;
    var0->wanderMaxZ_28_ = var0->positionZ_18_ + var3;
    var0->wanderMinX_2c_ = var0->positionX_10_ - var2;
    var0->wanderMinZ_30_ = var0->positionZ_18_ - var3;
    int var4 = var0->wanderMinX_2c_, var5 = var0->wanderMaxX_24_;
    if (var5 < var4) {
        var0->wanderMaxX_24_ = var4;
        var0->wanderMinX_2c_ = var5;
    }
    var4 = var0->wanderMinZ_30_;
    var5 = var0->wanderMaxZ_28_;
    if (var5 < var4) {
        var0->wanderMaxZ_28_ = var4;
        var0->wanderMinZ_30_ = var5;
    }
    return 1;
}
