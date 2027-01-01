#include <globaldefs.h>

struct Struct_02043110 {
    char unknown_0_[0x8];
    int state_8_;
};

struct Struct_020430b0 {
    char unknown_0_[0x440];
    struct Struct_02043110* pFrameRect_440_;
};

// USA: CloseWindowFrameInstantly_02043110
extern "C" ARM void CloseWindowFrameInstantly_02043110(struct Struct_020430b0* frame) {
    struct Struct_02043110* frameRect = frame->pFrameRect_440_;
    if (frameRect != 0) {
        frameRect->state_8_ = 0;
    }
}
