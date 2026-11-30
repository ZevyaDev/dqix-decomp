#include <globaldefs.h>

struct Struct_020e1e24_2 {
    char unknown_0_[0x38];
    unsigned char unknown_38_;
    unsigned char unknown_39_;
};

struct Struct_020e1e24 {
    int unknown_0_;
    struct Struct_020e1e24_2* unknown_4_;
};

// USA: GetCanvasEntryPosition_020e1e24
extern "C" ARM void GetCanvasEntryPosition_020e1e24(struct Struct_020e1e24* canvasWindow, unsigned short* outX, unsigned short* outY, int entryIndex) {
    *outX = canvasWindow->unknown_4_->unknown_38_ + 0xc;
    *outY = canvasWindow->unknown_4_->unknown_39_ + 8 + (entryIndex << 4);
}
