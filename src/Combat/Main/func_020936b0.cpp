#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" ARM int GetFontLoader_02094a00(void);
extern "C" ARM void CancelFontLoad_02094ab0(void* loader);
extern "C" ARM int GetMessageWindow_020421a0();
extern "C" ARM void ResetMessageWindow_02043204(char* window);
extern "C" ARM void ClearCallToArmsState_0200fb40(void* gameState);

// USA: CancelCallToArms_020936b0
extern "C" ARM void CancelCallToArms_020936b0(void* callToArms) {
    unsigned char* callToArmsBytes = (unsigned char*)callToArms;
    CancelFontLoad_02094ab0((void*)GetFontLoader_02094a00());
    callToArmsBytes[0x37] &= ~4;
    ResetMessageWindow_02043204((char*)GetMessageWindow_020421a0());
    *(short*)(callToArmsBytes + 0x30) = -1;
    callToArmsBytes[0x34] = 4;
    callToArmsBytes[0x35] = 0;
    ClearCallToArmsState_0200fb40(GameState::GetInstance());
}
