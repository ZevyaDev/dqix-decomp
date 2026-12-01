#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov025_021e6030_12 = 0x4 };
#else
enum { Enum_ov025_021e6030_12 = 0xc };
#endif

extern void* data_ov025_021ef988;

struct Struct_ov025_021e6030 {
    char unknown_0_[8];
    int isCameraResetEnabled_8_;
};

// USA: RunBACTSetCameraResetEnabledCommand_ov025_021e6030
extern "C" ARM int RunBACTSetCameraResetEnabledCommand_ov025_021e6030(struct Struct_ov025_021e6030* command) {
    *(int*)((char*)*(void**)((char*)&data_ov025_021ef988 + Enum_ov025_021e6030_12) + 0x224) = command->isCameraResetEnabled_8_;
    return 1;
}
