#include <globaldefs.h>

struct Struct_02042c24 {
    unsigned short x_0_;
    unsigned short y_2_;
};

struct Struct_02042b98_3 {
    char unknown_0_[0x440];
    struct Struct_02042c24* pFrameRect_440_;
};

// USA: SetWindowFramePosition_02042c24
extern "C" ARM void SetWindowFramePosition_02042c24(struct Struct_02042b98_3* frame, int x, int y) {
    if (frame->pFrameRect_440_ != 0) {
        frame->pFrameRect_440_->x_0_ = x;
        frame->pFrameRect_440_->y_2_ = y;
    }
}
