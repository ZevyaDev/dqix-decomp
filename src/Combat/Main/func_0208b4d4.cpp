#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" unsigned short* GetZone3D_02012fe4(void);

struct Struct_0208b088_2 {
    char unknown_0_[0xac];
    int safePassageZoneId_ac_;   // 0xac
    int isSafePassageActive_b0_;       // 0xb0
};

// USA: UpdateSafePassage_0208b4d4
extern "C" ARM int UpdateSafePassage_0208b4d4(struct Struct_0208b088_2* walkingEffects) {
    unsigned short currentZoneId;
    (int)GetGameResources();
    currentZoneId = *GetZone3D_02012fe4();
    if (currentZoneId != walkingEffects->safePassageZoneId_ac_) {
        walkingEffects->isSafePassageActive_b0_ = 0;
        walkingEffects->safePassageZoneId_ac_ = -1;
    }
    return walkingEffects->isSafePassageActive_b0_;
}
