#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void SetMenuChoiceCallbacks_ov011_02184be0(void*, int, int);

// USA: SetCurrentMenuChoiceCallbacks_ov011_0218753c
extern "C" ARM int SetCurrentMenuChoiceCallbacks_ov011_0218753c(struct ScriptValue_ov011_02184c30* params) {
    int firstChoiceCallbackIndex = func_ov011_02184c30(params);
    int secondChoiceCallbackIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    SetMenuChoiceCallbacks_ov011_02184be0(GetCurrentMenu_ov017_021b2164(), firstChoiceCallbackIndex, secondChoiceCallbackIndex);
    return 1;
}
