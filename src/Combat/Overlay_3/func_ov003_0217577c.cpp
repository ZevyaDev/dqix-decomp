#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_0217577c_4171 = 0xfc7 };
enum { Enum_ov003_0217577c_4172 = 0xfc8 };
enum { Enum_ov003_0217577c_2204 = 0x818 };
#else
enum { Enum_ov003_0217577c_4171 = 0x104b };
enum { Enum_ov003_0217577c_4172 = 0x104c };
enum { Enum_ov003_0217577c_2204 = 0x89c };
#endif

struct MenuLayout_0207fdcc_2;
struct TextWindow_0207fdcc;
extern "C" struct TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char* textWindow);
extern "C" void GetMenuLayoutTextPosition_020809c4(void* menuLayout, int windowId, int textId, short* outX, short* outY);
extern "C" void DrawShopMetatileAt_ov003_0217585c(void* shop, int x, int y, int metatileIndex, unsigned char destinationObjIndex);

struct Struct_ov003_0217577c {
    char unknown_0_[Enum_ov003_0217577c_2204];
    struct MenuLayout_0207fdcc_2* pMenuLayout_89c_;
};

// USA: DrawShopQuantityArrows_ov003_0217577c
extern "C" ARM void DrawShopQuantityArrows_ov003_0217577c(void* shopBytes) {
    Struct_ov003_0217577c* shop = (Struct_ov003_0217577c*)shopBytes;
    struct MenuLayout_0207fdcc_2* menuLayout = shop->pMenuLayout_89c_;
    struct TextWindow_0207fdcc* quantityWindow = FindMenuLayoutWindow_02081da8(menuLayout, 9);
    if (quantityWindow == 0) return;
    if (!IsTextWindowReady_0204c7cc((unsigned char*)quantityWindow)) return;

    short arrowX, arrowY;
    int isRaiseArrowShifted = 0;
    if (*(unsigned char*)((char*)shopBytes + Enum_ov003_0217577c_4171) != 0) isRaiseArrowShifted = 1;
    GetMenuLayoutTextPosition_020809c4(menuLayout, 9, 0x58, &arrowX, &arrowY);
    DrawShopMetatileAt_ov003_0217585c(shopBytes, arrowX + isRaiseArrowShifted, arrowY + isRaiseArrowShifted, 0x1d, 0x1e);

    int isLowerArrowShifted = 0;
    if (*(unsigned char*)((char*)shopBytes + Enum_ov003_0217577c_4172) != 0) isLowerArrowShifted = 1;
    GetMenuLayoutTextPosition_020809c4(menuLayout, 9, 0x59, &arrowX, &arrowY);
    DrawShopMetatileAt_ov003_0217585c(shopBytes, arrowX + isLowerArrowShifted, arrowY + isLowerArrowShifted, 0x1e, 0x1f);
}
