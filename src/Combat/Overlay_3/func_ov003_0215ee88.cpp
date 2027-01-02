#include <globaldefs.h>

// USA: SelectKeyboardLetterLayout_ov003_0215ee88
extern "C" ARM int SelectKeyboardLetterLayout_ov003_0215ee88(unsigned char* keyboard) {
    keyboard[0x1e] = 1;
    keyboard[0x20] = 0;
    return 6;
}
