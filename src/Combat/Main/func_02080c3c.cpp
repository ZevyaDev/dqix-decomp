#include <globaldefs.h>

struct MenuLayout_0207fdcc_2;
struct TextWindow_0207fdcc { char unknown_0_[0xc5]; unsigned char unknown_c5_; };
extern "C" struct TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);

// USA: IsMenuLayoutWindowShown_02080c3c
extern "C" ARM int IsMenuLayoutWindowShown_02080c3c(struct MenuLayout_0207fdcc_2* menuLayout, int windowId) {
    struct TextWindow_0207fdcc* window = FindMenuLayoutWindow_02081da8(menuLayout, windowId);
    if (window != NULL) {
        return (window->unknown_c5_ & 0x20) == 0;
    }
    return 0;
}
