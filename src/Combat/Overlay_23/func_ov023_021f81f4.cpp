#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov023_021f81f4_2 { int unknown_0_; int unknown_4_; int unknown_8_; };

struct Struct_ov023_021f81f4 {
    char unknown_0_[0x100];
    unsigned short pixelX_100_;
    unsigned short pixelY_102_;
};

// USA: GetMenuWindowPosition_ov023_021f81f4
extern "C" ARM void GetMenuWindowPosition_ov023_021f81f4(struct Struct_ov023_021f81f4_2* outPosition, struct Struct_ov023_021f81f4* window) {
    int position[3];
    __clear(position, 0xc);
    position[0] = window->pixelX_100_ << 0xc;
    position[1] = window->pixelY_102_ << 0xc;
    *(int(*)[3])outPosition = *(int(*)[3])position;
}
