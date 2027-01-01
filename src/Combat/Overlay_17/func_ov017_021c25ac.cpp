#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" void TryDropObjectIntoPitfall_ov017_021c2380(int diggerObjectIndex, int objectIndex);
extern "C" unsigned char IsControllable_02039820(void* object);
extern "C" int IsPerformingGesture_020535c8(signed char* gameObject);
extern "C" unsigned char GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);

// USA: TryDropObjectsIntoPitfalls_ov017_021c25ac
extern "C" ARM void TryDropObjectsIntoPitfalls_ov017_021c25ac() {
    GameState* gameState = GameState::GetInstance();
    void* wireless = func_0202ae18();
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader != 0 && IsControllable_02039820(currentLeader) != 0 && IsPerformingGesture_020535c8((signed char*)currentLeader) == 0) {
        for (int i = 0; i < 4; i++) {
            TryDropObjectIntoPitfall_ov017_021c2380(i, GetOwnPartyLeaderObjectIndex_020100b0(gameState));
        }
    }
    if (IsNotLocalWirelessGuest_0202c508(wireless) != 0) {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 0x30; j++) {
                TryDropObjectIntoPitfall_ov017_021c2380(i, j + 0x70);
            }
        }
    } else {
        for (int i = 0; i < 0x30; i++) {
            TryDropObjectIntoPitfall_ov017_021c2380(GetOwnPartyLeaderObjectIndex_020100b0(gameState), i + 0x70);
        }
    }
}
