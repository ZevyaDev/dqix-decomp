#include <globaldefs.h>

// USA: HasScriptedBattleIdAfterMovie_02011610
extern "C" ARM int HasScriptedBattleIdAfterMovie_02011610(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    return *(unsigned short*)(gameStateBytes + 0x617a) != 0;
#else
    return *(unsigned short*)(gameStateBytes + 0x63da) != 0;
#endif
}
