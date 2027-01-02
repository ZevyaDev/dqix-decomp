#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021e74d0_12 = 0x4 };
#else
enum { Enum_ov025_021e74d0_12 = 0xc };
#endif

extern "C" int SetResultDisplayDeathAnimationAwaited_ov025_021ed11c(void*, int);

struct Struct_ov025_021ef988_29 {
    char unknown_0_[Enum_ov025_021e74d0_12];
    char* pBACTState_c_;
};
extern struct Struct_ov025_021ef988_29 data_ov025_021ef988;

struct Struct_ov025_021e74d0 {
    char unknown_0_[8];
    int unknown_8_;
};

// USA: RunBACTSetResultDisplayDeathAnimationAwaitedCommand_ov025_021e74d0
extern "C" ARM int RunBACTSetResultDisplayDeathAnimationAwaitedCommand_ov025_021e74d0(struct Struct_ov025_021e74d0* command) {
    SetResultDisplayDeathAnimationAwaited_ov025_021ed11c(data_ov025_021ef988.pBACTState_c_ + 0x22c, command->unknown_8_);
    return 1;
}
