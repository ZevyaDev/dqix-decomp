#include <globaldefs.h>

struct Struct_0200f1a0_2 {
    unsigned long registers_0_[16];
    char* unknown_40_;
    unsigned long frameSize_44_;
    unsigned long unknown_48_;
    unsigned short savedRegisterMask_4c_;
    bool hasArgumentArea_4e_;
    bool unknown_4f_;
    bool unknown_50_;
};

struct Struct_0200f1a0 {
    unsigned char* unknown_0_;
    void* unknown_4_;
    void* unknown_8_;
    void* unknown_c_;
    char* unknown_10_;
    char* pStackPointer_14_;
    char* pFrame_18_;
    Struct_0200f1a0_2 frameState_1c_;
};

struct Struct_0200f1a0_3;

// USA: RestoreCallerRegisters_0200f1a0
extern "C" ARM char* RestoreCallerRegisters_0200f1a0(Struct_0200f1a0* unwindContext, Struct_0200f1a0_3* unwindInfo) {
    unsigned long frameSize, argumentAreaSize, *savedRegisterCursor;
    int i;

    frameSize = unwindContext->frameState_1c_.frameSize_44_;
    argumentAreaSize = unwindContext->frameState_1c_.hasArgumentArea_4e_ ? 16 : 0;

    savedRegisterCursor = (unsigned long*)(unwindContext->pFrame_18_ + frameSize - argumentAreaSize);
    for (i = 15; i >= 0; i--) {
        if (unwindContext->frameState_1c_.savedRegisterMask_4c_ & (1 << i))
            unwindContext->frameState_1c_.registers_0_[i] = *--savedRegisterCursor;
    }

    unwindContext->pStackPointer_14_ = unwindContext->pFrame_18_ + frameSize;

    return (char*)unwindContext->frameState_1c_.registers_0_[14];
}
