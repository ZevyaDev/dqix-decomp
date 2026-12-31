#include <globaldefs.h>

// USA: IsBattleNumberPopupQueueEmpty_0203a5d0
extern "C" ARM int IsBattleNumberPopupQueueEmpty_0203a5d0(unsigned char* popups) {
    return *(int*)(popups + 0x6d0) == *(int*)(popups + 0x6d4);
}
