#include <globaldefs.h>
#include "std_library_functions.h"

// USA: func_02001ac0
extern "C" ARM void* memchr(const void* ptr, int ch, unsigned int length) {
    unsigned char* var0 = (unsigned char*)ptr;
    unsigned char var1 = (unsigned char)ch;
    if (length != 0) {
        do {
            unsigned char var2 = *var0++;
            if (var2 == var1) {
                return var0 - 1;
            }
        } while (--length != 0);
    }
    return 0;
}
