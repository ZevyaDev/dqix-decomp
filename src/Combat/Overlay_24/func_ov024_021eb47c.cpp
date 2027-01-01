#include <globaldefs.h>
struct Struct_ov024_021ea4d0;

extern short gCoupDeGraceActionIds_ov024_021fe7aa[];

// USA: IsCoupDeGraceAction_ov024_021eb47c
extern "C" ARM int IsCoupDeGraceAction_ov024_021eb47c(Struct_ov024_021ea4d0* actionRunner, int actionId) {
    short* actionIdEntry = gCoupDeGraceActionIds_ov024_021fe7aa;
    while (*actionIdEntry != -1) {
        if (*actionIdEntry == actionId) return 1;
        actionIdEntry++;
    }
    return 0;
}
