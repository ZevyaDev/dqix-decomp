#include <globaldefs.h>

struct Struct_0206dec8 {
    unsigned char chapter_0_;
    unsigned char step_1_;
    unsigned char subStep_2_;
    char unknown_3_[0x19];
};

// USA: func_0206dec8
extern "C" ARM void func_0206dec8(Struct_0206dec8* arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3, unsigned char arg4) {
    arg0[arg1].chapter_0_ = arg2;
    arg0[arg1].step_1_ = arg3;
    arg0[arg1].subStep_2_ = arg4;
}
