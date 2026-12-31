#include <globaldefs.h>

struct Struct_0209fccc {
    unsigned short zoneId_0_;
};

struct Struct_0209d44c {
    unsigned char unknown_0_[4];
    char* pBattle_4_;
};

// USA: GetBattleStartZoneIdOrNumber_0209fccc
extern "C" ARM int GetBattleStartZoneIdOrNumber_0209fccc(struct Struct_0209d44c* script, int isZoneNumberRequested) {
    struct Struct_0209fccc* battleSetup = *(struct Struct_0209fccc**)(script->pBattle_4_ + 0x8e18);
    if (battleSetup == NULL) {
        return -1;
    }
    if (isZoneNumberRequested == 0) {
        return battleSetup->zoneId_0_;
    }
    return battleSetup->zoneId_0_ / 100;
}
