#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02003f28
// Vectorised when dst and src share the same alignment: for a word x,
// (x + 0xfefefeff) & ~x & 0x80808080 is zero exactly when every byte of x is
// non-zero, so a whole word can be copied at a time until a terminator appears.
extern "C" ARM char* strcpy(char* dst, const char* src) {
    char* dstCursor = dst;
    unsigned int srcAlignment = (unsigned int)src & 3;
    unsigned int dstAlignment = (unsigned int)dst & 3;

    if (dstAlignment == srcAlignment) {
        if (srcAlignment != 0) {
            unsigned char leadingValue = *(const unsigned char*)src;
            *dst = leadingValue;
            if (leadingValue == 0) {
                return dst;
            }
            unsigned int unalignedCount = 3 - srcAlignment;
            if (unalignedCount != 0) {
                do {
                    leadingValue = *(const unsigned char*)++src;
                    *++dstCursor = leadingValue;
                    if (leadingValue == 0) {
                        return dst;
                    }
                } while (--unalignedCount);
            }
            dstCursor++;
            src++;
        }
        unsigned int srcWord = *(const unsigned int*)src;
        if (((srcWord + 0xfefefeffu) & ~srcWord & 0x80808080u) == 0) {
            dstCursor -= 4;
            unsigned int zeroByteTest;
            unsigned int invertedWord;
            for (;;) {
                dstCursor += 4;
                *(unsigned int*)dstCursor = srcWord;
                src += 4;
                srcWord = *(const unsigned int*)src;
                zeroByteTest = srcWord + 0xfefefeffu;
                invertedWord = ~srcWord;
                zeroByteTest &= invertedWord;
                if ((zeroByteTest & 0x80808080u) != 0) {
                    break;
                }
            }
            dstCursor += 4;
        }
    }

    unsigned char value = *(const unsigned char*)src;
    *dstCursor = value;
    if (value != 0) {
        do {
            value = *(const unsigned char*)++src;
            *++dstCursor = value;
        } while (value != 0);
    }
    return dst;
}
