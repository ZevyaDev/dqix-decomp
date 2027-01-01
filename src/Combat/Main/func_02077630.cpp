#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_020243b8 {
    char unknown_0_[0x40];
    unsigned char unknown_40_0_ : 3;
    unsigned char unknown_40_3_ : 5;
};

struct Vector3i;

struct Struct_02037d88_9 {
    char unknown_0_[0x40];
    unsigned char unknown_40_0_ : 3;
    unsigned char unknown_40_3_ : 5;
    char unknown_41_[0x2f];
    unsigned short unknown_70_;
};

extern "C" void SetFieldMonsterState_02076ccc(void*, int);

// USA: UpdateFieldMonsterWarpState_02077630
extern "C" ARM void UpdateFieldMonsterWarpState_02077630(void* monster) {
    if (((Object3D*)((struct Struct_020243b8*)monster))->GetInheritedAlpha() != 0 && ((Object3D*)((struct Struct_020243b8*)monster))->GetInheritedAlpha() != 0x1f) {
        return;
    }
    if (((Object3D*)((struct Struct_020243b8*)monster))->GetInheritedAlpha() == 0) {
        *(Vector3i*)((int*)((char*)monster + 0x44)) = *(Vector3i const*)((int*)((char*)monster + 0x158));
        ((Object3D*)((struct Struct_02037d88_9*)monster))->TransitionInheritedAlpha(0x1f, 0xfa);
    }
    if (((Object3D*)((struct Struct_020243b8*)monster))->GetInheritedAlpha() != 0x1f) {
        return;
    }
    SetFieldMonsterState_02076ccc(monster, 1);
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
