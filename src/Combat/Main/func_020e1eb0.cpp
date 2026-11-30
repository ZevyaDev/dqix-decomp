#include <globaldefs.h>

struct Struct_020e1eb0_2 {
    char unknown_0_[0x38];
    unsigned char unknown_38_;
    unsigned char unknown_39_;
};

struct Struct_020e1eb0 {
    short unknown_0_;
    short unknown_2_;
    short unknown_4_;
    short unknown_6_;
};

struct Struct_020e1e4c {
    char unknown_0_[4];
    struct Struct_020e1eb0_2* unknown_4_;
    signed char unknown_8_;
    char unknown_9_;
    struct Struct_020e1eb0 entryBounds_a_[1];
};

// USA: FindCanvasEntryAtPoint_020e1eb0
extern "C" ARM int FindCanvasEntryAtPoint_020e1eb0(struct Struct_020e1e4c* canvasWindow, int x, int y) {
    int i;
    for (i = 0; i < canvasWindow->unknown_8_; i++) {
        struct Struct_020e1eb0_2* layout = canvasWindow->unknown_4_;
        int left = layout->unknown_38_ + canvasWindow->entryBounds_a_[i].unknown_0_;
        int top = layout->unknown_39_ + canvasWindow->entryBounds_a_[i].unknown_2_;
        int right = layout->unknown_38_ + canvasWindow->entryBounds_a_[i].unknown_4_;
        int bottom = layout->unknown_39_ + canvasWindow->entryBounds_a_[i].unknown_6_;
        if (left <= x && x <= right && top <= y && y <= bottom) {
            return i;
        }
    }
    return -1;
}
