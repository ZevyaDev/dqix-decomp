#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif

#include "std_library_functions.h"

struct Struct_020938f0 {
    char unknown_0_[IS_JPN ? 0x100 : 0x340];
    int loadTaskId_340_;
    int pulseAngle_344_;
    char unknown_348_[IS_JPN ? 0x30 : 0x80];
    unsigned char loadStep_3c8_0_ : 7;
    unsigned char unknown_3c8_7_ : 1;
    unsigned char isRunning_3c9_0_ : 1;
    unsigned char displayTicks_3ca_;
    unsigned char noticeCount_3cb_;
    unsigned char heldNoticeCount_3cc_;
    unsigned char flags_3cd_;
};

extern "C" void ResetNotice_02093980(char* noticeBytes);

// USA: func_020938f0
extern "C" ARM void func_020938f0(char* arg0) {
    int var0;
    for (var0 = 0; var0 < 8; var0++) {
        ResetNotice_02093980(arg0 + var0 * (IS_JPN ? 0x10 : 0x34));
        ResetNotice_02093980(arg0 + (IS_JPN ? 0x80 : 0x1a0) + var0 * (IS_JPN ? 0x10 : 0x34));
    }
    struct Struct_020938f0* var1 = (struct Struct_020938f0*)arg0;
    var1->loadTaskId_340_ = -1;
    var1->pulseAngle_344_ = 0;
    memset(arg0 + (IS_JPN ? 0x108 : 0x348), 0, (IS_JPN ? 0x30 : 0x80));
    var1->loadStep_3c8_0_ = 0;
    ((unsigned char*)arg0)[(IS_JPN ? 0x138 : 0x3c8)] |= 0x80;
    var1->isRunning_3c9_0_ = 0;
    var1->noticeCount_3cb_ = var1->displayTicks_3ca_ = 0;
    var1->heldNoticeCount_3cc_ = 0;
    var1->flags_3cd_ = var1->heldNoticeCount_3cc_ | 8;
}
