#include <globaldefs.h>

extern "C" void* ReadUnsignedVariableLengthInt_0200d9e4(void* encodedValue, int* decodedValue);

struct Struct_0200f1fc_2 {
    char unknown_0_[4];
    unsigned char* pUnwindData_4_;
};

struct Struct_0200f1fc {
    char unknown_0_[0x14];
    int pStackPointer_14_;
    int pFrame_18_;
    char unknown_1c_[0x38 - 0x1c];
    int savedRegister7_38_;
    char unknown_3c_[0x48 - 0x3c];
    int savedRegister11_48_;
    char unknown_4c_[0x60 - 0x4c];
    int frameSize_60_;
    int stackPointerOffset_64_;
    unsigned short savedRegisterMask_68_;
    unsigned char hasArgumentArea_6a_;
    unsigned char hasFrameRegister_6b_;
    unsigned char isFrameRegister7_6c_;
};

// USA: SetUpFrameFromUnwindData_0200f1fc
extern "C" ARM void SetUpFrameFromUnwindData_0200f1fc(Struct_0200f1fc* unwindContext, Struct_0200f1fc_2* unwindInfo) {
    unsigned char* unwindData = unwindInfo->pUnwindData_4_;
    unsigned char frameFlags = unwindData[0];
    int frameRegisterFlag = frameFlags & 0x40;
    unwindContext->hasFrameRegister_6b_ = frameRegisterFlag ? 1 : 0;
    unwindContext->hasArgumentArea_6a_ = (frameFlags & 0x20) ? 1 : 0;
    int register7Flag = frameFlags & 0x80;
    unwindContext->isFrameRegister7_6c_ = register7Flag ? 1 : 0;
    unsigned char savedRegisterBits = unwindData[1];
    unsigned char* encodedSizes = unwindData + 2;
    unwindContext->savedRegisterMask_68_ = savedRegisterBits << 4;
    unwindContext->savedRegisterMask_68_ = unwindContext->savedRegisterMask_68_ | 0x4000;
    encodedSizes = (unsigned char*)ReadUnsignedVariableLengthInt_0200d9e4(encodedSizes, &unwindContext->frameSize_60_);
    if (frameRegisterFlag != 0) {
        ReadUnsignedVariableLengthInt_0200d9e4(encodedSizes, &unwindContext->stackPointerOffset_64_);
    }
    if (frameRegisterFlag != 0) {
        if (register7Flag != 0) {
            unwindContext->pFrame_18_ = unwindContext->savedRegister7_38_;
        } else {
            unwindContext->pFrame_18_ = unwindContext->savedRegister11_48_;
        }
    } else {
        unwindContext->pFrame_18_ = unwindContext->pStackPointer_14_;
    }
}
