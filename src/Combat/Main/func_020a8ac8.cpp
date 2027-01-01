#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);
extern "C" void* func_020d6c00(void);

// USA: StartLiftingPartyMember_020a8ac8
extern "C" ARM void StartLiftingPartyMember_020a8ac8(unsigned char* lift, int partyMemberIndex) {
    *(unsigned char*)(lift + 4) |= (1 << partyMemberIndex);
    SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 0x402);
    ((Object3D*)((unsigned char*)GameState::GetInstance()->GetPartyMemberByIndex(partyMemberIndex)))->EnableFlag(0x8000100);
}
