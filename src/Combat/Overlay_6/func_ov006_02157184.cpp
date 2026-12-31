#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_02157184_2786 = 0x962, Enum_ov006_02157184_1908 = 0x6f0, Enum_ov006_02157184_1947 = 0x717 };
#else
enum { Enum_ov006_02157184_2786 = 0xae2, Enum_ov006_02157184_1908 = 0x774, Enum_ov006_02157184_1947 = 0x79b };
#endif

extern "C" void SetItemInfoPanelShown_ov023_021dcd90(void* panel, int isShown);
extern "C" void CancelItemInfoLoads_ov006_02155508(void* krakPotMainScreen);

struct Struct_ov006_021571cc {
    unsigned char unknown_0_[Enum_ov006_02157184_1908];
    unsigned short unknown_774_;
    unsigned char unknown_776_[Enum_ov006_02157184_1947 - Enum_ov006_02157184_1908 - 2];
    unsigned char unknown_79b_;
};

struct Struct_ov006_02157184 {
    unsigned char unknown_0_[Enum_ov006_02157184_2786];
    unsigned short flags_ae2_;
    Struct_ov006_021571cc itemInfoPanel_ae4_;
};

// USA: HideKrakPotItemInfoPanel_ov006_02157184
extern "C" ARM void HideKrakPotItemInfoPanel_ov006_02157184(struct Struct_ov006_02157184* krakPotMainScreen) {
    krakPotMainScreen->flags_ae2_ &= ~0x40;
    SetItemInfoPanelShown_ov023_021dcd90(&krakPotMainScreen->itemInfoPanel_ae4_, 0);
    CancelItemInfoLoads_ov006_02155508(krakPotMainScreen);
}
