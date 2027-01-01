#include <globaldefs.h>

struct ModifiableCombatStats_020886dc_2;
extern "C" void SetFourceType_02088818(struct ModifiableCombatStats_020886dc_2* stats, unsigned short fourceType);

// USA: SetLifeFource_020887fc
extern "C" ARM void SetLifeFource_020887fc(unsigned char* stats) {
    *(int*)(stats + 0x18) |= 0x80;
    SetFourceType_02088818((struct ModifiableCombatStats_020886dc_2*)stats, 5);
}
