#include <globaldefs.h>
#include "GameState/GameState.h"

struct Vector3i;
extern "C" int CollectObjectIndicesBySelector_ov000_021820bc(void* battle, int action, int selector, int indices);
struct Struct_02033834;
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834* object, int angle);

struct Struct_ov025_021e87f4 {
    char unknown_0_[8];
    unsigned char selector_8_;
    char unknown_9_[3];
    int angle_c_;
};

struct Struct_ov025_021e87f4_2 {
    unsigned int angles_0_[3];
};

struct Struct_ov025_021e87f4_3 {
    char unknown_0_[0x50];
    struct Struct_ov025_021e87f4_2 rotation_50_;
};

struct Struct_ov025_021e87f4_4 {
    struct Struct_ov025_021e87f4_2 rotation_0_;
    int objectIndex_c_;
    char unknown_10_[0x1c];
};

// USA: func_ov025_021e87f4
extern "C" ARM int func_ov025_021e87f4(struct Struct_ov025_021e87f4* arg0, int arg1, int arg2, void* arg3) {
    GameState* var0 = GameState::GetInstance();
    struct Struct_ov025_021e87f4_4 var1;
    if (!CollectObjectIndicesBySelector_ov000_021820bc(arg3, arg1, arg0->selector_8_, (int)&var1.objectIndex_c_)) {
        return 1;
    }
    GameObject* var2 = var0->GetMaybeWanderingMonsterByIndex(var1.objectIndex_c_);
    if (var2) {
        SetFacingInstantly_02033874((struct Struct_02033834*)var2, arg0->angle_c_);
    } else {
        var2 = var0->GetGameObjectByIndex(var1.objectIndex_c_);
        if (!var2) {
            return 1;
        }
        struct Struct_ov025_021e87f4_3* var3 = (struct Struct_ov025_021e87f4_3*)var2;
        var1.rotation_0_ = var3->rotation_50_;
        var1.rotation_0_.angles_0_[1] = arg0->angle_c_;
        *(Vector3i*)((int*)&var3->rotation_50_) = *(Vector3i const*)((int*)&var1.rotation_0_);
    }
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
