#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_0215f9e8_20 = 0xc };
#else
enum { Enum_ov006_0215f9e8_20 = 0x14 };
#endif

struct MenuLayout_02080fa8;
struct Struct_ov006_0215f9e8 {
    unsigned char unknown_0_[Enum_ov006_0215f9e8_20];
    MenuLayout_02080fa8* pMenuLayout_14_;
    unsigned char unknown_18_[0x36e - Enum_ov006_0215f9e8_20 - 4];
    unsigned short activeWindowId_36e_;
    unsigned char unknown_370_[0x38b - 0x370];
    unsigned char quantity_38b_;
};

extern "C" void SetMenuLayoutTextValue_02080fa8(MenuLayout_02080fa8*, int, int);
extern "C" int OpenMenuLayoutWindow_020813ec(void*, int);

// USA: ShowKrakPotRecipeQuantityWindow_ov006_0215f9e8
extern "C" ARM void ShowKrakPotRecipeQuantityWindow_ov006_0215f9e8(Struct_ov006_0215f9e8* menu) {
    SetMenuLayoutTextValue_02080fa8(menu->pMenuLayout_14_, 0x3d, menu->quantity_38b_);
    OpenMenuLayoutWindow_020813ec(menu->pMenuLayout_14_, 10);
    menu->activeWindowId_36e_ = 10;
}
