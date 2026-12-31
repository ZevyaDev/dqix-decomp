#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_020d74a4_2 {
    char unknown_0_[0xe8];
    Matrix4x3 transform_e8_;
};

struct Struct_020d74a4 {
    char unknown_0_[0x4];
    struct Struct_020d74a4_2* pEffectInstance_4_;
    char unknown_8_[0x3c];
    Vector3i position_44_;
    char unknown_50_[0x5c];
    int hasBeffFile_ac_;
    char unknown_b0_[0x28];
};

// USA: SetCombatantEffectSlotPosition_020d74a4
extern "C" ARM void SetCombatantEffectSlotPosition_020d74a4(struct Struct_020d74a4* combatantSlots, int slotIndex, Vector3i position) {
    Matrix4x3 transform;
    if (combatantSlots[slotIndex].hasBeffFile_ac_ == 0) {
        combatantSlots[slotIndex].position_44_ = position;
    } else {
        struct Struct_020d74a4_2* effectInstance;
        Mat4x3_WriteIdentity(&transform);
        Mat4x3_ApplyTranslation(&transform, &transform, position.x, position.y, position.z);
        effectInstance = combatantSlots[slotIndex].pEffectInstance_4_;
        effectInstance->transform_e8_ = transform;
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
