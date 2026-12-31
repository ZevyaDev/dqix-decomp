#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02177208_2204 = 0x818 };
enum { Enum_ov003_02177208_4156 = 0xfb8 };
#else
enum { Enum_ov003_02177208_2204 = 0x89c };
enum { Enum_ov003_02177208_4156 = 0x103c };
#endif

struct MenuLayout_0207fdcc_2;
extern "C" void ShowMenuLayoutWindow_02080c20(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
struct MenuLayout_02080fa8;
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);
extern "C" int HideMenuLayoutText_02080b2c(void* menuLayout, int textId);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

// USA: OpenShopQuantityWindow_ov003_02177208
extern "C" ARM void OpenShopQuantityWindow_ov003_02177208(char* shop) {
    struct MenuLayout_0207fdcc_2* menuLayout = *(struct MenuLayout_0207fdcc_2**)(shop + Enum_ov003_02177208_2204);
    ShowMenuLayoutWindow_02080c20(menuLayout, 9);
    SetMenuLayoutWindowPalette_02080c68(menuLayout, 9, 0);
    SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)menuLayout, 0x57, *(unsigned char*)(shop + Enum_ov003_02177208_4156));
    HideMenuLayoutText_02080b2c(menuLayout, 0x58);
    HideMenuLayoutText_02080b2c(menuLayout, 0x59);
    OpenMenuLayoutWindow_020813ec(menuLayout, 9);
}
