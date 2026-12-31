#include <globaldefs.h>

extern "C" void CloseBank_ov003_02168324(int bank);
extern "C" void FreeBankTask_ov003_0217e36c(void* task);

struct Struct_ov003_0217e5b0 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[0x1e];
    int pBank_20_;
};

// USA: func_ov003_0217e5b0
extern "C" ARM void func_ov003_0217e5b0(struct Struct_ov003_0217e5b0* arg0) {
    if (arg0->pBank_20_ != 0) {
        CloseBank_ov003_02168324(arg0->pBank_20_);
    }
    FreeBankTask_ov003_0217e36c(arg0);
    arg0->unknown_1_ = 1;
}
