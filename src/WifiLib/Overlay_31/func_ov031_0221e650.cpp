#include <globaldefs.h>


// USA: GetStringLength_ov031_0221e650
extern "C" THUMB int GetStringLength_ov031_0221e650(const char* string) {
    int length = 0;
    if (string[length] != 0) {
        do {
            length++;
        } while (string[length] != 0);
    }
    return length;
}
