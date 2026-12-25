#include <globaldefs.h>

struct Struct_0205ce28 {
    char unknown_0_[0x8];
    int state_8_;
};

struct Struct_0205ce28_2 {
    char unknown_0_[0x440];
    struct Struct_0205ce28* pFrameRect_440_;
};

// USA: IsWindowFrameClosed_0205ce28
extern "C" ARM int IsWindowFrameClosed_0205ce28(struct Struct_0205ce28_2* frame) {
    struct Struct_0205ce28* frameRect = frame->pFrameRect_440_;
    if (frameRect != 0) {
        return frameRect->state_8_ == 0;
    }
    return 1;
}
