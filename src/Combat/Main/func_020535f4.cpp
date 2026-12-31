#include <globaldefs.h>

struct Struct_020535f4 {
#if defined(jpn)
    char unknown1_0_[0x178];
#else
    char unknown_0_[0x184];
#endif
    unsigned char loopEndRequestCount_184_;
};

// USA: AddGestureLoopEndRequest_020535f4
extern "C" ARM void AddGestureLoopEndRequest_020535f4(struct Struct_020535f4* gameObject) {
    gameObject->loopEndRequestCount_184_++;
}
