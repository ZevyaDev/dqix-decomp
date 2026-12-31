#include <globaldefs.h>
#if defined(jpn)
enum { Enum_0202c410_72 = 8 };
enum { Enum_0202c410_29950 = 0x72be };
#else
enum { Enum_0202c410_72 = 0x48 };
enum { Enum_0202c410_29950 = 0x74fe };
#endif

#include "GameState/GameState.h"

// USA: SetTagModeHostInfo_0202c410
extern "C" ARM void SetTagModeHostInfo_0202c410(void* wireless) {
    *((unsigned char*)wireless + 0x1029) |= Enum_0202c410_72;
    GameState* gameState = GameState::GetInstance();
    unsigned char playerId[6];
    unsigned char* destination = playerId;
    unsigned char* source = (unsigned char*)gameState + Enum_0202c410_29950;
    int remainingByteCount = 6;
    do {
        unsigned char* playerIdByte = destination++;
        unsigned char byteValue = *source++;
        *playerIdByte = byteValue;
    } while (--remainingByteCount);
    destination = (unsigned char*)wireless + 0x102c;
    source = playerId;
    remainingByteCount = 6;
    do {
        unsigned char* hostInfoByte = destination++;
        unsigned char byteValue = *source++;
        *hostInfoByte = byteValue;
    } while (--remainingByteCount);
}
