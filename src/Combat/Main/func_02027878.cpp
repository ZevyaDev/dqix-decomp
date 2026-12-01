#include <globaldefs.h>

struct Struct_02024518_3 {
    char unknown_0_[0x24];
};

struct Struct_02024518_2 {
    char unknown_0_[0x20];
    struct Struct_02024518_3* pImages_20_;
    int imageCount_24_;
};

// USA: GetMinimapImage_02027878
extern "C" ARM struct Struct_02024518_3* GetMinimapImage_02027878(struct Struct_02024518_2* subScreenDisplay, int index) {
    if (index < 0) {
        goto ret0;
    }
    if (subScreenDisplay->imageCount_24_ > index) {
        goto valid;
    }
ret0:
    return 0;
valid:
    return &subScreenDisplay->pImages_20_[index];
}
