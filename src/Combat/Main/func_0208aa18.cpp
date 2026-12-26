#include <globaldefs.h>

struct Struct_0208aa18 {
    char unknown_0_[0xc];
    int fadeRed_c_;
    int fadeGreen_10_;
    int fadeBlue_14_;
};

// USA: func_0208aa18
extern "C" ARM void func_0208aa18(struct Struct_0208aa18 *arg0, int arg1, int arg2, int arg3) {
    arg0->fadeRed_c_ = arg1;
    arg0->fadeGreen_10_ = arg2;
    arg0->fadeBlue_14_ = arg3;
}
