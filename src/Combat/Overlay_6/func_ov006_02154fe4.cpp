#include <globaldefs.h>
#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif



extern "C" void UpdateItemInfoPanelLoadAndBG0_ov023_021dfad8(char* panel);
struct MenuLayout_0207fd88;
extern "C" void CopyMenuLayoutBGScreenDataToVRAM_0207fd88(MenuLayout_0207fd88* menuLayout);

struct Struct_ov006_02154fe4 {
    unsigned char unknown_0_0_ : 1;
    unsigned char unknown_0_1_ : 1;
};

// USA: CopyKrakPotMainScreenToVRAM_ov006_02154fe4
extern "C" ARM void CopyKrakPotMainScreenToVRAM_ov006_02154fe4(void* krakPotMainScreen) {
    char* krakPotMainScreenBytes = (char*)krakPotMainScreen;
    if (!*(unsigned char*)(krakPotMainScreenBytes + R(0x95c, 0xadc))) return;
    if (*(unsigned char*)(krakPotMainScreenBytes + 0x1000 + R(0xb9, 0x2bd))) {
        volatile unsigned int* displayControl = (volatile unsigned int*)0x4000000;
        unsigned int layerBits = (*displayControl & 0x1f00) >> 8;
        *displayControl = (*displayControl & ~0x1f00) | ((layerBits | 1) << 8);
        *(unsigned char*)(krakPotMainScreenBytes + 0x1000 + R(0xb9, 0x2bd)) = 0;
    }
    UpdateItemInfoPanelLoadAndBG0_ov023_021dfad8(krakPotMainScreenBytes + R(0x164, 0x2e4) + 0x800);
    if (((Struct_ov006_02154fe4*)(krakPotMainScreenBytes + 0x1000 + R(0x7b, 0x27f)))->unknown_0_1_) return;
    MenuLayout_0207fd88* menuLayout = *(MenuLayout_0207fd88**)(krakPotMainScreenBytes + R(0x54, 0x1d4));
    if (menuLayout == 0) return;
    CopyMenuLayoutBGScreenDataToVRAM_0207fd88(menuLayout);
}
