#include <globaldefs.h>
#include <NitroSDK/Matrix.h>
#include <Graphics/Vector.h>

struct Struct_020adda4 {
    unsigned char unknown_0_[0x44];
    Vector3fix position_44_;
    unsigned char unknown_50_[0x5e];
    short targetFacing_ae_;
    unsigned char unknown_b0_[0xb4];
    Vector3fix middlePosition_164_;
    fix32_t middleFacing_170_;
    Vector3fix rearPosition_174_;
    fix32_t rearFacing_180_;
};

struct Vector3i;
ARM void Vector3fixMultiplyScalar(const Vector3fix* in, fix32_t scale, Vector3fix* out);

// USA: UpdateStarflightTrailingCars_020adda4
extern "C" ARM void UpdateStarflightTrailingCars_020adda4(Struct_020adda4* starflight) {
    Vector3fix frontPosition = starflight->position_44_;
    Vector3fix carOffset;
    Vector3fix frontDirection;
    Vector3fix middleDirection;
    Vector3fix rearDirection;
    Vector3fix frontCarEnd;
    Vector3fix middleCarEnd;
    short frontFacing = starflight->targetFacing_ae_;
    int cosine;
    int sine;

    cosine = fix32cos(frontFacing);
    sine = fix32sin(frontFacing);
    frontDirection.y = 0;
    frontDirection.z = cosine;
    frontDirection.x = sine;

    cosine = fix32cos(starflight->middleFacing_170_);
    sine = fix32sin(starflight->middleFacing_170_);
    middleDirection.y = 0;
    middleDirection.z = cosine;
    middleDirection.x = sine;

    cosine = fix32cos(starflight->rearFacing_180_);
    sine = fix32sin(starflight->rearFacing_180_);
    rearDirection.y = 0;
    rearDirection.z = cosine;
    rearDirection.x = sine;

    Vector3fix_Normalize(&frontDirection, &frontDirection);
    Vector3fix_Normalize(&middleDirection, &middleDirection);
    Vector3fix_Normalize(&rearDirection, &rearDirection);

    *(Vector3i*)((int*)&carOffset) = *(Vector3i const*)((int*)&frontDirection);
    Vector3fixMultiplyScalar(&carOffset, 0xe66, &carOffset);
    Vector3fix_Subtract(&frontPosition, &carOffset, &frontCarEnd);
    Vector3fix_Subtract(&frontCarEnd, &starflight->middlePosition_164_, &middleDirection);
    Vector3fix_Normalize(&middleDirection, &middleDirection);

    carOffset.x = -middleDirection.x;
    carOffset.y = -middleDirection.y;
    carOffset.z = -middleDirection.z;
    Vector3fixMultiplyScalar(&carOffset, 0xe66, &carOffset);
    Vector3fix_Add(&frontCarEnd, &carOffset, &starflight->middlePosition_164_);

    starflight->middleFacing_170_ = fix32_Atan2(middleDirection.x, middleDirection.z);
    starflight->middleFacing_170_ = fix32ReduceAngle0To2Pi(starflight->middleFacing_170_);

    *(Vector3i*)((int*)&carOffset) = *(Vector3i const*)((int*)&middleDirection);
    Vector3fixMultiplyScalar(&carOffset, 0xe66, &carOffset);
    Vector3fix_Subtract(&starflight->middlePosition_164_, &carOffset, &middleCarEnd);
    Vector3fix_Subtract(&middleCarEnd, &starflight->rearPosition_174_, &rearDirection);
    Vector3fix_Normalize(&rearDirection, &rearDirection);

    carOffset.x = -rearDirection.x;
    carOffset.y = -rearDirection.y;
    carOffset.z = -rearDirection.z;
    Vector3fixMultiplyScalar(&carOffset, 0xe66, &carOffset);
    Vector3fix_Add(&middleCarEnd, &carOffset, &starflight->rearPosition_174_);

    starflight->rearFacing_180_ = fix32_Atan2(rearDirection.x, rearDirection.z);
    starflight->rearFacing_180_ = fix32ReduceAngle0To2Pi(starflight->rearFacing_180_);
}
