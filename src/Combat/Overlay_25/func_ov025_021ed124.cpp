#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ResetBattleMessageQueue_ov025_021ed124
extern "C" ARM void ResetBattleMessageQueue_ov025_021ed124(unsigned char* messageQueue) {
    *(unsigned short*)(messageQueue + 0x15e) = 0;
#if defined(jpn)
    *(unsigned short*)(messageQueue + 0x1ac) = 0;
#else
    *(unsigned short*)(messageQueue + 0x1ae) = 0;
#endif

    *(unsigned short*)(messageQueue + 0x160) = 0;
    *(unsigned int*)(messageQueue + 0x158) = 0;
    messageQueue[0x150] = 0;
    messageQueue[0x151] = 0;
    memset(messageQueue, 0, 0x20);
    memset(messageQueue + 0x20, 0, 0x20);
    memset(messageQueue + 0x60, 0, 0x20);
    memset(messageQueue + 0xa0, 0, 0x10);
    memset(messageQueue + 0xb0, 0, 0x40);
    memset(messageQueue + 0x40, 0, 0x20);
    memset(messageQueue + 0xf0, 0, 0x40);
    memset(messageQueue + 0x130, 0, 0x10);
    *(unsigned short*)(messageQueue + 0x152) = 0;
    *(unsigned short*)(messageQueue + 0x154) = 0;
    messageQueue[0x16c] = 0;
#if !defined(jpn)
    *(unsigned short*)(messageQueue + 0x1ac) = 0;
#endif
    *(unsigned short*)(messageQueue + 0x162) = 0x2ee;
    *(unsigned short*)(messageQueue + 0x15c) = 0;
}
