#include <globaldefs.h>

extern "C" void CloseBank_ov003_02168324(int bank);
extern "C" void FreeBankTask_ov003_0217e36c(void* task);

struct Struct_ov003_0217e5b0 {
    unsigned char unknown_0_;
    unsigned char isFinished_1_;
    char unknown_2_[0x1e];
    int pBank_20_;
};

// USA: EndBankTask_ov003_0217e5b0
extern "C" ARM void EndBankTask_ov003_0217e5b0(struct Struct_ov003_0217e5b0* task) {
    if (task->pBank_20_ != 0) {
        CloseBank_ov003_02168324(task->pBank_20_);
    }
    FreeBankTask_ov003_0217e36c(task);
    task->isFinished_1_ = 1;
}
