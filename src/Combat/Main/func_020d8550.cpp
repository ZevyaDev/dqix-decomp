#include <globaldefs.h>

// USA: LowercaseChar_020d8550
extern "C" ARM signed char LowercaseChar_020d8550(int character) {
    int isUppercase = (character & 0xff) >= 'A' && (character & 0xff) <= 'Z';
    if (isUppercase) {
        character += 0x20;
    }
    return character;
}
