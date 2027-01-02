#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02004184
extern "C" ARM int strncmp(const char* lhs, const char* rhs, unsigned int count) {
    if (count != 0) {
        do {
            unsigned char rhsValue = (unsigned char)*rhs++;
            unsigned char lhsValue = (unsigned char)*lhs++;
            if (lhsValue != rhsValue) {
                return (int)lhsValue - (int)rhsValue;
            }
            if (lhsValue == 0) {
                break;
            }
        } while (--count);
    }
    return 0;
}
