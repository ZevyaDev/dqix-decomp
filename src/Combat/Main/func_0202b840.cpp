#include <globaldefs.h>
#include "GameState/GameState.h"

extern char data_020feffc[];

extern "C" int GetLocalWirelessLinkState_0202d6a8(void);
extern "C" int EndLocalWirelessHostSearch_0202d0b4(void);
void SleepCurrentContext(unsigned int);
extern "C" int ConnectToWirelessHost_0202dc40(int connectMode, void* foundHost);
unsigned long long GetCurrentTimestamp(void);

// USA: ConnectToFoundHost_0202b840
extern "C" ARM int ConnectToFoundHost_0202b840(int* wireless, int hostIndex) {
    int waitCount;
    GameState* gameState;

    if (hostIndex < 0) {
        return 1;
    }

    waitCount = 0;
    while (GetLocalWirelessLinkState_0202d6a8() == 2) {
        EndLocalWirelessHostSearch_0202d0b4();
        waitCount++;
        if (waitCount > 0x1388) {
            return 0;
        }
        SleepCurrentContext(1);
    }

    waitCount = 0;
    while (GetLocalWirelessLinkState_0202d6a8() != 1) {
        waitCount++;
        if (waitCount > 0x1388) {
            return 0;
        }
        SleepCurrentContext(1);
    }

    ConnectToWirelessHost_0202dc40(5, data_020feffc + hostIndex * 0xc0);
    *wireless = 6;

    gameState = GameState::GetInstance();
    gameState->altTimestamp_ = GetCurrentTimestamp();

    return 1;
}
