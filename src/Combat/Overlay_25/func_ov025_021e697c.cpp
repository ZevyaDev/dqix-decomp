#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int CollectObjectIndicesBySelector_ov000_021820bc(void* battle, int action, int selector, int indices);
extern "C" void SetCombatantOffBattlefield_02049f3c(unsigned char* combatant);
extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void func_ov000_02167434(unsigned char* arg0, int arg1);

struct Struct_ov025_021e697c {
    char unknown_0_[8];
    unsigned char selector_8_;
};

// USA: RunBACTSetCombatantsOffBattlefieldCommand_ov025_021e697c
extern "C" ARM int RunBACTSetCombatantsOffBattlefieldCommand_ov025_021e697c(struct Struct_ov025_021e697c* command, int action, int motionQueue, void* battle) {
    int objectIndices[8];
    GameState* gameState = GameState::GetInstance();
    int objectCount = CollectObjectIndicesBySelector_ov000_021820bc(battle, action, command->selector_8_, (int)&objectIndices[0]);
    int i;
    for (i = 0; i < objectCount; i++) {
        GameObject* combatant = gameState->GetCombatantByIndex(objectIndices[i]);
        if (combatant != NULL) {
            SetCombatantOffBattlefield_02049f3c((unsigned char*)combatant);
            {
                void* battleScene = GetBattleScene_ov000_02160130();
                int texturePaletteOffset = ((Object3D*)((unsigned char*)combatant))->GetTexturePaletteOffset();
                func_ov000_02167434((unsigned char*)battleScene, texturePaletteOffset);
            }
        }
    }
    return 1;
}
