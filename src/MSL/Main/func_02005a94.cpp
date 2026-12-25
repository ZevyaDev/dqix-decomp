#include <globaldefs.h>

extern "C" int ParseIntegerInBase_020059cc(void* string, int outEnd, int numberBase);

// USA: ParseDecimal_02005a94
extern "C" ARM int ParseDecimal_02005a94(void* string) {
    return ParseIntegerInBase_020059cc(string, 0, 0xa);
}
