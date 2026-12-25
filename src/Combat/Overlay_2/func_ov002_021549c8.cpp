#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: ClearPartyMemberStatusFlag_ov002_021549c8
extern "C" ARM int ClearPartyMemberStatusFlag_ov002_021549c8(void* actionContext, int memberIndex, int statusFlag, unsigned char* outResult) {
    GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (!member) {
        return 0;
    }
    int* status = *(int**)((char*)member + 0x130);
    int statusFlags = *status;
    if ((statusFlags & statusFlag) == 0) goto notset;
    *status = (unsigned short)(statusFlags & ~statusFlag);
    *outResult = 3;
    goto success;
notset:
    *outResult = 0;
    return 0;
success:
    return 1;
}
