#include <globaldefs.h>
struct Struct_020236dc;

struct Struct_02024d48 {
    unsigned char unknown_0_[0x11];
    unsigned char unknown_11_;
    unsigned char isInProtagonistZone_12_;
};

// USA: IsMarkerShownInBlinkPhase_02024d48
extern "C" ARM int IsMarkerShownInBlinkPhase_02024d48(Struct_020236dc* marker, int isBlinkPhase) {
    struct Struct_02024d48* markerView = (struct Struct_02024d48*)marker;
    int isShown = 1;
    int isOutsideNearbyBattle = 1;
    unsigned char isInProtagonistZone = markerView->isInProtagonistZone_12_;
    if (isInProtagonistZone != 0) {
        if (isInProtagonistZone == 0 || markerView->unknown_11_ != 0) {
            isOutsideNearbyBattle = 0;
        }
    }
    if (isOutsideNearbyBattle == 0) {
        if (isInProtagonistZone == 0 || isBlinkPhase != 0) {
            isShown = 0;
        }
    }
    return isShown;
}
