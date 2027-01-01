#include <globaldefs.h>
#include "Resource/MessageSystem.h"

extern "C" int GetMessageWindow_020421a0();
extern "C" void SetScriptRefInt_ov017_021d6134(void*, unsigned int);

// USA: SetScriptRefToMessageActive_ov001_0215e374
extern "C" ARM int SetScriptRefToMessageActive_ov001_0215e374(void* scriptRef) {
    MessageWindow_02021b84* messageWindow = (MessageWindow_02021b84*)GetMessageWindow_020421a0();
    SetScriptRefInt_ov017_021d6134(scriptRef, messageWindow->isMessageActive_19bd_);
    return 1;
}
