#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02174988_4096 = 0xf00 };
enum { Enum_ov003_02174988_70 = 0xc2 };
#else
enum { Enum_ov003_02174988_4096 = 0x1000 };
enum { Enum_ov003_02174988_70 = 0x46 };
#endif

extern "C" int UpdateItemInfoPanel_ov023_021dc488(void* panel);

// USA: UpdateShopItemInfoPanel_ov003_02174988
extern "C" ARM void UpdateShopItemInfoPanel_ov003_02174988(char* shop) {
    if ((*(unsigned short*)(shop + Enum_ov003_02174988_4096 + Enum_ov003_02174988_70) & 0x80) == 0) {
        return;
    }
    if (UpdateItemInfoPanel_ov023_021dc488(shop + 0x3c) != 0) {
        *(unsigned short*)(shop + Enum_ov003_02174988_4096 + Enum_ov003_02174988_70) &= ~0x80;
    }
}
