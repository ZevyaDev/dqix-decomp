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

// USA: InitNoticeQueue_020938f0
extern "C" ARM void InitNoticeQueue_020938f0(char* noticeQueueBytes) {
    int i;
    for (i = 0; i < 8; i++) {
        ResetNotice_02093980(noticeQueueBytes + i * (IS_JPN ? 0x10 : 0x34));
        ResetNotice_02093980(noticeQueueBytes + (IS_JPN ? 0x80 : 0x1a0) + i * (IS_JPN ? 0x10 : 0x34));
    }
    struct Struct_020938f0* noticeQueue = (struct Struct_020938f0*)noticeQueueBytes;
    noticeQueue->loadTaskId_340_ = -1;
    noticeQueue->pulseAngle_344_ = 0;
    memset(noticeQueueBytes + (IS_JPN ? 0x108 : 0x348), 0, (IS_JPN ? 0x30 : 0x80));
    noticeQueue->loadStep_3c8_0_ = 0;
    ((unsigned char*)noticeQueueBytes)[(IS_JPN ? 0x138 : 0x3c8)] |= 0x80;
    noticeQueue->isRunning_3c9_0_ = 0;
    noticeQueue->noticeCount_3cb_ = noticeQueue->displayTicks_3ca_ = 0;
    noticeQueue->heldNoticeCount_3cc_ = 0;
    noticeQueue->flags_3cd_ = noticeQueue->heldNoticeCount_3cc_ | 8;
}
