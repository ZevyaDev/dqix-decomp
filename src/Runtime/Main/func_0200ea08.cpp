#include <globaldefs.h>

struct Struct_0200ea08_2 {
    void* pThrownObject_0_;
    void* pThrownType_4_;
    void* pDestructor_8_;
    void* unknown_c_;
    long unknown_10_;
    void* pTypeListAction_14_;
};

struct Struct_0200ea08 {
    unsigned char* pThrownType_0_;
    void* pThrownObject_4_;
    void* pDestructor_8_;
    Struct_0200ea08_2* unknown_c_;
    char* unknown_10_;
    char* unknown_14_;
    char* pFrame_18_;
};

struct Struct_0200ea08_3 {
    char* pFunctionStart_0_;
    char* unknown_4_;
    char* unknown_8_;
    void* unknown_c_;
    void* unknown_10_;
    int unknown_14_;
};

struct Struct_0200ea08_4 {
    unsigned long unknown_0_;
    unsigned long handlerOffset_4_;
    long catchRecordOffset_8_;
    char* unknown_c_;
};

extern "C" void UnwindStackToAction_0200df80(Struct_0200ea08* unwindContext, Struct_0200ea08_3* unwindInfo, char* stopAction);
extern "C" void RestoreRegistersAndJump_0200f2ec(Struct_0200ea08* unwindContext, Struct_0200ea08_3* unwindInfo, char* resumeAddress);

// USA: JumpToUnacceptedTypeHandler_0200ea08
extern "C" ARM void JumpToUnacceptedTypeHandler_0200ea08(Struct_0200ea08* unwindContext, Struct_0200ea08_3* unwindInfo,
                                  Struct_0200ea08_4* typeListAction, char* stopAction) {
    Struct_0200ea08_2* catchRecord;

#pragma exception_terminate

    UnwindStackToAction_0200df80(unwindContext, unwindInfo, stopAction);

    catchRecord = (Struct_0200ea08_2*)(unwindContext->pFrame_18_ + typeListAction->catchRecordOffset_8_);
    catchRecord->pThrownObject_0_ = unwindContext->pThrownObject_4_;
    catchRecord->pThrownType_4_ = unwindContext->pThrownType_0_;
    catchRecord->pDestructor_8_ = unwindContext->pDestructor_8_;
    catchRecord->pTypeListAction_14_ = stopAction;

    RestoreRegistersAndJump_0200f2ec(unwindContext, unwindInfo, unwindInfo->pFunctionStart_0_ + typeListAction->handlerOffset_4_);
}
