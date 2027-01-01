#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" int* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" int IsJoinRecordClear_ov017_02195760(int gameResources);
extern "C" void GrantJoinLock_020e3778(unsigned char* joinLock);
extern "C" void SendJoinLockCommand_ov017_021ced48(int command, unsigned char playerIndex);
struct LocalWireless_0202b2f0;
extern "C" int IsLocalWirelessPlayerDisconnected_0202c578(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);

// USA: UpdateJoinLock_020e35a0
extern "C" ARM void UpdateJoinLock_020e35a0(unsigned char* joinLock) {
    GameState* gameState = GameState::GetInstance();
    int gameResources = ((int)GetGameResources());
    int* wireless = func_0202ae18();
    if (!IsLocalWirelessOn_0202b7d8(wireless)) return;

    if (IsNotLocalWirelessGuest_0202c508(wireless)) {
        int i;
        if (IsJoinRecordClear_ov017_02195760(gameResources)) {
            for (i = 0; i < 4; i++) {
                if (joinLock[0] & (1 << i)) {
                    if (i == 0) {
                        GrantJoinLock_020e3778(joinLock);
                    } else {
                        SendJoinLockCommand_ov017_021ced48(1, (unsigned char)i);
                    }
                }
            }
            joinLock[1] |= joinLock[0];
            joinLock[0] = 0;
        }
        for (i = 1; i < 4; i++) {
            if (!gameState->GetGameObjectByIndex(i) || IsLocalWirelessPlayerDisconnected_0202c578((struct LocalWireless_0202b2f0*)wireless, i)) {
                joinLock[0] &= ~(1 << i);
                joinLock[1] &= ~(1 << i);
            }
        }
    } else {
        if (IsLocalWirelessPlayerDisconnected_0202c578((struct LocalWireless_0202b2f0*)wireless, 0)) {
            joinLock[2] = 1;
        }
    }
}
