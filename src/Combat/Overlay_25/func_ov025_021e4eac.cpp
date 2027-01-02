#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021e4eac_12 = 0x4 };
#else
enum { Enum_ov025_021e4eac_12 = 0xc };
#endif

struct Struct_ov025_021ef988_13 {
    char unknown_0_[Enum_ov025_021e4eac_12];
    void* pBACTState_c_;
};

extern struct Struct_ov025_021ef988_13 data_ov025_021ef988;
extern "C" void PushBACTResourceLevel_ov025_021e8a74(void* bactResources);

// USA: RunBACTPushResourceLevelCommand_ov025_021e4eac
extern "C" ARM int RunBACTPushResourceLevelCommand_ov025_021e4eac(void) {
    PushBACTResourceLevel_ov025_021e8a74(data_ov025_021ef988.pBACTState_c_);
    return 1;
}
