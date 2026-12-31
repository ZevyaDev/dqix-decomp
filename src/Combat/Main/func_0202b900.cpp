#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

extern char data_020feffc[];

extern "C" int GetLocalWirelessLinkState_0202d6a8(void);
extern "C" int EndLocalWirelessHostSearch_0202d0b4(void);
void SleepCurrentContext(unsigned int);
extern "C" int ConnectToWirelessHost_0202dc40(int connectMode, void* foundHost);
unsigned long long GetCurrentTimestamp(void);

// USA: ConnectToFoundHostById_0202b900
extern "C" ARM int ConnectToFoundHostById_0202b900(int* wireless, unsigned char* hostId) {
    char* foundHosts;
    int waitCount;
    int selectedHostIndex;
    int foundHostCount;
    int i;
    int foundHostSize;
    GameState* gameState;
    unsigned long long currentTimestamp;

    waitCount = 0;
    while (GetLocalWirelessLinkState_0202d6a8() == 2) {
        EndLocalWirelessHostSearch_0202d0b4();
        waitCount++;
        if (waitCount > 0x1388) {
            return -1;
        }
        SleepCurrentContext(1);
    }

    waitCount = 0;
    while (GetLocalWirelessLinkState_0202d6a8() != 1) {
        waitCount++;
        if (waitCount > 0x1388) {
            return -1;
        }
        SleepCurrentContext(1);
    }

    foundHostCount = wireless[3];
    selectedHostIndex = -1;
    i = 0;
    foundHostSize = 0xc0;
    foundHosts = (char*)wireless;
    foundHosts += 0x10;

    for (; i < foundHostCount; i++) {
        if (memcmp(hostId, foundHosts + i * foundHostSize + 4, 6) == 0) {
            ConnectToWirelessHost_0202dc40(5, data_020feffc + i * foundHostSize);
            *wireless = 6;
            gameState = GameState::GetInstance();
            currentTimestamp = GetCurrentTimestamp();
            *(unsigned int*)((char*)gameState + 0x3f0) = (unsigned int)currentTimestamp;
            selectedHostIndex = i;
            *(unsigned int*)((char*)gameState + 0x3f4) = (unsigned int)(currentTimestamp >> 32);
            break;
        }
    }
    return selectedHostIndex;
}
