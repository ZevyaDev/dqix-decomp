// USA: SetShopWindowCursorMarkIfRequested_ov003_0217451c
#include <globaldefs.h>
#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif

struct MenuLayout_0207fdcc_2;
extern "C" void SetMenuLayoutWindowCursorMark_02081ea4(struct MenuLayout_0207fdcc_2* menuLayout, int windowId, int hasCursorMark);

extern "C" ARM void SetShopWindowCursorMarkIfRequested_ov003_0217451c(char* shop) {
    short cursorMarkWindowId = *(short*)(shop + 0xf00 + R(0x78, 0xfc));
    if (cursorMarkWindowId < 0) return;
    SetMenuLayoutWindowCursorMark_02081ea4(*(struct MenuLayout_0207fdcc_2**)(shop + R(0x818, 0x89c)), cursorMarkWindowId, 1);
    *(short*)(shop + 0xf00 + R(0x78, 0xfc)) = -1;
}
