#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

short fix32cos(int x);
short fix32sin(int x);

struct Struct_020acecc_7;
extern "C" void SetVector3iComponents_020ad1f0(struct Struct_020acecc_7* vec, int x, int y, int z);

void Vector3fixMultiplyScalar(Vector3i const*, int, Vector3i*);

struct Struct_020adfa8 {
    char unknown_0_[0x44];
    Vector3i position_44_;
    char unknown_50_[0xae - 0x50];
    short targetFacing_ae_;
    char unknown_b0_[0x164 - 0xb0];
    Vector3i middlePosition_164_;
    int middleFacing_170_;
    Vector3i rearPosition_174_;
    int rearFacing_180_;
};

// USA: PlaceStarflightCarsInLine_020adfa8
extern "C" ARM void PlaceStarflightCarsInLine_020adfa8(Struct_020adfa8* starflight) {
    Vector3i frontPosition = starflight->position_44_;
    int facing = starflight->targetFacing_ae_;
    Vector3i direction;
    int cosine = fix32cos(facing);
    direction.x = fix32sin(facing);
    direction.y = 0;
    direction.z = cosine;
    Vector3fix_Normalize(&direction, &direction);
    Vector3i backwardDirection;
    SetVector3iComponents_020ad1f0((struct Struct_020acecc_7*)&backwardDirection, -direction.x, -direction.y, -direction.z);
    Vector3i carOffset;
    Vector3fixMultiplyScalar(&backwardDirection, 0x1ccc, &carOffset);
    Vector3i middlePosition;
    Vector3fix_Add(&frontPosition, &carOffset, &middlePosition);
    starflight->middlePosition_164_ = middlePosition;
    Vector3i rearPosition;
    Vector3fix_Add(&middlePosition, &carOffset, &rearPosition);
    starflight->rearPosition_174_ = rearPosition;
    starflight->middleFacing_170_ = facing;
    starflight->rearFacing_180_ = facing;
}
