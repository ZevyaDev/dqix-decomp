#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021e85c8_12 = 0x4 };
#else
enum { Enum_ov025_021e85c8_12 = 0xc };
#endif

extern "C" int PlayAttackSound_ov025_021eb6fc(void* bactResources, int isForced);

struct Struct_ov025_021ef988_39 {
    char unknown_0_[Enum_ov025_021e85c8_12];
    void* pBACTState_c_;
};
extern Struct_ov025_021ef988_39 data_ov025_021ef988;

// USA: func_ov025_021e85c8
extern "C" ARM int func_ov025_021e85c8(void) {
    PlayAttackSound_ov025_021eb6fc(data_ov025_021ef988.pBACTState_c_, 1);
    return 1;
}
