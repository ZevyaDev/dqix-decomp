#include <globaldefs.h>

struct Struct_ov009_0218aa28 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_020a299c_3 {
    char unknown_0_[0x10];
    int blendLength_10_;
    Struct_ov009_0218aa28 orbit_14_;
    Struct_ov009_0218aa28 targetOffset_20_;
};

struct Struct_020a299c {
    char unknown_0_[0x10];
    Struct_ov009_0218aa28 target_10_;
    char unknown_1c_[0x220 - 0x1c];
    Struct_ov009_0218aa28 baseOrbit_220_;
    char unknown_22c_[0x245 - 0x22c];
    unsigned char stateFlags_245_;
    char unknown_246_[0x298 - 0x246];
    Struct_020a299c_3 blendView_298_;
};

struct Struct_020a299c_2 {
    char unknown_0_[0x44];
    Struct_ov009_0218aa28 position_44_;
};

extern "C" void __clear(void* arg0, int arg1);
extern "C" int GetSignedDistanceToPlane_02032124(struct Struct_ov009_0218aa28* point, struct Struct_020a299c_3* plane);
int fix32abs(int x);
extern "C" int fix32_Divide(int numerator, int denominator);
int fix32SignedAngleDistance(int a, int b);
int fix32ReduceAngle0To2Pi(int a);
extern "C" void Vector3fix_Add(const struct Struct_ov009_0218aa28* a, const struct Struct_ov009_0218aa28* b, struct Struct_ov009_0218aa28* out);
struct Vector3i;
void Vector3fixMultiplyScalar(Vector3i const*, int, Vector3i*);
extern "C" void SetCameraOrbitTarget_0202ec5c(char*, int*);
extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);

static inline int inline_02061c04_5(int arg0, int arg1) {
    return (int)(((long long)arg0 * arg1 + 0x800) >> 12);
}

// USA: BlendFollowCameraView_020a299c
extern "C" ARM int BlendFollowCameraView_020a299c(struct Struct_020a299c* camera, const struct Struct_ov009_0218aa28* focusPosition, const struct Struct_020a299c_2* targetObject) {
    if ((camera->stateFlags_245_ & 4) == 0 && (camera->stateFlags_245_ & 8) == 0) {
        return 0;
    }
    struct Struct_ov009_0218aa28 objectPosition = targetObject->position_44_;
    struct Struct_ov009_0218aa28 blendedOrbit;
    __clear(&blendedOrbit, 0xc);
    int planeDistance = GetSignedDistanceToPlane_02032124(&objectPosition, (struct Struct_020a299c_3*)&camera->blendView_298_);
    if (planeDistance > 0) {
        int blendFraction = fix32_Divide(fix32abs(planeDistance), camera->blendView_298_.blendLength_10_);
        if (blendFraction > 0x1000) {
            blendFraction = 0x1000;
        }
        if (camera->stateFlags_245_ & 4) {
            blendedOrbit.unknown_0_ = fix32ReduceAngle0To2Pi(camera->baseOrbit_220_.unknown_0_ + inline_02061c04_5(fix32SignedAngleDistance(camera->baseOrbit_220_.unknown_0_, camera->blendView_298_.orbit_14_.unknown_0_), blendFraction));
        } else if (camera->stateFlags_245_ & 8) {
            blendedOrbit.unknown_0_ = camera->baseOrbit_220_.unknown_0_;
        }
        blendedOrbit.unknown_4_ = inline_02061c04_5(camera->baseOrbit_220_.unknown_4_, 0x1000 - blendFraction) + inline_02061c04_5(camera->blendView_298_.orbit_14_.unknown_4_, blendFraction);
        blendedOrbit.unknown_8_ = inline_02061c04_5(camera->baseOrbit_220_.unknown_8_, 0x1000 - blendFraction) + inline_02061c04_5(camera->blendView_298_.orbit_14_.unknown_8_, blendFraction);
        struct Struct_ov009_0218aa28 weightedFocus;
        struct Struct_ov009_0218aa28 weightedViewTarget;
        struct Struct_ov009_0218aa28 viewTarget;
        struct Struct_ov009_0218aa28 blendedTarget;
        Vector3fix_Add(&camera->target_10_, &camera->blendView_298_.targetOffset_20_, &viewTarget);
        Vector3fixMultiplyScalar((Vector3i const*)focusPosition, (int)(0x1000u - (unsigned int)blendFraction), (Vector3i*)&weightedFocus);
        Vector3fixMultiplyScalar((Vector3i const*)&viewTarget, blendFraction, (Vector3i*)&weightedViewTarget);
        Vector3fix_Add(&weightedFocus, &weightedViewTarget, &blendedTarget);
        SetCameraOrbitTarget_0202ec5c((char*)camera, (int*)&blendedTarget);
        SetCameraOrbitFromArray_0202e694(camera, (int*)&blendedOrbit);
        return 1;
    }
    return 0;
}
