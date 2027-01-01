#include <globaldefs.h>

#define INT_MAX 0x7fffffff
#define ERANGE  34
#define LDBL_MIN 2.2250738585072014e-308
#define LDBL_MAX 1.7976931348623157e+308

typedef struct {
    char* pNextCharacter_0_;
    int unknown_4_;
} Struct_020054f4;

extern "C" int ReadOrPutBackStringCharacter_02003d58(void* stringReader, int character, int operation);
extern "C" long double ParseDoubleFromReader_020042a8(int maxLength, int (*readOrPutBackCharacter)(void*, int, int), void* stringReader,
                                     int* outParsedLength, int* outIsOutOfRange);
extern "C" double GetAbsoluteValue_02008f3c(double value);
extern int gErrorNumber_020f3390;

// USA: func_020054f4
extern "C" ARM long double func_020054f4(const char* arg0, char** arg1) {
    long double var0, var1;
    int var2, var3;
    Struct_020054f4 var4;

    var4.pNextCharacter_0_ = (char*)arg0;
    var4.unknown_4_ = 0;

    var0 = ParseDoubleFromReader_020042a8(INT_MAX, &ReadOrPutBackStringCharacter_02003d58, (void*)&var4, &var2, &var3);

    if (arg1)
        *arg1 = (char*)arg0 + var2;

    var1 = GetAbsoluteValue_02008f3c(var0);

    if (var3 || (var0 != 0.0 && (var1 < LDBL_MIN || var1 > LDBL_MAX)))
        gErrorNumber_020f3390 = ERANGE;

    return var0;
}
