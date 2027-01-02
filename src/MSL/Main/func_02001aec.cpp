#include <globaldefs.h>
#include "std_library_functions.h"

// USA: CompareBytes_02001aec
extern "C" ARM int memcmp(const void* lhs, const void* rhs, unsigned int length) {
    const unsigned char* left = (const unsigned char*)lhs;
    const unsigned char* right = (const unsigned char*)rhs;
    unsigned int count = length;
    if (count != 0) {
        do {
            if (*left++ != *right++) {
                return (left[-1] < right[-1]) ? -1 : 1;
            }
        } while (--count != 0);
    }
    return 0;
}
