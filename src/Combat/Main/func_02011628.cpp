#include <globaldefs.h>

// USA: GetScriptedBattleIdAfterMovie_02011628
extern "C" ARM unsigned short GetScriptedBattleIdAfterMovie_02011628(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    return *(unsigned short*)(gameStateBytes + 0x617a);
#else
    return *(unsigned short*)(gameStateBytes + 0x63da);
#endif
}
