#include <globaldefs.h>

struct Struct_0200e984 { int acceptedTypeCount_0_, unknown_4_, unknown_8_; unsigned char* pAcceptedTypes_c_; };
struct Struct_0200e984_2;
struct Struct_0200ea68 { int unknown_0_[21]; };
struct Struct_0200ea68_2 {
    void* pThrownType_0_; int unknown_4_[6]; Struct_0200ea68 frameState_1c_;
};
struct Struct_0200ea68_3 {
    int pFunctionStart_0_, pUnwindData_4_; unsigned char* pAction_8_;
    int pUnwindTableStart_c_, pUnwindTableEnd_10_, unknown_14_;
};
struct Struct_0200ea68_4 { Struct_0200ea68_3 unwindInfo_0_; Struct_0200ea68_2 unwindContext_18_; };
struct Struct_0200ea68_5 { unsigned char* pAcceptedType_0_; int handlerOffset_4_, catchRecordOffset_8_; };
extern "C" int GetUnwindActionKind_0200dbdc(Struct_0200ea68_4*);
extern "C" int AdvanceToNextUnwindAction_0200dbf8(Struct_0200ea68_4*);
extern "C" unsigned char* ReadUnsignedVariableLengthInt_0200d9e4(unsigned char*, int*);
extern "C" unsigned char* ReadSignedVariableLengthInt_0200d958(unsigned char*, int*);
extern "C" int MatchThrownTypeToAcceptedType_0200eff0(void*, unsigned char*, Struct_0200e984_2*);
extern "C" int MatchThrownTypeToTypeList_0200e984(void*, Struct_0200e984*);
extern "C" void JumpToUnacceptedTypeHandler_0200ea08(Struct_0200ea68_2*, Struct_0200ea68_3*, Struct_0200e984*, unsigned char*);
extern "C" void CallExceptionFailureHandler_0200efb8();

// USA: FindMatchingCatchAction_0200ea68
extern "C" ARM unsigned char* FindMatchingCatchAction_0200ea68(Struct_0200ea68_2* unwindContext, Struct_0200ea68_3* unwindInfo, Struct_0200e984_2* typeMatch) {
    Struct_0200ea68_4 unwindState;
    Struct_0200ea68_5 catchAction;
    Struct_0200e984 typeListAction;
    unwindState.unwindInfo_0_.pFunctionStart_0_ = unwindInfo->pFunctionStart_0_;
    unwindState.unwindInfo_0_.pUnwindData_4_ = unwindInfo->pUnwindData_4_;
    unwindState.unwindInfo_0_.pAction_8_ = unwindInfo->pAction_8_;
    unwindState.unwindInfo_0_.pUnwindTableStart_c_ = unwindInfo->pUnwindTableStart_c_;
    unwindState.unwindInfo_0_.pUnwindTableEnd_10_ = unwindInfo->pUnwindTableEnd_10_;
    unwindState.unwindInfo_0_.unknown_14_ = unwindInfo->unknown_14_;
    unwindState.unwindContext_18_.pThrownType_0_ = unwindContext->pThrownType_0_;
    unwindState.unwindContext_18_.unknown_4_[0] = unwindContext->unknown_4_[0];
    unwindState.unwindContext_18_.unknown_4_[1] = unwindContext->unknown_4_[1];
    unwindState.unwindContext_18_.unknown_4_[2] = unwindContext->unknown_4_[2];
    unwindState.unwindContext_18_.unknown_4_[3] = unwindContext->unknown_4_[3];
    unwindState.unwindContext_18_.unknown_4_[4] = unwindContext->unknown_4_[4];
    unwindState.unwindContext_18_.unknown_4_[5] = unwindContext->unknown_4_[5];
    unwindState.unwindContext_18_.frameState_1c_ = unwindContext->frameState_1c_;
    int actionKind = GetUnwindActionKind_0200dbdc(&unwindState);
    for (;;) {
        switch (actionKind) {
        case 12: {
            unsigned char* catchActionBytes = unwindState.unwindInfo_0_.pAction_8_;
            catchAction.pAcceptedType_0_ = (unsigned char*)(catchActionBytes[1] | (catchActionBytes[2] << 8) | (catchActionBytes[3] << 16) | (catchActionBytes[4] << 24));
            unsigned char* encodedRecordOffset = ReadUnsignedVariableLengthInt_0200d9e4(catchActionBytes + 5, &catchAction.handlerOffset_4_);
            ReadSignedVariableLengthInt_0200d958(encodedRecordOffset, &catchAction.catchRecordOffset_8_);
            if (!MatchThrownTypeToAcceptedType_0200eff0(unwindContext->pThrownType_0_, catchAction.pAcceptedType_0_, typeMatch)) break;
            goto done;
        }
        case 15: {
            unsigned char* encodedOffsets = ReadUnsignedVariableLengthInt_0200d9e4(unwindState.unwindInfo_0_.pAction_8_ + 1, &typeListAction.acceptedTypeCount_0_);
            encodedOffsets = ReadUnsignedVariableLengthInt_0200d9e4(encodedOffsets, &typeListAction.unknown_4_);
            typeListAction.pAcceptedTypes_c_ = ReadSignedVariableLengthInt_0200d958(encodedOffsets, &typeListAction.unknown_8_);
            if (!MatchThrownTypeToTypeList_0200e984(unwindContext->pThrownType_0_, &typeListAction)) JumpToUnacceptedTypeHandler_0200ea08(unwindContext, unwindInfo, &typeListAction, unwindState.unwindInfo_0_.pAction_8_);
            break;
        }
        case 0: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 13: case 16: case 17: case 18: case 19:
            break;
        default:
            CallExceptionFailureHandler_0200efb8();
            goto done;
        }
        actionKind = AdvanceToNextUnwindAction_0200dbf8(&unwindState);
    }
done:
    return unwindState.unwindInfo_0_.pAction_8_;
}
