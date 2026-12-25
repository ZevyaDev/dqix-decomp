#include <globaldefs.h>

struct Struct_ov031_0223cb34 { unsigned short xOrWidth_0_, yOrHeight_2_; };
struct Struct_ov031_0223cb34_2 { unsigned short left_0_, top_2_, right_4_, bottom_6_; };

// USA: MakeTouchRect_ov031_0223cb34
extern "C" ARM void MakeTouchRect_ov031_0223cb34(Struct_ov031_0223cb34* position, Struct_ov031_0223cb34* size, Struct_ov031_0223cb34_2* rect) {
    rect->left_0_ = position->xOrWidth_0_;
    rect->top_2_ = position->yOrHeight_2_;
    rect->right_4_ = position->xOrWidth_0_ + size->xOrWidth_0_;
    rect->bottom_6_ = position->yOrHeight_2_ + size->yOrHeight_2_;
}
