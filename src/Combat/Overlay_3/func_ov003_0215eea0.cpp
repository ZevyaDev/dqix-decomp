#include <globaldefs.h>

// USA: SelectKeyboardAccentLayout_ov003_0215eea0
extern "C" ARM int SelectKeyboardAccentLayout_ov003_0215eea0(unsigned char* keyboard) {
    keyboard[0x1e] = 4;
    keyboard[0x20] = 0;
    return 7;
}
