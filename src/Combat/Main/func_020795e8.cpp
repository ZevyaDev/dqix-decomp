#include <globaldefs.h>

struct Struct_020795e8_2 {
    unsigned short unknown_0_;
    unsigned char unknown_2_;
    signed char unknown_3_;
    unsigned int moveType_4_0_ : 3;
    unsigned int speedLevel_4_3_ : 3;
    unsigned int detectionMode_4_6_ : 3;
    unsigned int strongTargetReaction_5_1_ : 3;
    unsigned int weakTargetReaction_5_4_ : 3;
};

struct Struct_020795e8 {
    unsigned char unknown_0_[0x138];
    unsigned char moveType_138_;
    unsigned char speedLevel_139_;
    unsigned char detectionMode_13a_;
    unsigned char strongTargetReaction_13b_;
    unsigned char weakTargetReaction_13c_;
    unsigned char unknown_13d_[3];
    int unknown_140_;
    int unknown_144_;
};

// USA: ApplyFieldMonsterData_020795e8
extern "C" ARM void ApplyFieldMonsterData_020795e8(struct Struct_020795e8* monster, struct Struct_020795e8_2* fieldMonsterData) {
    monster->moveType_138_ = fieldMonsterData->moveType_4_0_;
    monster->speedLevel_139_ = fieldMonsterData->speedLevel_4_3_;
    monster->detectionMode_13a_ = fieldMonsterData->detectionMode_4_6_;
    monster->strongTargetReaction_13b_ = fieldMonsterData->strongTargetReaction_5_1_;
    monster->weakTargetReaction_13c_ = fieldMonsterData->weakTargetReaction_5_4_;
    monster->unknown_140_ = fieldMonsterData->unknown_2_;
    monster->unknown_144_ = fieldMonsterData->unknown_3_;
}
