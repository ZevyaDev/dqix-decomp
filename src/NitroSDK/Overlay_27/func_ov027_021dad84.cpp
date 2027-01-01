#include <globaldefs.h>

// USA: GetWideStringLength_ov027_021dad84
extern "C" ARM int GetWideStringLength_ov027_021dad84(unsigned short *string) {
    unsigned short character = *string++;
    int length = 0;
    if (character != 0) {
        do {
            length++;
            character = *string++;
        } while (character != 0);
    }
    return length;
}
