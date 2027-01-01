#include <globaldefs.h>

struct MenuLayout_0207fdcc_2;

extern "C" unsigned char* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);

// USA: IsMenuLayoutTextWindowOpen_020811e8
extern "C" ARM int IsMenuLayoutTextWindowOpen_020811e8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId) {
    unsigned char* window = FindMenuLayoutWindow_02081da8(menuLayout, windowId);
    if (window != NULL) {
        return IsTextWindowOpen_0204c7e0(window) != 0;
    }
    return 0;
}
