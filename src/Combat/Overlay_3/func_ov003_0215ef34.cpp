#include <globaldefs.h>

// USA: SelectKeyboardSymbolLayout_ov003_0215ef34
extern "C" ARM int SelectKeyboardSymbolLayout_ov003_0215ef34(unsigned char* keyboard) {
    keyboard[0x1e] = 8;
    keyboard[0x20] = 0;
    return 0xb;
}
