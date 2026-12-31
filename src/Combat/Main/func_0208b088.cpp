#include <globaldefs.h>

struct Struct_0208b088_2;
extern "C" int UpdateSafePassage_0208b4d4(struct Struct_0208b088_2* walkingEffects);

extern "C" void UpdateWalkingRecovery_0208b0f8(void* walkingEffects);
extern "C" int UpdateWalkingDamage_0208ab34(void* walkingDamage, int isFloorDamagePrevented);

struct Struct_0208b088 {
    char unknown_0_[0x20];
    int isPoisonDamagePrevented_20_;
    char unknown_24_[0x9c - 0x24];
    unsigned char isWalkingRecoveryAndPoisonEnabled_9c_;
};

// USA: UpdateWalkingEffects_0208b088
extern "C" ARM int UpdateWalkingEffects_0208b088(struct Struct_0208b088* walkingEffects) {
    int isFloorDamagePrevented;
    UpdateWalkingRecovery_0208b0f8(walkingEffects);
    walkingEffects->isPoisonDamagePrevented_20_ = (walkingEffects->isWalkingRecoveryAndPoisonEnabled_9c_ == 0) ? 1 : 0;
    isFloorDamagePrevented = UpdateSafePassage_0208b4d4((struct Struct_0208b088_2*)walkingEffects);
    UpdateWalkingDamage_0208ab34((char*)walkingEffects + 0x4, isFloorDamagePrevented);
    UpdateWalkingDamage_0208ab34((char*)walkingEffects + 0x24, isFloorDamagePrevented);
    UpdateWalkingDamage_0208ab34((char*)walkingEffects + 0x40, isFloorDamagePrevented);
    UpdateWalkingDamage_0208ab34((char*)walkingEffects + 0x5c, isFloorDamagePrevented);
    UpdateWalkingDamage_0208ab34((char*)walkingEffects + 0x78, isFloorDamagePrevented);
    return 1;
}
