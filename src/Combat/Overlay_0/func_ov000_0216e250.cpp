#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/Vector.h"
#include "Util/Random.h"

extern "C" void __clear(void* arg0, int arg1);
extern "C" void ResetBattleCamera_ov000_0216d370(void* camera, int resetRoll, int resetFieldOfView, int resetTurns);
extern "C" void Vector3fix_Add(const Vector3fix* arg0, const Vector3fix* arg1, Vector3fix* arg2);

struct Struct_ov000_0216e250 {
    int unknown_0_, unknown_4_, unknown_8_;
};
struct Combatant_02049b54_2;
extern "C" struct Struct_ov000_0216e250 GetCombatantLineupPosition_02049b54(struct Combatant_02049b54_2* combatant);
extern "C" void SetCameraOrbitFromArray_0202e694(void* camera, int* orbit);

extern int gBattleCameraYawSpeedTable_ov000_0218323c[];
extern int data_ov000_02183244[];
extern int data_ov000_0218324c[];
extern int data_ov000_02183254[];

struct Struct_ov000_0216e250_2 {
    char unknown_0_[0x10];
    Vector3i unknown_10_;
    char unknown_1c_[0x21c - 0x1c];
    struct Random* unknown_21c_;
    char unknown_220_[0x238 - 0x220];
    int unknown_238_;
};

// USA: func_ov000_0216e250
extern "C" ARM void func_ov000_0216e250(struct Struct_ov000_0216e250_2* arg0, int* arg1, int arg2) {
    if (arg2 <= 0) return;

    ResetBattleCamera_ov000_0216d370(arg0, 1, 1, 1);
    GameState* var0 = GameState::GetInstance();
    Vector3i var1;
    __clear(&var1, sizeof(var1));
    for (int var2 = 0; var2 < arg2; var2++) {
        GameObject* var3 = var0->GetCombatantByIndex(arg1[var2]);
        if (var3 != NULL) {
            struct Struct_ov000_0216e250 var4 = GetCombatantLineupPosition_02049b54((struct Combatant_02049b54_2*)var3);
            Vector3fix_Add(&var1, (Vector3fix*)&var4, &var1);
        }
    }
    Vector3fixMultiplyScalar(&var1, (int)(4096.0f * (1.0f / (float)arg2)), &var1);
    var1.y += 0x18cc;

    int var5 = 0;
    if (var0->GetCombatantByIndex(arg1[0])->obj3D_.unknown_0_ & 0x400) var5 = 1;
    int var6;
    int var7;
    if (var5 == 0) {
        int var8 = NextRandomMax(arg0->unknown_21c_, 2);
        var6 = data_ov000_02183244[var8];
        var7 = data_ov000_0218324c[var8];
    } else {
        int var9 = NextRandomMax(arg0->unknown_21c_, 2);
        var6 = data_ov000_02183254[var9];
        var7 = gBattleCameraYawSpeedTable_ov000_0218323c[var9];
    }
    int var10[3];
    var10[0] = var6;
    var10[1] = 0;
    var10[2] = 0x9000;
    arg0->unknown_10_ = var1;
    SetCameraOrbitFromArray_0202e694(arg0, var10);
    arg0->unknown_238_ = var7;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
