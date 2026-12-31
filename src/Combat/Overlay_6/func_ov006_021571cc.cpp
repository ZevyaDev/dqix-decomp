#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_021571cc_2788 = 0x964, Enum_ov006_021571cc_1908 = 0x6f0, Enum_ov006_021571cc_1947 = 0x717 };
#else
enum { Enum_ov006_021571cc_2788 = 0xae4, Enum_ov006_021571cc_1908 = 0x774, Enum_ov006_021571cc_1947 = 0x79b };
#endif

extern "C" void DrawItemInfoPanelIngredients_ov023_021dd344(void* panel);

struct Struct_ov006_021571cc {
    unsigned char unknown_0_[Enum_ov006_021571cc_1908];
    unsigned short flags_774_;
    unsigned char unknown_776_[Enum_ov006_021571cc_1947 - Enum_ov006_021571cc_1908 - 2];
    unsigned char unknown_79b_;
};

struct Struct_ov006_021553bc {
    unsigned char unknown_0_[Enum_ov006_021571cc_2788];
    Struct_ov006_021571cc itemInfoPanel_ae4_;
};

// USA: DrawKrakPotIngredients_ov006_021571cc
extern "C" ARM void DrawKrakPotIngredients_ov006_021571cc(struct Struct_ov006_021553bc* krakPotMainScreen) {
    int isRecipeShown = (krakPotMainScreen->itemInfoPanel_ae4_.flags_774_ & 0x800) != 0;
    if (isRecipeShown) {
        DrawItemInfoPanelIngredients_ov023_021dd344(&krakPotMainScreen->itemInfoPanel_ae4_);
    }
}
