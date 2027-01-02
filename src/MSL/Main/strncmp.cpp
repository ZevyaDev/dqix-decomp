#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02004184
extern "C" ARM int strncmp(const char* lhs, const char* rhs, unsigned int count) {
    if (count != 0) {
        do {
            unsigned char var0 = (unsigned char)*rhs++;
            unsigned char var1 = (unsigned char)*lhs++;
            if (var1 != var0) {
                return (int)var1 - (int)var0;
            }
            if (var1 == 0) {
                break;
            }
        } while (--count);
    }
    return 0;
}
