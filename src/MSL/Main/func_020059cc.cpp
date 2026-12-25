#include <globaldefs.h>

struct Struct_02003d58 {
    char* pNextCharacter_0_;
    int isAtEnd_4_;
};

extern "C" int func_02003d58(Struct_02003d58* arg0, int arg1, int arg2);
extern "C" unsigned long func_020055e4(int arg0, int arg1,
                                       int (*arg2)(Struct_02003d58*, int, int),
                                       Struct_02003d58* arg3, int* arg4,
                                       int* arg5, int* arg6);

extern int gErrorNumber_020f3390;

// USA: ParseIntegerInBase_020059cc
extern "C" ARM long ParseIntegerInBase_020059cc(const char* string, char** outEnd, int numberBase) {
    unsigned long value;
    int parsedLength, isNegative, hasOverflowed;
    Struct_02003d58 stringReader;

    stringReader.pNextCharacter_0_ = (char*)string;
    stringReader.isAtEnd_4_ = 0;

    value = func_020055e4(numberBase, 0x7fffffff, func_02003d58, &stringReader, &parsedLength, &isNegative, &hasOverflowed);

    if (outEnd)
        *outEnd = (char*)string + parsedLength;

    if (hasOverflowed || (!isNegative && value > 0x7fffffff) || (isNegative && value > 0x80000000)) {
        value = isNegative ? 0x80000000 : 0x7fffffff;
        gErrorNumber_020f3390 = 0x22;
    } else if (isNegative) {
        value = -value;
    }

    return value;
}
