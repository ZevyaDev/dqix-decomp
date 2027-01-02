#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02004070
// Vectorised like strcpy once both pointers share an alignment, but the word loop
// only tests (w + 0xfefefeff) & 0x80808080 without the & ~w term, so a byte whose
// value is >= 0x80 also looks like a terminator and drops back to the byte compare.
extern "C" ARM int strcmp(const char* lhs, const char* rhs) {
    unsigned int lhsValue;
    unsigned int rhsValue;
    int difference;

    lhsValue = *(const unsigned char*)lhs;
    rhsValue = *(const unsigned char*)rhs;
    difference = (int)lhsValue - (int)rhsValue;
    if (difference != 0) {
        return difference;
    }

    unsigned int lhsAlignment = (unsigned int)lhs & 3;
    unsigned int rhsAlignment = (unsigned int)rhs & 3;
    if (rhsAlignment == lhsAlignment) {
        if (lhsAlignment != 0) {
            if (lhsValue == 0) {
                return 0;
            }
            unsigned int unalignedCount = 3 - lhsAlignment;
            if (unalignedCount != 0) {
                do {
                    lhsValue = *(const unsigned char*)++lhs;
                    rhsValue = *(const unsigned char*)++rhs;
                    difference = (int)lhsValue - (int)rhsValue;
                    if (difference != 0) {
                        return difference;
                    }
                    if (lhsValue == 0) {
                        return 0;
                    }
                } while (--unalignedCount);
            }
            lhs++;
            rhs++;
        }

        lhsValue = *(const unsigned int*)lhs;
        unsigned int zeroByteTest = lhsValue + 0xfefefeffu;
        unsigned int invertedWord = ~lhsValue;
        zeroByteTest &= invertedWord;
        unsigned int rhsWord = *(const unsigned int*)rhs;
        if ((zeroByteTest & 0x80808080u) == 0) {
            if (lhsValue == rhsWord) {
                do {
                    lhs += 4;
                    rhs += 4;
                    lhsValue = *(const unsigned int*)lhs;
                    rhsWord = *(const unsigned int*)rhs;
                    zeroByteTest = lhsValue + 0xfefefeffu;
                    if ((zeroByteTest & 0x80808080u) != 0) {
                        goto reload;
                    }
                } while (lhsValue == rhsWord);
            }
            lhs -= 1;
            rhs -= 1;
            goto tail;
        }

    reload:
        lhsValue = *(const unsigned char*)lhs;
        rhsValue = *(const unsigned char*)rhs;
        difference = (int)lhsValue - (int)rhsValue;
        if (difference != 0) {
            return difference;
        }
    }

tail:
    if (lhsValue == 0) {
        return 0;
    }
    do {
        lhsValue = *(const unsigned char*)++lhs;
        rhsValue = *(const unsigned char*)++rhs;
        difference = (int)lhsValue - (int)rhsValue;
        if (difference != 0) {
            return difference;
        }
    } while (lhsValue != 0);
    return 0;
}
