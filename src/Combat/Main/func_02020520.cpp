#include <globaldefs.h>

struct Struct_020200c0_3 {
    int characterOffset_0_;
    short x_4_;
    short y_6_;
    short width_8_;
    short height_a_;
};

// USA: ClearCanvasRect_02020520
extern "C" ARM void ClearCanvasRect_02020520(struct Struct_020200c0_3* rect) {
    rect->characterOffset_0_ = 0;
    rect->x_4_ = 0;
    rect->y_6_ = 0;
    rect->width_8_ = 0;
    rect->height_a_ = 0;
}
