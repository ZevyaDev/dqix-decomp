#include <globaldefs.h>

struct Struct_0200e830 {
    void* pThrownObject_0_;
    void* pThrownType_4_;
    void* unknown_8_;
    void* unknown_c_;
    long unknown_10_;
    void* unknown_14_;
};

struct Struct_0200d958_13 {
    unsigned long unknown_0_[16];
    char* unknown_40_;
    unsigned long unknown_44_;
    unsigned long unknown_48_;
    unsigned short unknown_4c_;
    bool unknown_4e_;
    bool unknown_4f_;
    bool unknown_50_;
};

struct Struct_0200e830_2 {
    unsigned char* pThrownType_0_;
    void* pThrownObject_4_;
    void* pDestructor_8_;
    Struct_0200e830* pCatchRecord_c_;
    char* unknown_10_;
    char* unknown_14_;
    char* pFrame_18_;
    Struct_0200d958_13 unknown_1c_;
};

struct Struct_0200e830_3 {
    char* unknown_0_;
    char* unknown_4_;
    char* pAction_8_;
    void* unknown_c_;
    void* unknown_10_;
    int unknown_14_;
};

struct Struct_0200e830_4 {
    Struct_0200e830_3 unwindInfo_0_;
    Struct_0200e830_2 unwindContext_18_;
};

extern "C" unsigned char GetUnwindActionKind_0200dbdc(const Struct_0200e830_4* unwindState);
extern "C" unsigned char AdvanceToNextUnwindAction_0200dbf8(Struct_0200e830_4* unwindState);
extern "C" char* ReadSignedVariableLengthInt_0200d958(char* encodedValue, long* decodedValue);

// USA: RestoreCaughtException_0200e830
extern "C" ARM Struct_0200e830* RestoreCaughtException_0200e830(Struct_0200e830_2* unwindContext, Struct_0200e830_3* unwindInfo) {
    Struct_0200e830_4 unwindState;
    unsigned char actionKind;
    Struct_0200e830* catchRecord;
    long catchRecordOffset;

    unwindState.unwindInfo_0_ = *unwindInfo;
    unwindState.unwindContext_18_ = *unwindContext;
    for (actionKind = GetUnwindActionKind_0200dbdc(&unwindState);; actionKind = AdvanceToNextUnwindAction_0200dbf8(&unwindState)) {
        switch (actionKind) {
            case 13:
                break;

            case 0:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 15:
            case 16:
            case 17:
            case 18:
                continue;

            case 14:
            default:
                return 0;
        }
        break;
    }

    ReadSignedVariableLengthInt_0200d958(unwindState.unwindInfo_0_.pAction_8_ + 1, &catchRecordOffset);
    catchRecord = (Struct_0200e830*)(unwindState.unwindContext_18_.pFrame_18_ + catchRecordOffset);
    unwindContext->pThrownType_0_ = (unsigned char*)catchRecord->pThrownType_4_;
    unwindContext->pThrownObject_4_ = catchRecord->pThrownObject_0_;
    unwindContext->pDestructor_8_ = 0;
    unwindContext->pCatchRecord_c_ = catchRecord;

    return catchRecord;
}
