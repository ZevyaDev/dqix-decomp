#include <globaldefs.h>

struct Struct_02066a6c_4 {
    char unknown_0_[0xc];
    int x_c_;
    int y_10_;
    short z_14_;
};

// USA: SetGlyphSlotPosition_02066ce0
extern "C" ARM void SetGlyphSlotPosition_02066ce0(struct Struct_02066a6c_4* glyphSlot, int x, int y, short z) {
    glyphSlot->x_c_ = x;
    glyphSlot->y_10_ = y;
    glyphSlot->z_14_ = z;
}
