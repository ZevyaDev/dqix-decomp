#include <globaldefs.h>

struct Struct_ov028_021d987c {
    short rowNumber_0_;
    unsigned short height_2_;
    unsigned int textStyle_4_;
    unsigned int pText_8_;
};

// USA: InitStaffRollLine_ov028_021d987c
extern "C" ARM void InitStaffRollLine_ov028_021d987c(struct Struct_ov028_021d987c* line) {
    line->rowNumber_0_ = -1;
    line->height_2_ = 0;
    line->textStyle_4_ = 0;
    line->pText_8_ = 0;
}
