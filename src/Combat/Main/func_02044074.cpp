#include <globaldefs.h>

struct Rect_02044074 {
    unsigned short x_0_;
    unsigned short y_2_;
    unsigned short width_4_;
    unsigned short height_6_;
};

// USA: ClearRect_02044074
extern "C" ARM void ClearRect_02044074(struct Rect_02044074* rect) {
    rect->x_0_ = 0;
    rect->y_2_ = 0;
    rect->width_4_ = 0;
    rect->height_6_ = 0;
}
