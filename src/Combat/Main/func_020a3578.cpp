#include <globaldefs.h>

struct Struct_020a3578 {
    short unknown_0_;
    short battleZoneId_2_;
    signed char unknown_4_;
    signed char timeOfDayIndex_5_;
    short protagonistObjectIndex_6_;
    short fieldMonsterId_8_;
    short monsterIndex_a_;
    int scriptedBattleId_c_;
    char unknown_10_[0x24 - 0x10];
    signed char isRegularMapBoss_24_;
    signed char isLegacyMapBoss_25_;
    char unknown_26_[0x2a - 0x26];
    signed char ownerObjectIndex_2a_;
    char unknown_2b_;
    int isJoiningLate_2c_;
    int isLateJoinPending_30_;
    signed char battleMemberMask_34_;
    signed char surpriseSide_35_;
};

// USA: ResetBattleSetup_020a3578
extern "C" ARM void ResetBattleSetup_020a3578(struct Struct_020a3578* battleSetup) {
    battleSetup->unknown_0_ = 0;
    battleSetup->protagonistObjectIndex_6_ = 0;
    battleSetup->fieldMonsterId_8_ = 0;
    battleSetup->monsterIndex_a_ = 0;
    battleSetup->ownerObjectIndex_2a_ = -1;
    battleSetup->isJoiningLate_2c_ = 0;
    battleSetup->isLateJoinPending_30_ = 0;
    battleSetup->battleMemberMask_34_ = 0;
    battleSetup->scriptedBattleId_c_ = -1;
    battleSetup->unknown_4_ = 0;
    battleSetup->battleZoneId_2_ = 0x75a4;
    battleSetup->isRegularMapBoss_24_ = 0;
    battleSetup->isLegacyMapBoss_25_ = 0;
    battleSetup->surpriseSide_35_ = 0;
    battleSetup->timeOfDayIndex_5_ = 2;
}
