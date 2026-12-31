#include <globaldefs.h>

struct Struct_0200ec44_2 {
    void* pThrownObject_0_;
    void* pThrownType_4_;
    void* pDestructor_8_;
    void* pAdjustedObject_c_;
    long adjustedPointer_10_;
    void* unknown_14_;
};

struct Struct_0200ec44 {
    unsigned char* pThrownType_0_;
    void* pThrownObject_4_;
    void* pDestructor_8_;
    Struct_0200ec44_2* unknown_c_;
    char* unknown_10_;
    char* unknown_14_;
    char* pFrame_18_;
};

// USA: FillCatchRecord_0200ec44
extern "C" ARM void FillCatchRecord_0200ec44(Struct_0200ec44* unwindContext, long catchRecordOffset, long caughtObjectOffset) {
    Struct_0200ec44_2* catchRecord = (Struct_0200ec44_2*)(unwindContext->pFrame_18_ + catchRecordOffset);

    catchRecord->pThrownObject_0_ = unwindContext->pThrownObject_4_;
    catchRecord->pThrownType_4_ = unwindContext->pThrownType_0_;
    catchRecord->pDestructor_8_ = unwindContext->pDestructor_8_;

    if (*unwindContext->pThrownType_0_ == '*') {
        catchRecord->pAdjustedObject_c_ = &catchRecord->adjustedPointer_10_;
        catchRecord->adjustedPointer_10_ = *(long*)unwindContext->pThrownObject_4_ + caughtObjectOffset;
    } else {
        catchRecord->pAdjustedObject_c_ = (char*)unwindContext->pThrownObject_4_ + caughtObjectOffset;
    }
}
