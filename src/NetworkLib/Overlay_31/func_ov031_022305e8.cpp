#include <globaldefs.h>

extern "C" int FastIntDivide(int numerator, unsigned int denominator);

struct Struct_ov031_02290ca0_16 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned short scrollY_4_;
};
extern struct Struct_ov031_02290ca0_16 gConnectionSettingsPage_ov031_02290ca0;

// USA: func_ov031_022305e8
extern "C" ARM int func_ov031_022305e8(int arg0) {
    int var0 = FastIntDivide(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 0x1d);
    return var0 + arg0;
}
