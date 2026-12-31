#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void ResetNotice_02093980(char* noticeBytes);

struct Notice_02093980 {
#if defined(jpn)
    char unknown_0_[11];
    unsigned char unknown_b_;
#else
    char unknown1_0_[48];
#endif
    short noticeId_30_;
    signed char memberIndex_32_;
    unsigned char unknown_33_;
};

struct Struct_02093428_5 {
    Notice_02093980 notices_0_[8];
    Notice_02093980 unknown_1a0_[8];
#if defined(jpn)
    char unknown_100_[0x13b - 0x100];
#else
    char unknown_340_[0x3cb - 0x340];
#endif
    signed char noticeCount_3cb_;
    signed char unknown_3cc_;
    unsigned char flags_3cd_;
};

// USA: RemoveFirstNotice_020945ac
extern "C" ARM void RemoveFirstNotice_020945ac(Struct_02093428_5* noticeQueue) {
    if (noticeQueue->noticeCount_3cb_ <= 0) {
        return;
    }
    int remainingCount = noticeQueue->noticeCount_3cb_ - 1;
    for (int i = 0; i < remainingCount; i++) {
        VectorizedInvertedMemcpy(&noticeQueue->notices_0_[i + 1], &noticeQueue->notices_0_[i], sizeof(Notice_02093980));
    }
    for (int i = remainingCount; i < 8; i++) {
        ResetNotice_02093980((char*)&noticeQueue->notices_0_[i]);
    }
    if (noticeQueue->noticeCount_3cb_ > 0) {
        noticeQueue->noticeCount_3cb_ = noticeQueue->noticeCount_3cb_ - 1;
    }
    if (noticeQueue->noticeCount_3cb_ > 0) {
        noticeQueue->flags_3cd_ = (noticeQueue->flags_3cd_ | 1) & ~4;
    } else {
        noticeQueue->flags_3cd_ = noticeQueue->flags_3cd_ & ~4;
    }
}
