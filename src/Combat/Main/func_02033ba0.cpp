#include <globaldefs.h>

#include <World/Object3D.h>

struct Struct_020e77cc {
    int flags_0_[12];
};

struct Struct_020e77b0 {
    signed char replacements_0_[12];
};

struct Struct_020e77bc {
    unsigned char animationIndices_0_[2][7];
};

extern const Struct_020e77cc gMotionAnimationFlags_020e77cc;
extern const Struct_020e77b0 gMotionAnimationIndexReplacements_020e77b0;
extern const Struct_020e77bc gIdlePoseAnimationIndices_020e77bc;
extern const char *const gIdlePoseAnimationNames_020ef978[7];
extern const char gStandAnimationName_020efa40[];
extern const char *const gMotionAnimationNames_020ef994[12];

struct Struct_02033ba0 {
    Object3D obj3D_0_;
    unsigned char unknown_ac_[0xc0 - 0xac];
    unsigned char animationIndex_c0_;
    unsigned char unknown_c1_0_ : 4;
    unsigned char idlePose_c1_4_ : 4;
    unsigned char unknown_c2_[0xe0 - 0xc2];
    unsigned char unknown_e0_0_ : 1;
    unsigned char isAnimationPaused_e0_1_ : 1;
};

// USA: SetMotionAnimation_02033ba0
extern "C" ARM void SetMotionAnimation_02033ba0(void *object, int animationIndex) {
    Struct_02033ba0 *gameObject = static_cast<Struct_02033ba0 *>(object);
    if (animationIndex < 0) {
        return;
    }
    Struct_020e77cc animationFlags      = gMotionAnimationFlags_020e77cc;
    Struct_020e77b0 replacements = gMotionAnimationIndexReplacements_020e77b0;
    if (animationIndex == 0) {
        unsigned int idlePose = gameObject->idlePose_c1_4_;
        if (idlePose < 7) {
            Struct_020e77bc idlePoseAnimationIndices = gIdlePoseAnimationIndices_020e77bc;
            int isEnemy               = 0;
            if (gameObject->obj3D_0_.unknown_4_ >= 0xc0 && gameObject->obj3D_0_.unknown_4_ <= 0xc7) {
                isEnemy = 1;
            }
            if (!gameObject->obj3D_0_.MaybeSetRegularAnimation(gIdlePoseAnimationNames_020ef978[idlePoseAnimationIndices.animationIndices_0_[isEnemy][idlePose]], 0x10)) {
                gameObject->obj3D_0_.MaybeSetRegularAnimation(gStandAnimationName_020efa40, 0);
            }
            if (gameObject->isAnimationPaused_e0_1_) {
                gameObject->obj3D_0_.EnableFlag(0x40000);
            }
        }
    } else {
        gameObject->obj3D_0_.MaybeSetRegularAnimation(gMotionAnimationNames_020ef994[animationIndex], animationFlags.flags_0_[animationIndex]);
        int replacement = replacements.replacements_0_[animationIndex];
        if (replacement > -1) {
            animationIndex = replacement;
        }
    }
    gameObject->animationIndex_c0_ = animationIndex;
}
