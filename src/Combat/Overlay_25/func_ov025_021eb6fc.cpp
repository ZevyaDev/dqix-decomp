#include "Resource/ActionDataTables.h"
#include <globaldefs.h>

struct SoundEffectManager_02108760;
struct BattleAction_ov000_0215440c_2;

struct Struct_ov025_021eb6fc {
    char unknown_0_[8];
    unsigned int unknown_8_0_ : 8;
    unsigned int targetSide_9_0_ : 2;
    unsigned int unknown_9_2_ : 22;
    char unknown_c_[0xc];
    unsigned int unknown_18_0_ : 5;
    unsigned int effectType_18_5_ : 7;
    unsigned int actionType_19_4_ : 4;
    unsigned int unknown_1a_0_ : 16;
};

struct Struct_ov025_021e9778_9 {
    char unknown_0_[0x1c4];
    unsigned int flags_1c4_;
};

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" Struct_ov025_021eb6fc* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" int IsAttackAction_ov000_02163690(int actionId);
extern "C" unsigned char* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: PlayAttackSound_ov025_021eb6fc
extern "C" ARM void PlayAttackSound_ov025_021eb6fc(Struct_ov025_021e9778_9* bactResources, int isForced) {
    if ((bactResources->flags_1c4_ & 8) && isForced == 0) {
        return;
    }
    short* action = (short*)GetCurrentBattleAction_ov000_02160f20(GetBattleScene_ov000_02160130());
    Struct_ov025_021eb6fc* actionData = FindActionData_02079e2c((char*)GetActionTables_020797dc(), *action);
    if (IsAttackAction_ov000_02163690(*(unsigned short*)action)) {
        isForced = 1;
    } else if (actionData != 0 && actionData->targetSide_9_0_ == 1 && actionData->effectType_18_5_ == 1 && actionData->actionType_19_4_ != 2) {
        isForced = 1;
    }
    if (isForced != 0) {
        unsigned char* actor = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, 0);
        if (actor != 0) {
            int actorIndex = *(unsigned short*)(actor + 0x20);
            int isPartyActor;
            if (actorIndex >= 0 && actorIndex <= 3) {
                isPartyActor = 1;
            } else {
                isPartyActor = 0;
            }
            if (isPartyActor) {
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 7, 0);
            } else {
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 8, 0);
            }
        }
    }
    bactResources->flags_1c4_ |= 8;
}
