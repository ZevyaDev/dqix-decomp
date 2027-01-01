#include <globaldefs.h>
struct Struct_02064a08;

extern "C" int RunTrigger_020649b0(void*, int, void*);

// USA: RunBattleNotLostTrigger_02064a08
extern "C" ARM void RunBattleNotLostTrigger_02064a08(void* flagManager, Struct_02064a08* triggerResult) {
    *(int*)((char*)flagManager + 0x498) = 0;
    RunTrigger_020649b0(flagManager, 0xf, (void*)triggerResult);
}
