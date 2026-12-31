#include <globaldefs.h>

struct Struct_02029634_3 {
    char unknown_0_[0x6c];
    unsigned char state_6c_;
    char unknown_6d_[0xf];
    void (*pCloseCallback_7c_)(struct Struct_02029634_3*);
};

// USA: CloseTextMenu_0202a91c
extern "C" ARM void CloseTextMenu_0202a91c(struct Struct_02029634_3* menu) {
    if (menu->state_6c_ == 1) {
        return;
    }
    menu->state_6c_ = 1;
    if (menu->pCloseCallback_7c_ == 0) {
        return;
    }
    menu->pCloseCallback_7c_(menu);
}
