#include <globaldefs.h>

struct Struct_ov009_0218aa28 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_020322c0_2 {
    int angle_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
};

short fix32cos(int x);
short fix32sin(int x);
extern "C" void Vector3fix_Normalize(struct Struct_ov009_0218aa28* arg0, struct Struct_ov009_0218aa28* arg1);
extern "C" int Vector3fix_InnerProduct(struct Struct_ov009_0218aa28* arg0, struct Struct_ov009_0218aa28* arg1);

struct Struct_020322c0 {
    char unknown_0_[0x24];
    struct Struct_ov009_0218aa28 normal_24_;
};

// USA: GetWallNormalFacingDot_020322c0
extern "C" ARM int GetWallNormalFacingDot_020322c0(const struct Struct_020322c0* wallTriangle, const struct Struct_020322c0_2* facing) {
    struct Struct_ov009_0218aa28 wallNormal = wallTriangle->normal_24_;
    Vector3fix_Normalize(&wallNormal, &wallNormal);

    int facingZ = fix32cos(facing->angle_0_);
    struct Struct_ov009_0218aa28 facingDirection;
    facingDirection.unknown_0_ = fix32sin(facing->angle_0_);
    facingDirection.unknown_4_ = 0;
    facingDirection.unknown_8_ = facingZ;
    Vector3fix_Normalize(&facingDirection, &facingDirection);

    return Vector3fix_InnerProduct(&facingDirection, &wallNormal);
}
