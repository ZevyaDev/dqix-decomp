#include <globaldefs.h>

struct Struct_0203a48c_2 {
    int x_0_;
    int y_4_;
    int z_8_;
};

struct Struct_0203a48c {
    unsigned short number_0_;
    unsigned short offsetY_2_;
    unsigned char offsetX_4_;
    unsigned char framesLeft_5_;
    unsigned char digitCount_6_;
    unsigned char kind_7_;
    unsigned short frameScaleVelocity_8_;
    unsigned short frameScale_a_;
    int worldPositionX_c_;
    int worldPositionY_10_;
    int worldPositionZ_14_;
};

struct Struct_0203a48c_3 {
    char unknown_0_[0x550];
    struct Struct_0203a48c popups_550_[16];
    char unknown_6d0_[4];
    int tailIndex_6d4_;
};

// USA: QueueBattleNumberPopup_0203a48c
extern "C" ARM void QueueBattleNumberPopup_0203a48c(Struct_0203a48c_3* popups, int number, Struct_0203a48c_2* worldPosition, int kind, int offsetX, int offsetY) {
    int remainingNumber;
    int digitCount;
    struct Struct_0203a48c* popup;

    remainingNumber = number;
    digitCount = 0;
    while (remainingNumber > 0) {
        remainingNumber = remainingNumber / 10;
        digitCount++;
    }
    if (digitCount == 0) {
        return;
    }

    popup = &popups->popups_550_[popups->tailIndex_6d4_];
    popup->framesLeft_5_ = 0x25;
    popup->number_0_ = number;
    popup->worldPositionX_c_ = worldPosition->x_0_;
    popup->worldPositionY_10_ = worldPosition->y_4_;
    popup->worldPositionZ_14_ = worldPosition->z_8_;
    popup->offsetX_4_ = offsetX;
    popup->offsetY_2_ = offsetY;
    popup->digitCount_6_ = digitCount;
    popup->frameScaleVelocity_8_ = 0x358 - 0x25;
    popup->frameScale_a_ = 0x1333;
    popup->kind_7_ = kind;

    popups->tailIndex_6d4_ = popups->tailIndex_6d4_ + 1;
    if (popups->tailIndex_6d4_ >= 0x10) {
        popups->tailIndex_6d4_ = 0;
    }
}
