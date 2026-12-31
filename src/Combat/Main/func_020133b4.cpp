#include <globaldefs.h>

// USA: SetBMDJEntryAlphaEnabled_020133b4
extern "C" ARM void SetBMDJEntryAlphaEnabled_020133b4(void* entry, int isAlphaEnabled) {
    int alphaByte = ((signed char*)entry)[4];
    if (isAlphaEnabled) {
        alphaByte |= 0x80;
    } else {
        alphaByte &= ~0x80;
    }
    ((unsigned char*)entry)[4] = alphaByte;
}
