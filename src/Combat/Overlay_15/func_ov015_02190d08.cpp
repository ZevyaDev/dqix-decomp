#include <globaldefs.h>

struct Struct_ov015_02190d08 {
    char unknown_0_[0x1a4];
    int menuPage_1a4_;
};

// USA: IsViewerItemPage_ov015_02190d08
extern "C" ARM int IsViewerItemPage_ov015_02190d08(struct Struct_ov015_02190d08* scene) {
    int menuPage = scene->menuPage_1a4_;
    if (menuPage == 0x11) return 1;
    if (menuPage == 0x14) return 1;
    if (menuPage == 0x17) return 1;
    if (menuPage == 0x18) return 1;
    if (menuPage == 0x19) return 1;
    if (menuPage == 0x1a) return 1;
    if (menuPage == 0x1b) return 1;
    if (menuPage == 0x1c) return 1;
    return menuPage == 0x16;
}
