#include <globaldefs.h>

extern "C" unsigned short* GetZone3D_02012fe4(void);

struct Struct_0208b494 {
    char unknown_0_[0xac];
    int safePassageZoneId_ac_;   // 0xac
    int isSafePassageActive_b0_;       // 0xb0
};

// USA: StartSafePassage_0208b494
extern "C" ARM void StartSafePassage_0208b494(struct Struct_0208b494* walkingEffects) {
    if (walkingEffects->isSafePassageActive_b0_ == 0) {
        walkingEffects->isSafePassageActive_b0_ = 1;
        walkingEffects->safePassageZoneId_ac_ = *GetZone3D_02012fe4();
    }
}
