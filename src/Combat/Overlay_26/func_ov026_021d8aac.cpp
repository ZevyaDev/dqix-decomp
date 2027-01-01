#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_ov000_02161e30;

struct Struct_ov026_021de87c {
    int monsterListId_0_;
    int eye_4_[3];
    Vector3i target_10_;
};

struct BattleScene_ov000_02160da0 {
    #if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    Struct_ov000_02161e30* pBattle_29c_;
    #if defined(jpn)
    char unknown_21c_[0x77c4];
#else
    char unknown_2a0_[0x7550];
#endif
    int unknown_77f0_;
    int cameraPresetEye_77f4_[3];
    Vector3i cameraPresetTarget_7800_;
};

extern "C" void SetVector3iComponents_ov026_021d8b98(int* vec, int x, int y, int z);
extern "C" int HasEnemyWithMonsterListId_ov000_0215fc8c(void* battle, int monsterListId);

extern Struct_ov026_021de87c gBattleCameraPresets_ov026_021de87c[];

// USA: SelectBattleCameraPreset_ov026_021d8aac
extern "C" ARM void SelectBattleCameraPreset_ov026_021d8aac(BattleScene_ov000_02160da0* battleScene, int turnCount, int unwinnableBattleKind) {
    if (battleScene->pBattle_29c_ == 0) {
        return;
    }
    battleScene->unknown_77f0_ = -1;
    for (Struct_ov026_021de87c* preset = gBattleCameraPresets_ov026_021de87c; preset->monsterListId_0_ != -1; preset++) {
        if (preset->monsterListId_0_ == 0) {
            if (unwinnableBattleKind == 2) {
                battleScene->unknown_77f0_ = preset->monsterListId_0_;
                SetVector3iComponents_ov026_021d8b98(battleScene->cameraPresetEye_77f4_, preset->eye_4_[0], preset->eye_4_[1], preset->eye_4_[2]);
                battleScene->cameraPresetTarget_7800_ = preset->target_10_;
                return;
            }
        } else if (HasEnemyWithMonsterListId_ov000_0215fc8c(battleScene->pBattle_29c_, (short)preset->monsterListId_0_)) {
            battleScene->unknown_77f0_ = preset->monsterListId_0_;
            if (preset->monsterListId_0_ == 0x115) {
                preset += turnCount % 3;
            }
            SetVector3iComponents_ov026_021d8b98(battleScene->cameraPresetEye_77f4_, preset->eye_4_[0], preset->eye_4_[1], preset->eye_4_[2]);
            battleScene->cameraPresetTarget_7800_ = preset->target_10_;
            return;
        }
    }
}
