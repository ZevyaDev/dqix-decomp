#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();
extern "C" int GetMessageChoice_020457e0();
extern "C" void SetScriptRefInt_ov017_021d6134(void*, unsigned int);

// USA: SetScriptRefToMessageChoice_ov001_021609c0
extern "C" ARM int SetScriptRefToMessageChoice_ov001_021609c0(void* scriptRef) {
    GetMessageWindow_020421a0();
    int choice = GetMessageChoice_020457e0();
    SetScriptRefInt_ov017_021d6134(scriptRef, choice);
    return 1;
}
