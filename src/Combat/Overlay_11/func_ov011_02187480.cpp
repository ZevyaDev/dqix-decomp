#if defined(jpn)
#define R(j,u) (j)
#define func_ov024_021f6f10 func_ov024_021f5c80
#define func_ov023_021fc518 func_ov023_021fb810
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* GetMessageWindow_020421a0();
extern "C" unsigned int SetScriptRefInt_ov011_02184c68(unsigned int, unsigned int);

// USA: SetScriptRefToMessageInProgress_ov011_02187480
extern "C" ARM int SetScriptRefToMessageInProgress_ov011_02187480(unsigned int scriptRef) {
    int messageState = *(int*)((char*)GetMessageWindow_020421a0() + R(0x870, 0x9a0));
    int isInProgress = 1;
    if (messageState == 0 || messageState == 3) isInProgress = 0;
    SetScriptRefInt_ov011_02184c68(scriptRef, isInProgress);
    return 1;
}
