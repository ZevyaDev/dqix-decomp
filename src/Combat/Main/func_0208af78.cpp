#include <globaldefs.h>

struct Struct_0208a9c0;
extern "C" void InitWalkingDamage_0208a9c0(struct Struct_0208a9c0* walkingDamage, unsigned char groundKind, unsigned char damage, unsigned char damageInterval);

struct Struct_0208aa18;
extern "C" void SetWalkingDamageFadeColor_0208aa18(struct Struct_0208aa18* walkingDamage, int fadeRed, int fadeGreen, int fadeBlue);

struct Struct_0208af78 {
    char unknown_0_[0x94];
    unsigned char hpCountdowns_94_[4];
    unsigned char mpCountdowns_98_[4];
    unsigned char isWalkingRecoveryAndPoisonEnabled_9c_;
    char unknown_9d_[0xb];
    unsigned char triggerCountdown_a8_;
    char unknown_a9_[3];
    int safePassageZoneId_ac_;
    int isSafePassageActive_b0_;
};

// USA: InitWalkingEffects_0208af78
extern "C" ARM void InitWalkingEffects_0208af78(struct Struct_0208af78* walkingEffects) {
    InitWalkingDamage_0208a9c0((struct Struct_0208a9c0*)((char*)walkingEffects + 0x4), 0, 1, 0x50);
    InitWalkingDamage_0208a9c0((struct Struct_0208a9c0*)((char*)walkingEffects + 0x24), 0, 1, 0x14);
    InitWalkingDamage_0208a9c0((struct Struct_0208a9c0*)((char*)walkingEffects + 0x40), 1, 5, 0x14);
    InitWalkingDamage_0208a9c0((struct Struct_0208a9c0*)((char*)walkingEffects + 0x5c), 2, 5, 0x14);
    InitWalkingDamage_0208a9c0((struct Struct_0208a9c0*)((char*)walkingEffects + 0x78), 3, 3, 0x14);

    SetWalkingDamageFadeColor_0208aa18((struct Struct_0208aa18*)((char*)walkingEffects + 0x4), 0x1f, 0, 0x14);
    SetWalkingDamageFadeColor_0208aa18((struct Struct_0208aa18*)((char*)walkingEffects + 0x24), 0x1f, 0, 0x14);
    SetWalkingDamageFadeColor_0208aa18((struct Struct_0208aa18*)((char*)walkingEffects + 0x40), 0x1c, 0x1c, 0);
    SetWalkingDamageFadeColor_0208aa18((struct Struct_0208aa18*)((char*)walkingEffects + 0x5c), 0x1c, 0x1c, 0);
    SetWalkingDamageFadeColor_0208aa18((struct Struct_0208aa18*)((char*)walkingEffects + 0x78), 0x19, 0, 0);

    unsigned char recoveryCountdown = 0x28;
    int i;
    for (i = 0; i < 4; i++) {
        walkingEffects->hpCountdowns_94_[i] = recoveryCountdown;
        walkingEffects->mpCountdowns_98_[i] = recoveryCountdown;
    }

    walkingEffects->isWalkingRecoveryAndPoisonEnabled_9c_ = 0;
    walkingEffects->triggerCountdown_a8_ = 0;
    walkingEffects->isSafePassageActive_b0_ = 0;
    walkingEffects->safePassageZoneId_ac_ = -1;
}
