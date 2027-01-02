#include <globaldefs.h>

// KEEP-NAME: the ROM symbol is the C library name, not a func_ tag.
// USA: func_02003f28
// Vectorised when dst and src share the same alignment: for a word x,
// (x + 0xfefefeff) & ~x & 0x80808080 is zero exactly when every byte of x is
// non-zero, so a whole word can be copied at a time until a terminator appears.
extern "C" ARM char* strcpy(char* dst, const char* src) {
    char* var0 = dst;
    unsigned int var1 = (unsigned int)src & 3;
    unsigned int var2 = (unsigned int)dst & 3;

    if (var2 == var1) {
        if (var1 != 0) {
            unsigned char var3 = *(const unsigned char*)src;
            *dst = var3;
            if (var3 == 0) {
                return dst;
            }
            unsigned int var4 = 3 - var1;
            if (var4 != 0) {
                do {
                    var3 = *(const unsigned char*)++src;
                    *++var0 = var3;
                    if (var3 == 0) {
                        return dst;
                    }
                } while (--var4);
            }
            var0++;
            src++;
        }
        unsigned int var5 = *(const unsigned int*)src;
        if (((var5 + 0xfefefeffu) & ~var5 & 0x80808080u) == 0) {
            var0 -= 4;
            unsigned int var6;
            unsigned int var7;
            for (;;) {
                var0 += 4;
                *(unsigned int*)var0 = var5;
                src += 4;
                var5 = *(const unsigned int*)src;
                var6 = var5 + 0xfefefeffu;
                var7 = ~var5;
                var6 &= var7;
                if ((var6 & 0x80808080u) != 0) {
                    break;
                }
            }
            var0 += 4;
        }
    }

    unsigned char var8 = *(const unsigned char*)src;
    *var0 = var8;
    if (var8 != 0) {
        do {
            var8 = *(const unsigned char*)++src;
            *++var0 = var8;
        } while (var8 != 0);
    }
    return dst;
}
