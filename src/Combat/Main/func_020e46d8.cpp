#include <globaldefs.h>

extern "C" int sprintf(int, int);

struct Struct_020e46d8 {
    int pSingularText_0_;
    int unknown_4_;
};

// USA: AppendSingularName_020e46d8
extern "C" ARM int AppendSingularName_020e46d8(int outText, struct Struct_020e46d8* noun) {
    if (noun->pSingularText_0_ != 0) {
        return outText + sprintf(outText, noun->pSingularText_0_);
    }
    return outText;
}
