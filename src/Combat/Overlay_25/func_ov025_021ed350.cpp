#include <globaldefs.h>

// USA: SetBattleMessageWaitTime_ov025_021ed350
extern "C" ARM void SetBattleMessageWaitTime_ov025_021ed350(char* messageQueue, int messageIndex, unsigned short waitTime) {
    *(unsigned short*)(messageQueue + messageIndex * 2 + 0x80) = waitTime;
}
