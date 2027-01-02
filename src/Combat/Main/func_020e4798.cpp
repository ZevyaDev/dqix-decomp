#include <globaldefs.h>

extern "C" int sprintf(int, int);

struct Struct_020e4798 {
    int unknown_0_;
    int pPluralText_4_;
};

// USA: AppendPluralName_020e4798
extern "C" ARM int AppendPluralName_020e4798(int outText, struct Struct_020e4798* noun) {
    if (noun->pPluralText_4_ != 0) {
        return outText + sprintf(outText, noun->pPluralText_4_);
    }
    return outText;
}
