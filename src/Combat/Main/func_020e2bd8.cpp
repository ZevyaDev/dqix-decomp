#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct DisplayWindow_020439b0;
extern "C" void SetDisplayWindowEnabled_020e2cc4(struct DisplayWindow_020439b0*, int);
struct DisplayWindow_020e2bd8_2;
extern "C" void ApplyDisplayWindowLayers_020e2c7c(struct DisplayWindow_020e2bd8_2*);

struct DisplayWindow_020e2bd8 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    unsigned char unknown_14_[0x10];
};

// USA: InitDisplayWindow_020e2bd8
extern "C" ARM void InitDisplayWindow_020e2bd8(struct DisplayWindow_020e2bd8* displayWindow, int isSubScreen, int windowIndex) {
    displayWindow->unknown_0_ = 0;
    displayWindow->unknown_1_ = isSubScreen;
    displayWindow->unknown_2_ = windowIndex;
    VectorizedMemset(displayWindow->unknown_14_, 0, 0x10);
    displayWindow->unknown_4_ = 5;
    displayWindow->unknown_8_ = 1;
    displayWindow->unknown_c_ = 0x1f;
    displayWindow->unknown_10_ = 1;
    SetDisplayWindowEnabled_020e2cc4((struct DisplayWindow_020439b0*)displayWindow, 0);
    ApplyDisplayWindowLayers_020e2c7c((struct DisplayWindow_020e2bd8_2*)displayWindow);
}
