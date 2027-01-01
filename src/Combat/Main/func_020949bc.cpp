#include <globaldefs.h>

#if defined(jpn)
struct Struct_020949bc {
    short noticeId_0_;
    char unknown_2_[0x10 - 2];
};

struct NoticeQueue_0202343c_2 {
    char unknown_0_[0x8c];
    struct Struct_020949bc heldNoticeIds_1d0_[9];
    char unknown_11c_[0x13c - 0x11c];
    signed char heldNoticeCount_3cc_;
};
#else
struct Struct_020949bc {
    short noticeId_0_;
    char unknown_2_[0x34 - 2];
};

struct NoticeQueue_0202343c_2 {
    char unknown_0_[0x1d0];
    struct Struct_020949bc heldNoticeIds_1d0_[9];
    char unknown_3a4_[0x3cc - 0x3a4];
    signed char heldNoticeCount_3cc_;
};
#endif

// USA: IsNoticeHeld_020949bc
extern "C" ARM int IsNoticeHeld_020949bc(struct NoticeQueue_0202343c_2* noticeQueue, int noticeId) {
    int i;
    for (i = 0; i < noticeQueue->heldNoticeCount_3cc_; i++) {
        short heldNoticeId = noticeQueue->heldNoticeIds_1d0_[i].noticeId_0_;
        if (heldNoticeId == noticeId) {
            return 1;
        }
    }
    return 0;
}
