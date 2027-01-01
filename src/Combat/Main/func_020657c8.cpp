#include <globaldefs.h>
#if defined(jpn)
#define IS_JPN 1
#else
#define IS_JPN 0
#endif


struct Struct_020657c8 {
    unsigned char unknown_0_[IS_JPN ? 0x789 : 0x95b];
    unsigned char messageFlags_95b_;
};

struct Struct_020657c8_2 {
    unsigned char unknown_0_[IS_JPN ? 0x870 : 0x9a0];
    int messageState_9a0_;
    int unknown_9a4_;
    int holdTicks_9a8_;
    int holdElapsedTicks_9ac_;
    int textAlpha_9b0_;
    unsigned char unknown_9b4_[0x1000 - (IS_JPN ? 0x884 : 0x9b4)];
    struct Struct_020657c8 unknown_1000_;
};

// USA: UpdateMessageTextFade_020657c8
extern "C" ARM int UpdateMessageTextFade_020657c8(struct Struct_020657c8_2* window, int numTicks) {
    unsigned char messageFlags = window->unknown_1000_.messageFlags_95b_;
    int isWindowUpdateBlocked = 0;
    if (messageFlags & 4) {
        if (window->messageState_9a0_ == 0) {
            if (messageFlags & 8) {
                window->textAlpha_9b0_ = window->textAlpha_9b0_ + (IS_JPN ? 1 : numTicks) * 0x8444;
                if (window->textAlpha_9b0_ >= 0x1f0000) {
                    window->textAlpha_9b0_ = 0x1f0000;
                    window->holdElapsedTicks_9ac_ = 0;
                    window->unknown_1000_.messageFlags_95b_ &= ~8;
                    window->unknown_1000_.messageFlags_95b_ |= 0x10;
                }
            } else if (messageFlags & 0x10) {
                window->holdElapsedTicks_9ac_ = window->holdElapsedTicks_9ac_ + numTicks;
                if (window->holdTicks_9a8_ <= window->holdElapsedTicks_9ac_) {
                    window->holdElapsedTicks_9ac_ = window->holdTicks_9a8_;
                    window->unknown_1000_.messageFlags_95b_ &= ~0x10;
                    window->unknown_1000_.messageFlags_95b_ |= 0x20;
                }
            } else if (messageFlags & 0x20) {
                #if defined(jpn)
                numTicks = window->textAlpha_9b0_ - 0x44;
                numTicks -= 0x8400;
                window->textAlpha_9b0_ = numTicks;
#else
                window->textAlpha_9b0_ = window->textAlpha_9b0_ - numTicks * 0x8444;
#endif
                if (window->textAlpha_9b0_ <= 0) {
                    window->textAlpha_9b0_ = 0;
                    window->unknown_1000_.messageFlags_95b_ = window->unknown_1000_.messageFlags_95b_ & ~0x20;
                }
            }
            isWindowUpdateBlocked = 1;
        }
    }
    return isWindowUpdateBlocked;
}