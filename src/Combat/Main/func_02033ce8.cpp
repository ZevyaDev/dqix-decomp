#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02033b68 {
    char unknown_0_[4];
    short objectIndex_4_;
    char unknown_6_[0xbe - 6];
    unsigned char motion_be_;
    unsigned char previousMotion_bf_;
    unsigned char animationIndex_c0_;
    unsigned char unknown_c1_0_ : 4;
    unsigned char idlePose_c1_4_ : 4;
    unsigned char unknown_c2_0_ : 4;
    unsigned char unknown_c2_4_ : 1;
    unsigned char unknown_c2_5_ : 3;
    char unknown_c3_[0xe0 - 0xc3];
    unsigned char stateFlags_e0_;
};

extern "C" void GetEffectManager_02057924(void);
extern "C" void SetNextMotionAnimation_02033dd4(unsigned char* object);
extern "C" void SetMotionIfDifferent_02033b68(struct Struct_02033b68* object, int motion);

// USA: ApplyMotion_02033ce8
extern "C" ARM void ApplyMotion_02033ce8(struct Struct_02033b68* object) {
    int isPartyMember;
    GetEffectManager_02057924();
    SetNextMotionAnimation_02033dd4((unsigned char*)object);

    if (object->motion_be_ == 3 || object->motion_be_ == 4) {
        if (object->animationIndex_c0_ == 7 || object->animationIndex_c0_ == 8) {
            if (object->animationIndex_c0_ != 7) return;
            if (object->idlePose_c1_4_ == 0) return;
            SetMotionIfDifferent_02033b68(object, 0);
        }
        return;
    }

    if (object->motion_be_ == 6) {
        if (object->previousMotion_bf_ != 6) {
            isPartyMember = (object->objectIndex_4_ >= 0 && object->objectIndex_4_ <= 3);
            if (!isPartyMember) {
                if (object->unknown_c2_4_ == 0) {
                    object->stateFlags_e0_ |= 8;
                }
            }
        }
        if (((Object3D*)object)->GetInheritedAlpha() > 0) return;
        ((Object3D*)object)->MakeHidden();
        return;
    }

    if (object->motion_be_ == 5) {
        ((Object3D*)object)->SetInheritedAlpha(1);
        ((Object3D*)object)->TransitionInheritedAlpha(0x1f, 0xfa);
    }
}
