#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int CollectObjectIndicesBySelector_ov000_021820bc(void* battle, int action, int selector, int indices);
struct Struct_02037d88_9;

struct Struct_ov025_021e59b4 {
    char unknown_0_[8];
    unsigned char selector_8_;
    unsigned char alpha_9_;
    unsigned short duration_a_;
};

// USA: RunBACTFadeObjectsCommand_ov025_021e59b4
extern "C" ARM int RunBACTFadeObjectsCommand_ov025_021e59b4(struct Struct_ov025_021e59b4* command, int action, int motionQueue, void* battle) {
    GameState* gameState = GameState::GetInstance();
    int objectIndices[8];
    int objectCount = CollectObjectIndicesBySelector_ov000_021820bc(battle, action, command->selector_8_, (int)objectIndices);
    for (int i = 0; i < objectCount; i++) {
        GameObject* object = gameState->GetGameObjectByIndex(objectIndices[i]);
        if (object) {
            ((Object3D*)((struct Struct_02037d88_9*)object))->TransitionInheritedAlpha(command->alpha_9_, command->duration_a_);
        }
    }
    return 1;
}
