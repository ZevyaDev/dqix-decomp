#include <globaldefs.h>
#include "Resource/MessageSystem.h"

extern "C" void* GetMessageWindow_020421a0();
extern "C" unsigned int SetScriptRefInt_ov011_02184c68(unsigned int, unsigned int);

// USA: SetScriptRefToMessageFinished_ov011_02188534
extern "C" ARM int SetScriptRefToMessageFinished_ov011_02188534(unsigned int scriptRef) {
    MessageWindow_02021b84* messageWindow = (MessageWindow_02021b84*)GetMessageWindow_020421a0();
    int isFinished = 0;
    if (messageWindow->messageState_9a0_ == 3) isFinished = 1;
    SetScriptRefInt_ov011_02184c68(scriptRef, isFinished);
    return 1;
}
