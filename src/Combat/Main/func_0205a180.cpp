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
    short unknown_b6_;
};

// USA: func_0205a180
extern "C" ARM void func_0205a180(struct Struct_0205a180* arg0) {
    struct Struct_0205a180_2* var0 = arg0->pEffectInstance_4_;
    if (var0 != NULL) {
        int var1 = arg0->unknown_b6_;
        var0->age_4_ = 0;
        var0->lifetime_8_ = var1;
    }
}
