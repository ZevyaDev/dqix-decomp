#include <globaldefs.h>

struct Struct_0200eca0_2 {
    const char* pThrownType_0_;
    void* unknown_4_;
    unsigned int unknown_8_;
    void* pCatchRecord_c_;
    unsigned int codeAddress_10_;
    void* unknown_14_;
    void* unknown_18_;
};

struct Struct_0200eca0 {
    unsigned int pFunctionStart_0_;
    void* pUnwindData_4_;
    void* unknown_8_;
    void* unknown_c_;
    void* unknown_10_;
    unsigned int unknown_14_;
};

struct Struct_0200eca0_3 {
    int caughtObjectOffset_0_;
    const char* pAcceptedType_4_;
    int catchBlockOffset_8_;
    int catchRecordOffset_c_;
};

extern "C" void* FindUnwindInfo_0200dad4(unsigned int, Struct_0200eca0*);
extern "C" void CallExceptionFailureHandler_0200efb8();
extern "C" void SetUpFrameFromUnwindData_0200f1fc(Struct_0200eca0_2*, Struct_0200eca0*);
extern "C" void* RestoreCaughtException_0200e830(Struct_0200eca0_2*, Struct_0200eca0*);
extern "C" unsigned char* FindMatchingCatchAction_0200ea68(Struct_0200eca0_2*, Struct_0200eca0*, Struct_0200eca0_3*);
extern "C" void* ReadUnsignedVariableLengthInt_0200d9e4(void*, int*);
extern "C" void* ReadSignedVariableLengthInt_0200d958(void*, int*);
extern "C" void UnwindStackToAction_0200df80(Struct_0200eca0_2*, Struct_0200eca0*, unsigned char*);
extern "C" void FillCatchRecord_0200ec44(Struct_0200eca0_2*, int, int);
extern "C" void RestoreRegistersAndJump_0200f2ec(Struct_0200eca0_2*, Struct_0200eca0*, unsigned int);

// USA: func_0200eca0
// KEEP-NAME
extern "C" ARM void func_0200eca0(Struct_0200eca0_2* arg0) {
    Struct_0200eca0 var0;
    Struct_0200eca0_3 var1;
    FindUnwindInfo_0200dad4(arg0->codeAddress_10_, &var0);
    if (!var0.pUnwindData_4_) CallExceptionFailureHandler_0200efb8();
    SetUpFrameFromUnwindData_0200f1fc(arg0, &var0);
    if (arg0->pThrownType_0_) arg0->pCatchRecord_c_ = 0;
    else {
        arg0->pCatchRecord_c_ = RestoreCaughtException_0200e830(arg0, &var0);
        if (!arg0->pCatchRecord_c_) CallExceptionFailureHandler_0200efb8();
    }
    unsigned char* var2 = FindMatchingCatchAction_0200ea68(arg0, &var0, &var1);
    var1.pAcceptedType_4_ = (const char*)(var2[1] | var2[2] << 8 | var2[3] << 16 | var2[4] << 24);
    void* var3 = ReadUnsignedVariableLengthInt_0200d9e4(var2 + 5, &var1.catchBlockOffset_8_);
    ReadSignedVariableLengthInt_0200d958(var3, &var1.catchRecordOffset_c_);
    UnwindStackToAction_0200df80(arg0, &var0, var2);
    FillCatchRecord_0200ec44(arg0, var1.catchRecordOffset_c_, var1.caughtObjectOffset_0_);
    RestoreRegistersAndJump_0200f2ec(arg0, &var0, var0.pFunctionStart_0_ + var1.catchBlockOffset_8_);
}
