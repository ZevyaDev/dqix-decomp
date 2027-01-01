#include <globaldefs.h>

struct ModifiableCombatStats_020886dc_2;
extern "C" void SetFourceType_02088818(struct ModifiableCombatStats_020886dc_2* stats, unsigned short fourceType);

struct Struct_0208876c {
    unsigned char unknown_0_[0x18];
    unsigned int timedEffectFlags_18_;
};

// USA: SetGaleFource_0208876c
extern "C" ARM void SetGaleFource_0208876c(struct Struct_0208876c* stats) {
    stats->timedEffectFlags_18_ |= 0x80;
    SetFourceType_02088818((struct ModifiableCombatStats_020886dc_2*)stats, 3);
}
