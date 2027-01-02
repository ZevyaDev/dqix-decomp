#include <globaldefs.h>

extern "C" int ParseDecimal_02005a94(signed char*);

// USA: ParseFirstNumber_02068200
extern "C" ARM int ParseFirstNumber_02068200(signed char* text) {
    while (*text != 0) {
        if (*text >= 0x30 && *text <= 0x39)
            return ParseDecimal_02005a94(text);
        text++;
    }
    return 0;
}
