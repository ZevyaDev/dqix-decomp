#include <globaldefs.h>
#include "std_library_functions.h"

// USA: func_02001ac0
extern "C" ARM void* memchr(const void* ptr, int ch, unsigned int length) {
    unsigned char* position = (unsigned char*)ptr;
    unsigned char soughtByte = (unsigned char)ch;
    if (length != 0) {
        do {
            unsigned char currentByte = *position++;
            if (currentByte == soughtByte) {
                return position - 1;
            }
        } while (--length != 0);
    }
    return 0;
}
