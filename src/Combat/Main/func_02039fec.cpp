#include <globaldefs.h>

struct Struct_02039fec {
    unsigned char unknown_0_[5];
    signed char framesLeft_5_;
    unsigned char unknown_6_[2];
    short frameScaleVelocity_8_;
    short frameScale_a_;
    unsigned char unknown_c_[0xc];
};

struct Struct_02039fec_2 {
    unsigned char unknown_0_[0x550];
    struct Struct_02039fec popups_550_[16];
    int headIndex_6d0_;
    int tailIndex_6d4_;
};

extern "C" void SeparateBattleNumberPopup_0203a5e8(struct Struct_02039fec_2* popups, int popupIndex);

// USA: UpdateBattleNumberPopups_02039fec
extern "C" ARM void UpdateBattleNumberPopups_02039fec(struct Struct_02039fec_2* popups) {
    int popupIndex = popups->headIndex_6d0_;
    while (popupIndex != popups->tailIndex_6d4_) {
        struct Struct_02039fec* popup = &popups->popups_550_[popupIndex];
        popup->frameScale_a_ += popup->frameScaleVelocity_8_;
        popup->frameScaleVelocity_8_ = popup->frameScaleVelocity_8_ + ((0x1000 - popup->frameScale_a_) >> 1);
        popup->frameScaleVelocity_8_ = (short)(0.8f * popup->frameScaleVelocity_8_);
        popup->framesLeft_5_--;
        if (popup->framesLeft_5_ <= 0) {
            int nextHeadIndex = popupIndex + 1;
            popups->headIndex_6d0_ = nextHeadIndex;
            if (nextHeadIndex >= 16) popups->headIndex_6d0_ = 0;
        } else if (popup->framesLeft_5_ == 0x22) {
            SeparateBattleNumberPopup_0203a5e8(popups, popupIndex);
        }
        popupIndex++;
        if (popupIndex >= 16) popupIndex = 0;
    }
}
