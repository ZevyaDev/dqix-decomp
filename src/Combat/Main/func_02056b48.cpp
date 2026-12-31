#include <globaldefs.h>

extern "C" void Mat4x3_WriteIdentity(void* mtx);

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
    unsigned char isEndingParticlesWithEmitter_38_;
    unsigned char unknown_39_[0x03];
    unsigned short keyframeIndex_3c_;
    unsigned char unknown_3e_[0x0e];
    int sizeXStep_4c_;
    int sizeYStep_50_;
    int sizeZStep_54_;
    int fourthSizeStep_58_;
    unsigned short sizeXKeyIndex_5c_;
    unsigned short sizeYKeyIndex_5e_;
    unsigned short sizeZKeyIndex_60_;
    unsigned short fourthSizeKeyIndex_62_;
    int sizeScaleSteps_64_[3];
    int angleSteps_70_[3];
    int offsetSteps_7c_[3];
    unsigned short sizeScaleKeyIndices_88_[3];
    unsigned short angleKeyIndices_8e_[3];
    unsigned short offsetKeyIndices_94_[3];
    int spawnRateStep_9c_;
    unsigned short spawnRateKeyIndex_a0_;
    unsigned char unknown_a2_[0x02];
    int launchValueSteps_a4_[3];
    int baseDirectionSteps_b0_[3];
    unsigned short launchValueKeyIndices_bc_[3];
    unsigned short baseDirectionKeyIndex_c2_;
    unsigned char unknown_c4_[0x24];
    unsigned int transform_e8_[12];
    int sizeX_118_;
    int sizeY_11c_;
    int sizeZ_120_;
    int fourthSize_124_;
    int sizeScale_128_[3];
    int angles_134_[3];
    int offset_140_[3];
    unsigned char unknown_14c_[0x04];
    int spawnTimer_150_;
    unsigned char unknown_154_[0x04];
    int launchValues_158_[3];
    int baseDirection_164_[3];
};

// USA: ResetBeffEmitterAnimation_02056b48
extern "C" ARM void ResetBeffEmitterAnimation_02056b48(struct Struct_02056b48* emitter) {
    emitter->isEndingParticlesWithEmitter_38_ = 0;
    emitter->age_4_ = 0;
    emitter->lifetime_8_ = 0;
    emitter->unknown_10_ = 0;
    emitter->unknown_14_ = 0;
    emitter->unknown_18_ = 0;
    emitter->unknown_1c_ = 0;
    emitter->unknown_20_ = 0;
    emitter->unknown_24_ = 0;
    emitter->keyframeIndex_3c_ = 0;
    emitter->sizeXStep_4c_ = 0;
    emitter->sizeYStep_50_ = 0;
    emitter->sizeZStep_54_ = 0;
    emitter->fourthSizeStep_58_ = 0;
    emitter->sizeX_118_ = 0;
    emitter->sizeY_11c_ = 0;
    emitter->sizeZ_120_ = 0;
    emitter->fourthSize_124_ = 0;
    emitter->sizeXKeyIndex_5c_ = 0;
    emitter->sizeYKeyIndex_5e_ = 0;
    emitter->sizeZKeyIndex_60_ = 0;
    emitter->fourthSizeKeyIndex_62_ = 0;
    emitter->spawnRateStep_9c_ = 0;
    emitter->spawnRateKeyIndex_a0_ = 0;
    emitter->spawnTimer_150_ = 0;

    for (int i = 0; i < 3; i++) {
        emitter->sizeScale_128_[i] = 0;
        emitter->angles_134_[i] = 0;
        emitter->offset_140_[i] = 0;
        emitter->sizeScaleSteps_64_[i] = 0;
        emitter->angleSteps_70_[i] = 0;
        emitter->offsetSteps_7c_[i] = 0;
        emitter->sizeScaleKeyIndices_88_[i] = 0;
        emitter->angleKeyIndices_8e_[i] = 0;
        emitter->offsetKeyIndices_94_[i] = 0;
    }

    for (int i = 0; i < 3; i++) {
        emitter->launchValues_158_[i] = 0;
        emitter->baseDirection_164_[i] = 0;
        emitter->launchValueSteps_a4_[i] = 0;
        emitter->baseDirectionSteps_b0_[i] = 0;
        emitter->launchValueKeyIndices_bc_[i] = 0;
    }

    emitter->baseDirectionKeyIndex_c2_ = 0;
    Mat4x3_WriteIdentity(&emitter->transform_e8_);
}