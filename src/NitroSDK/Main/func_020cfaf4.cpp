#include <globaldefs.h>

struct Struct_020cfaf4 {
    int hour_0_;
    int minute_4_;
    int second_8_;
};

// USA: func_020cfaf4
extern "C" ARM void func_020cfaf4(struct Struct_020cfaf4* arg0, int arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 86399) arg1 = 86399;
    arg0->second_8_ = arg1 % 60;
    arg1 /= 60;
    arg0->minute_4_ = arg1 % 60;
    arg1 /= 60;
    arg0->hour_0_ = arg1;
}
