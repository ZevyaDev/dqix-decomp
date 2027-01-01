#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" void* GetCombatantSlots_ov000_02163524(void* battleScene);
extern "C" void* GetMessageWindow_020421a0(void);
extern "C" void AimBattleCameraAtObjects_ov000_0216dbf0(void* camera, int objectIndices, int objectCount, int isHighView);
extern "C" void SetObjectsVisibleBySelector_ov000_021626a0(void* battleScene, int selector, int isVisible);
extern "C" void CloseMessageWindow_02043124(void* window);
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
struct Struct_ov025_021d8a40;
extern "C" void DisplayActionTargetResults_ov025_021d8a40(void* battleScene, struct Struct_ov025_021d8a40* action);
extern "C" void AdvanceToNextBattleAction_ov025_021def30(unsigned char* battleScene);

struct Struct_ov025_021dbe10 {
    int unknown_0_;
    unsigned short stateTimer_4_;
    unsigned short reflectTimer_6_;
    int isViewPrepared_8_;
    int unknown_c_;
    int updateCount_10_;
};
extern "C" struct Struct_ov025_021dbe10 _ZZ21inline_ov025_021dcf14vE1s;

// USA: UpdateActionWithoutBACTEntry_ov025_021dc880
extern "C" ARM void UpdateActionWithoutBACTEntry_ov025_021dc880(unsigned char* battleScene) {
    GetGameResources();
    GetCombatantSlots_ov000_02163524(battleScene);
    void* messageWindow = GetMessageWindow_020421a0();

    if (_ZZ21inline_ov025_021dcf14vE1s.isViewPrepared_8_ == 0) {
#if defined(jpn)
        AimBattleCameraAtObjects_ov000_0216dbf0(battleScene + 0xb94, 0, 0, 0);
#else
        AimBattleCameraAtObjects_ov000_0216dbf0(battleScene + 0xc18, 0, 0, 0);
#endif
        SetObjectsVisibleBySelector_ov000_021626a0(battleScene, 4, 1);
        CloseMessageWindow_02043124(messageWindow);
        _ZZ21inline_ov025_021dcf14vE1s.isViewPrepared_8_ = 1;
    }

    if (_ZZ21inline_ov025_021dcf14vE1s.isViewPrepared_8_ != 1) {
        return;
    }

    if (++_ZZ21inline_ov025_021dcf14vE1s.updateCount_10_ == 15) {
        DisplayActionTargetResults_ov025_021d8a40(battleScene, (struct Struct_ov025_021d8a40*)GetCurrentBattleAction_ov000_02160f20(battleScene));
    }
    if (_ZZ21inline_ov025_021dcf14vE1s.updateCount_10_ == 60) {
        AdvanceToNextBattleAction_ov025_021def30(battleScene);
    }
}
