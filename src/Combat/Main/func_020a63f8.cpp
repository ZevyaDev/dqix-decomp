#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_020a63f8 {
    int scrollX_0_;
    int scrollY_4_;
    signed char scrollSpeedX_8_;
    signed char scrollSpeedY_9_;
    signed char unknown_a_;
    unsigned char loadStep_b_;
};

// USA: ScrollSlimeBG_020a63f8
extern "C" ARM void ScrollSlimeBG_020a63f8(struct Struct_020a63f8* scrollingBackground) {
    GameState::GetInstance();
    if (scrollingBackground->loadStep_b_) {
        return;
    }
    *(volatile unsigned int*)0x4001014 = (scrollingBackground->scrollX_0_ & 0x1ff) | ((scrollingBackground->scrollY_4_ << 16) & 0x1ff0000);

    scrollingBackground->scrollX_0_ += scrollingBackground->scrollSpeedX_8_;
    if (scrollingBackground->scrollX_0_ >= 0x100) {
        scrollingBackground->scrollX_0_ -= 0x100;
    }
    if (scrollingBackground->scrollX_0_ <= -1) {
        scrollingBackground->scrollX_0_ += 0x100;
    }

    scrollingBackground->scrollY_4_ += scrollingBackground->scrollSpeedY_9_;
    if (scrollingBackground->scrollY_4_ >= 0x100) {
        scrollingBackground->scrollY_4_ -= 0x100;
    }
    if (scrollingBackground->scrollY_4_ <= -1) {
        scrollingBackground->scrollY_4_ += 0x100;
    }
}
