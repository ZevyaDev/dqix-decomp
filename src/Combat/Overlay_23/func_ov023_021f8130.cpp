#include <globaldefs.h>

struct TextWindow_0204c754;
extern "C" void ResetTextWindow_0204c754(struct TextWindow_0204c754* textWindow);

// USA: ResetMenuWindow_ov023_021f8130
extern "C" ARM void ResetMenuWindow_ov023_021f8130(void* window) {
    ResetTextWindow_0204c754((struct TextWindow_0204c754*)((char*)window + 0x20));
}
