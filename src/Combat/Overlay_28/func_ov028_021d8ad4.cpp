#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void InitStaffRollTextWindow_ov028_021d8a40(void* textWindow);

// USA: ClearScrolledStaffRollRows_ov028_021d8ad4
extern "C" ARM void ClearScrolledStaffRollRows_ov028_021d8ad4(void* scroll, char* characterData) {
    unsigned int textWindow[0x38];
    char* scrollBytes = (char*)scroll;
    int unclearedScrollY = *(int*)(scrollBytes + 0x8);
    if ((unsigned int)(unclearedScrollY >> 12) < 0x20) {
        return;
    }
    InitStaffRollTextWindow_ov028_021d8a40(textWindow);
    int clearedRow = *(int*)(scrollBytes + 0x0) - *(int*)(scrollBytes + 0x8);
    clearedRow = (clearedRow >> 12) & 0xff;
    clearedRow = clearedRow >> 3;
    memset(characterData + (clearedRow << 10), 0x11111111, 0x1000);
    *(int*)(scrollBytes + 0x8) -= 0x20000;
    *(unsigned char*)(scrollBytes + 0xe) = 1;
}
