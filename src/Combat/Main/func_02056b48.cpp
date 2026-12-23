#include <globaldefs.h>

extern "C" void Mat4x3_WriteIdentity(void* arg0);

struct Struct_02056b48 {
    unsigned char unknown_0_[0x04];
    int age_4_;
    int lifetime_8_;
    unsigned char unknown_c_[0x04];
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
    int unknown_1c_;
    int unknown_20_;
    int unknown_24_;
    unsigned char unknown_28_[0x10];
    unsigned char unknown_38_;
    unsigned char unknown_39_[0x03];
    unsigned short emitKeyIndex_3c_;
    unsigned char unknown_3e_[0x0e];
    int spawnAreaScaleXStep_4c_;
    int spawnAreaScaleYStep_50_;
    int spawnAreaScaleZStep_54_;
    int unknown_58_;
    unsigned short spawnAreaScaleXKeyIndex_5c_;
    unsigned short spawnAreaScaleYKeyIndex_5e_;
    unsigned short spawnAreaScaleZKeyIndex_60_;
    unsigned short unknown_62_;
    int spawnAreaSizeSteps_64_[3];
    int directionRotationSteps_70_[3];
    int spawnOffsetSteps_7c_[3];
    unsigned short spawnAreaSizeKeyIndices_88_[3];
    unsigned short directionRotationKeyIndices_8e_[3];
    unsigned short spawnOffsetKeyIndices_94_[3];
    int emitCountStep_9c_;
    unsigned short emitCountKeyIndex_a0_;
    unsigned char unknown_a2_[0x02];
    int unknown_a4_[3];
    int directionSteps_b0_[3];
    unsigned short unknown_bc_[3];
    unsigned short directionKeyIndex_c2_;
    unsigned char unknown_c4_[0x24];
    unsigned int transform_e8_[12];
    int spawnAreaScaleX_118_;
    int spawnAreaScaleY_11c_;
    int spawnAreaScaleZ_120_;
    int unknown_124_;
    int spawnAreaSize_128_[3];
    int directionRotation_134_[3];
    int spawnOffset_140_[3];
    unsigned char unknown_14c_[0x04];
    int ticksUntilEmit_150_;
    unsigned char unknown_154_[0x04];
    int unknown_158_[3];
    int direction_164_[3];
};

// USA: func_02056b48
extern "C" ARM void func_02056b48(struct Struct_02056b48* arg0) {
    arg0->unknown_38_ = 0;
    arg0->age_4_ = 0;
    arg0->lifetime_8_ = 0;
    arg0->unknown_10_ = 0;
    arg0->unknown_14_ = 0;
    arg0->unknown_18_ = 0;
    arg0->unknown_1c_ = 0;
    arg0->unknown_20_ = 0;
    arg0->unknown_24_ = 0;
    arg0->emitKeyIndex_3c_ = 0;
    arg0->spawnAreaScaleXStep_4c_ = 0;
    arg0->spawnAreaScaleYStep_50_ = 0;
    arg0->spawnAreaScaleZStep_54_ = 0;
    arg0->unknown_58_ = 0;
    arg0->spawnAreaScaleX_118_ = 0;
    arg0->spawnAreaScaleY_11c_ = 0;
    arg0->spawnAreaScaleZ_120_ = 0;
    arg0->unknown_124_ = 0;
    arg0->spawnAreaScaleXKeyIndex_5c_ = 0;
    arg0->spawnAreaScaleYKeyIndex_5e_ = 0;
    arg0->spawnAreaScaleZKeyIndex_60_ = 0;
    arg0->unknown_62_ = 0;
    arg0->emitCountStep_9c_ = 0;
    arg0->emitCountKeyIndex_a0_ = 0;
    arg0->ticksUntilEmit_150_ = 0;

    for (int var0 = 0; var0 < 3; var0++) {
        arg0->spawnAreaSize_128_[var0] = 0;
        arg0->directionRotation_134_[var0] = 0;
        arg0->spawnOffset_140_[var0] = 0;
        arg0->spawnAreaSizeSteps_64_[var0] = 0;
        arg0->directionRotationSteps_70_[var0] = 0;
        arg0->spawnOffsetSteps_7c_[var0] = 0;
        arg0->spawnAreaSizeKeyIndices_88_[var0] = 0;
        arg0->directionRotationKeyIndices_8e_[var0] = 0;
        arg0->spawnOffsetKeyIndices_94_[var0] = 0;
    }

    for (int var1 = 0; var1 < 3; var1++) {
        arg0->unknown_158_[var1] = 0;
        arg0->direction_164_[var1] = 0;
        arg0->unknown_a4_[var1] = 0;
        arg0->directionSteps_b0_[var1] = 0;
        arg0->unknown_bc_[var1] = 0;
    }

    arg0->directionKeyIndex_c2_ = 0;
    Mat4x3_WriteIdentity(&arg0->transform_e8_);
}