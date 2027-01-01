#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

extern "C" void* func_0205ec34(void*);
extern "C" int RunItemUseTrigger_02064a40(void* flagManager, void* triggerResult);
extern "C" void RunDeferredTriggerActions_0206f81c(void* triggerResult);

// USA: RunMenuItemUseTrigger_ov002_021575d4
extern "C" ARM int RunMenuItemUseTrigger_ov002_021575d4(char* menu) {
    int isTriggerRun = 0;
    void* flagManager = func_0205ec34(menu);
    short itemId = *(short*)(menu + RG(0x1c00, 0x1a00) + RG(0x22, 0xea));
    char triggerResult[0x34];
    *(int*)(triggerResult + 0x10) = itemId;
    if (RunItemUseTrigger_02064a40(flagManager, triggerResult) != 0) {
        isTriggerRun = 1;
        RunDeferredTriggerActions_0206f81c(triggerResult);
        *(short*)(menu + RG(0x1c00, 0x1a00) + RG(0x28, 0xf0)) = 0x232a;
        *(short*)(menu + RG(0x1c00, 0x1a00) + RG(0x2a, 0xf2)) = -1;
    }
    return isTriggerRun;
}
