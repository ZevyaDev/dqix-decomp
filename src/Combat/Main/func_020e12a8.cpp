#include <globaldefs.h>

struct Struct_020e12a8 {
    short unknown_0_;
    short unknown_2_;
    short unknown_4_;
    short unknown_6_;
};

// USA: SetEntryBounds_020e12a8
extern "C" ARM void SetEntryBounds_020e12a8(struct Struct_020e12a8* bounds, short left, short top, short right, short bottom) {
    bounds->unknown_0_ = left;
    bounds->unknown_2_ = top;
    bounds->unknown_4_ = right;
    bounds->unknown_6_ = bottom;
}
