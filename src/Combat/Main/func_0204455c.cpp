#include <globaldefs.h>

struct Struct_0204455c {
    char unknown_0_[0xa8];
    short width_a8_;
    short height_aa_;
    short tileX_ac_;
};

// USA: GetNextPageMarkerPosition_0204455c
extern "C" ARM void GetNextPageMarkerPosition_0204455c(void* window, short* outX, short* outY) {
    if (window == 0) return;
    struct Struct_0204455c* textWindow = (struct Struct_0204455c*)window;
    short width = textWindow->width_a8_;
    short left = textWindow->tileX_ac_;
    short height = textWindow->height_aa_;
    width <<= 3;
    left <<= 3;
    height <<= 3;
    *outX = left + (width >> 1);
    *outY = height - 10;
}
