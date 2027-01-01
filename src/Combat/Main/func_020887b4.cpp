#include <globaldefs.h>

struct ModifiableCombatStats_020886dc_2;
extern "C" void SetFourceType_02088818(struct ModifiableCombatStats_020886dc_2* stats, unsigned short fourceType);

struct Struct_020887b4 {
    unsigned char unknown_0_[0x18];
    unsigned int timedEffectFlags_18_;
};

// USA: SetFunerealFource_020887b4
extern "C" ARM void SetFunerealFource_020887b4(struct Struct_020887b4* stats) {
    stats->timedEffectFlags_18_ |= 0x80;
    SetFourceType_02088818((struct ModifiableCombatStats_020886dc_2*)stats, 4);
}
