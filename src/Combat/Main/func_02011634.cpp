#include <globaldefs.h>

// USA: ClearScriptedBattleIdAfterMovie_02011634
extern "C" ARM void ClearScriptedBattleIdAfterMovie_02011634(void* gameState) {
    unsigned char* gameStateBytes = (unsigned char*)gameState;
#if defined(jpn)
    *(unsigned short*)(gameStateBytes + 0x617a) = 0;
#else
    *(unsigned short*)(gameStateBytes + 0x63da) = 0;
#endif
}
