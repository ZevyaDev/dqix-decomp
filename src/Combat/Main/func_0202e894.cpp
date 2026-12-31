#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_0202e5d8 { unsigned int unknown_0_[12]; };
struct Struct_0202e5d8 RotationMatrixY(int angle);

extern "C" void SetCameraOrbitFromEye_0202eab8(void* camera);

struct Struct_0202e894 {
    unsigned int unknown_0_[3];
};

static inline void inline_0202e894(struct Struct_0202e894* arg0, struct Struct_0202e894* arg1, int arg2) {
    struct Struct_0202e894 var0;
    Vector3fix_Subtract((Vector3fix*)arg0, (Vector3fix*)arg1, (Vector3fix*)&var0);

    struct Struct_0202e5d8 var1 = RotationMatrixY(arg2);

    Mat4x3_ApplyToVector((Vector3fix*)&var0, (Matrix4x3*)&var1, (Vector3fix*)&var0);

    Vector3fix_Add((Vector3fix*)arg1, (Vector3fix*)&var0, (Vector3fix*)arg0);
}

// USA: TurnCamera_0202e894
extern "C" ARM void TurnCamera_0202e894(void* camera, int turnAngle) {
    struct Struct_0202e894 eye;
    struct Struct_0202e894 target;
    eye = *(struct Struct_0202e894*)((char*)camera + 0x4);
    target = *(struct Struct_0202e894*)((char*)camera + 0x10);

    inline_0202e894(&target, &eye, turnAngle);

    *(Vector3i*)((char*)camera + 0x10) = *(Vector3i*)&target;

    SetCameraOrbitFromEye_0202eab8(camera);
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
