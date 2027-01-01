#include <globaldefs.h>

#if defined(jpn)
struct Notice_0209497c {
    char unknown_0_[0xc];
    short noticeId_30_;
    char unknown_e_[0x10 - 0xe];
};

struct NoticeQueue_0202343c {
    struct Notice_0209497c notices_0_[18];
    char unknown_120_[0x13b - 0x120];
    signed char noticeCount_3cb_;
};
#else
struct Notice_0209497c {
    char unknown_0_[0x30];
    short noticeId_30_;
    char unknown_32_[0x34 - 0x32];
};

struct NoticeQueue_0202343c {
    struct Notice_0209497c notices_0_[18];
    char unknown_3a8_[0x3cb - 0x3a8];
    signed char noticeCount_3cb_;
};
#endif

// USA: IsNoticeQueued_0209497c
extern "C" ARM int IsNoticeQueued_0209497c(struct NoticeQueue_0202343c* noticeQueue, int noticeId) {
    int i;
    for (i = 0; i < noticeQueue->noticeCount_3cb_; i++) {
        short queuedNoticeId = noticeQueue->notices_0_[i].noticeId_30_;
        if (queuedNoticeId == noticeId) {
            return 1;
        }
    }
    return 0;
}
