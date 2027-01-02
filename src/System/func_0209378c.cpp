#include <globaldefs.h>

#include "NitroSDK/Graphics.h"

// USA: GetOBJCharBoundaryShift_0209378c
extern "C" ARM int GetOBJCharBoundaryShift_0209378c(int isSubScreen) {
    unsigned int displayControl;
    if (isSubScreen == 0)
        displayControl = DISPCNT & 0x00300010;
    else
        displayControl = DISPCNTSUB & 0x00300010;

    int charBoundaryShift = 0;
    switch (displayControl) {
        case 0x00000010: charBoundaryShift = 5; break;
        case 0x00100010: charBoundaryShift = 6; break;
        case 0x00200010: charBoundaryShift = 7; break;
    }
    return charBoundaryShift;
}
