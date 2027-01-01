#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_0215a5dc_16 = 8 };
#else
enum { Enum_ov006_0215a5dc_16 = 0x10 };
#endif

struct Struct_ov006_021553bc;

extern "C" void SetKrakPotItemInfoPanelQuantity_ov006_021571b8(void* krakPotMainScreen, unsigned char quantity);
extern "C" void DrawKrakPotIngredients_ov006_021571cc(Struct_ov006_021553bc* krakPotMainScreen);

struct KrakPotMenu_ov006_02157a60 {
    char unknown_0_[Enum_ov006_0215a5dc_16];
    Struct_ov006_021553bc* unknown_10_;
    char unknown_14_[0x38b - Enum_ov006_0215a5dc_16 - 4];
    unsigned char quantity_38b_;
};

// USA: UpdateKrakPotNeededCounts_ov006_0215a5dc
extern "C" ARM void UpdateKrakPotNeededCounts_ov006_0215a5dc(KrakPotMenu_ov006_02157a60* menu) {
    SetKrakPotItemInfoPanelQuantity_ov006_021571b8(menu->unknown_10_, menu->quantity_38b_);
    DrawKrakPotIngredients_ov006_021571cc(menu->unknown_10_);
}
