#include <globaldefs.h>

struct Struct_02064e88 {
    unsigned char unknown_0_[0xc];
    unsigned int unknown_c_;
    unsigned char unknown_10_[0xd8];
};

// USA: ClearGuestNPCIds_020984b0
extern "C" ARM void ClearGuestNPCIds_020984b0(struct Struct_02064e88* questersRest) {
    int i;
    for (i = 0; i < 30; i++) {
        unsigned int* guestWords = (unsigned int*)((char*)questersRest + i * 0xe8);
        guestWords[3] &= ~0x3f000000;
    }
}
