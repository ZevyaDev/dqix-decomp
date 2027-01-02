#include <globaldefs.h>

// USA: ToggleKeyboardShift_ov003_0215ee68
extern "C" ARM int ToggleKeyboardShift_ov003_0215ee68(void* keyboard) {
    unsigned char* keyboardView = (unsigned char*)keyboard;
    keyboardView[0x1e] = 1;
    keyboardView[0x20] = (keyboardView[0x20] != 0) ? 0 : 1;
    return 5;
}
