#include <globaldefs.h>

struct Struct_0202f6d4_2 {
    char unknown_0_[0x8];
    int state_8_;
    int unknown_c_;
    int widthScale_10_;
    int heightScale_14_;
};

struct Struct_0202f6d4 {
    char unknown_0_[0x440];
    struct Struct_0202f6d4_2* pFrameRect_440_;
};

// USA: CloseWindowFrame_0202f6d4
extern "C" ARM void CloseWindowFrame_0202f6d4(struct Struct_0202f6d4* frame) {
    if (frame->pFrameRect_440_ == 0) {
        return;
    }
    frame->pFrameRect_440_->widthScale_10_ = 0x1000;
    frame->pFrameRect_440_->heightScale_14_ = 0x1000;
    frame->pFrameRect_440_->state_8_ = 3;
}
