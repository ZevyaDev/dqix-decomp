#include <globaldefs.h>

// USA: GetWideStringLength_02005aa8
extern "C" ARM int GetWideStringLength_02005aa8(unsigned short* string) {
    int length = -1;
    unsigned short character;
    do {
        character = *string++;
        length++;
    } while (character != 0);
    return length;
}
