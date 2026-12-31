#include <globaldefs.h>

struct Struct_0200d958_2 {
    void* unknown_0_;
    void* unknown_4_;
    void* unknown_8_;
    void* unknown_c_;
    long unknown_10_;
    void* unknown_14_;
};

struct Struct_0200d958 {
    unsigned long unknown_0_[16];
    char* unknown_40_;
    unsigned long unknown_44_;
    unsigned long unknown_48_;
    unsigned short unknown_4c_;
    bool unknown_4e_;
    bool unknown_4f_;
    bool unknown_50_;
};

struct Struct_0200d958_3 {
    unsigned char* unknown_0_;
    void* unknown_4_;
    void* unknown_8_;
    Struct_0200d958_2* unknown_c_;
    char* unknown_10_;
    char* unknown_14_;
    char* unknown_18_;
    Struct_0200d958 unknown_1c_;
};

struct Struct_0200dbf8 {
    char* unknown_0_;
    char* pUnwindData_4_;
    char* pAction_8_;
    void* unknown_c_;
    void* unknown_10_;
    int unknown_14_;
};

struct Struct_0200dbf8_2 {
    Struct_0200dbf8 unwindInfo_0_;
    Struct_0200d958_3 unwindContext_18_;
};

struct Struct_0200d958_4 {
    long unknown_0_;
    unsigned long vttAddress_4_;
};

extern "C" char* RestoreCallerRegisters_0200f1a0(Struct_0200d958_3* unwindContext, Struct_0200dbf8* unwindInfo);
extern "C" void FindUnwindInfo_0200dad4(char* codeAddress, Struct_0200dbf8* unwindInfo);
extern "C" void SetUpFrameFromUnwindData_0200f1fc(Struct_0200d958_3* unwindContext, Struct_0200dbf8* unwindInfo);
extern "C" char* ReadSignedVariableLengthInt_0200d958(char* encodedValue, long* decodedValue);
extern "C" char* ReadUnsignedVariableLengthInt_0200d9e4(char* encodedValue, unsigned long* decodedValue);

static inline char* inline_0200dbf8(char* arg0) {
    long var0;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_2(char* arg0) {
    long var0, var1;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_3(char* arg0) {
    long var0;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_4(char* arg0) {
    long var0;
    unsigned long var1, var2;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0, &var1);
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0, &var2);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_5(char* arg0) {
    long var0, var1;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_6(char* arg0) {
    long var0, var1;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_7(char* arg0) {
    long var0, var1, var2;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var2);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_8(char* arg0) {
    long var0, var1;
    unsigned long var2, var3;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0, &var2);
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0, &var3);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_9(char* arg0) {
    long var0;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_10(char* arg0) {
    long var0, var1;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_11(char* arg0) {
    unsigned long var0;
    long var1;
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0 + 5, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    return arg0;
}

static inline char* inline_0200dbf8_12(char* arg0) {
    long var0;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    return arg0;
}

static inline char* inline_0200dbf8_13(char* arg0) {
    unsigned long var0, var1;
    long var2;
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0 + 1, &var0);
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0, &var1);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var2);
    return arg0 + var0 * sizeof(void*);
}

static inline char* inline_0200dbf8_14(char* arg0) {
    long var0, var1;
    Struct_0200d958_4 var2;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var1);
    var2.vttAddress_4_ = arg0[0] | (arg0[1] << 8) | (arg0[2] << 16) | (arg0[3] << 24);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 4, &var2.unknown_0_);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_15(char* arg0) {
    long var0, var1, var2, var3;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var2);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var1);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0, &var3);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_16(char* arg0) {
    long var0, var1;
    unsigned long var2;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var1);
    arg0 = ReadUnsignedVariableLengthInt_0200d9e4(arg0, &var2);
    return arg0 + 4;
}

static inline char* inline_0200dbf8_17(char* arg0) {
    long var0;
    arg0 = ReadSignedVariableLengthInt_0200d958(arg0 + 1, &var0);
    return arg0;
}

static inline void inline_0200dbf8_18(Struct_0200dbf8* arg0) {
    long var0;
    ReadSignedVariableLengthInt_0200d958(arg0->pAction_8_ + 1, &var0);
    arg0->pAction_8_ += var0;
}

// USA: AdvanceToNextUnwindAction_0200dbf8
extern "C" ARM unsigned char AdvanceToNextUnwindAction_0200dbf8(Struct_0200dbf8_2* unwindState) {
    char* action;
    unsigned char actionBits;

    for (;;) {
        if ((action = unwindState->unwindInfo_0_.pAction_8_) == 0 || ((actionBits = *action) & 0x80) != 0) {
            FindUnwindInfo_0200dad4(RestoreCallerRegisters_0200f1a0(&unwindState->unwindContext_18_, &unwindState->unwindInfo_0_), &unwindState->unwindInfo_0_);
            if (unwindState->unwindInfo_0_.pUnwindData_4_ == 0)
                return 0xff;
            SetUpFrameFromUnwindData_0200f1fc(&unwindState->unwindContext_18_, &unwindState->unwindInfo_0_);
            if (unwindState->unwindInfo_0_.pAction_8_ != 0)
                break;
        } else {
            switch (actionBits & 0x1f) {
                case 2: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8(action); break;
                case 3: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_2(action); break;
                case 4: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_3(action); break;
                case 5: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_4(action); break;
                case 6: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_5(action); break;
                case 7: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_6(action); break;
                case 8: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_7(action); break;
                case 9: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_8(action); break;
                case 10: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_9(action); break;
                case 11: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_10(action); break;
                case 12: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_11(action); break;
                case 13: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_12(action); break;
                case 15: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_13(action); break;
                case 16: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_14(action); break;
                case 17: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_15(action); break;
                case 18: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_16(action); break;
                case 19: unwindState->unwindInfo_0_.pAction_8_ = inline_0200dbf8_17(action); break;
                default:
                    return 0xff;
            }
            break;
        }
    }

    while ((actionBits = *unwindState->unwindInfo_0_.pAction_8_ & 0x1f) == 1)
        inline_0200dbf8_18(&unwindState->unwindInfo_0_);
    return actionBits;
}
