#include <globaldefs.h>

struct Struct_0204c87c;
extern "C" void FillTextWindowScreenData_0204e998(struct Struct_0204c87c* textWindow);
extern "C" void RedrawTextWindowPageNumber_02050100(void* textWindow, int isVRAMUpdated);

// USA: UpdateTextWindow_0204c87c
extern "C" ARM void UpdateTextWindow_0204c87c(unsigned char* textWindow) {
    if (!(textWindow[0xc5] & 1)) return;
    int state = *(int*)(textWindow + 0x9c);
    switch (state) {
        case 0:
        case 3:
        default:
            break;
        case 1:
            *(short*)(textWindow + 0xc0) = *(short*)(textWindow + 0xaa);
            *(int*)(textWindow + 0x9c) = *(int*)(textWindow + 0x9c) + 1;
            FillTextWindowScreenData_0204e998((struct Struct_0204c87c*)textWindow);
            break;
        case 2:
            FillTextWindowScreenData_0204e998((struct Struct_0204c87c*)textWindow);
            break;
        case 4:
            *(int*)(textWindow + 0x9c) = 3;
            break;
    }
    RedrawTextWindowPageNumber_02050100(textWindow, 1);
}
