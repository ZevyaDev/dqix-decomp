#include <globaldefs.h>

struct Struct_0205a180_2 {
    int unknown_0_;
    int age_4_;
    int lifetime_8_;
};

struct Struct_0205a180 {
    char unknown_0_[4];
    struct Struct_0205a180_2* pEffectInstance_4_;
    char unknown_8_[0xb6 - 8];
    short lifetime_b6_;
};

// USA: RestartEffectSlot_0205a180
extern "C" ARM void RestartEffectSlot_0205a180(struct Struct_0205a180* slot) {
    struct Struct_0205a180_2* effectInstance = slot->pEffectInstance_4_;
    if (effectInstance != NULL) {
        int lifetime = slot->lifetime_b6_;
        effectInstance->age_4_ = 0;
        effectInstance->lifetime_8_ = lifetime;
    }
}
