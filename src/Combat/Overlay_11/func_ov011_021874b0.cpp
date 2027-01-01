#if defined(jpn)
#define R(j,u) (j)
#define func_ov024_021f6f10 func_ov024_021f5c80
#define func_ov023_021fc518 func_ov023_021fb810
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();
extern "C" void SetScriptRefInt_ov011_02184c68(void* value, int number);

// USA: SetScriptRefToMessageWindowOpen_ov011_021874b0
extern "C" ARM int SetScriptRefToMessageWindowOpen_ov011_021874b0(void* scriptRef) {
    int isOpen = *(int*)((char*)(int)GetMessageWindow_020421a0() + R(0x868, 0x998));
    SetScriptRefInt_ov011_02184c68(scriptRef, isOpen);
    return 1;
}
