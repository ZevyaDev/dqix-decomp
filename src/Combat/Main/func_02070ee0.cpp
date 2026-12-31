#include <globaldefs.h>

struct Struct_02070ee0 {
    unsigned short unknown_0_[6];
};

struct Struct_02070ee0_2 {
    unsigned int unknown_0_[22];
};

struct Struct_02070b6c_5 {
    unsigned short header_0_;
    unsigned char dropRateIndex_2_;
    unsigned char dropRateIndex_3_;
    unsigned short dropItemId_4_;
    unsigned short dropItemId_6_;
    unsigned int rewardExp_8_;
    unsigned short rewardGold_c_;
    unsigned int unknown_10_;
    unsigned int soundSets_14_;
    struct Struct_02070ee0 actionIds_18_;
    unsigned int unknown_24_;
    unsigned char unknown_28_;
    unsigned char unknown_29_;
    unsigned short modelSizeKB_2a_;
    struct Struct_02070ee0_2 baseStats_2c_;
};

// USA: func_02070ee0
extern "C" ARM struct Struct_02070b6c_5 *func_02070ee0(struct Struct_02070b6c_5 *arg0, struct Struct_02070b6c_5 *arg1) {
    arg0->header_0_ = arg1->header_0_;
    arg0->dropRateIndex_2_ = arg1->dropRateIndex_2_;
    arg0->dropRateIndex_3_ = arg1->dropRateIndex_3_;
    arg0->dropItemId_4_ = arg1->dropItemId_4_;
    arg0->dropItemId_6_ = arg1->dropItemId_6_;
    arg0->rewardExp_8_ = arg1->rewardExp_8_;
    arg0->rewardGold_c_ = arg1->rewardGold_c_;
    arg0->unknown_10_ = arg1->unknown_10_;
    arg0->soundSets_14_ = arg1->soundSets_14_;
    arg0->actionIds_18_ = arg1->actionIds_18_;
    arg0->unknown_24_ = arg1->unknown_24_;
    arg0->unknown_28_ = arg1->unknown_28_;
    arg0->unknown_29_ = arg1->unknown_29_;
    arg0->modelSizeKB_2a_ = arg1->modelSizeKB_2a_;
    arg0->baseStats_2c_ = arg1->baseStats_2c_;
    return arg0;
}
