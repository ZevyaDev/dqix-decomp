#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xe20
#else
#define REGION_OFFSET_0 0xea4
#endif


struct Struct_020d7638;
extern "C" void func_020d7638(struct Struct_020d7638* arg0);
extern "C" void func_020d7534(void* arg0);

// USA: UpdateAndDrawCombatantEffectSlots_ov000_02160c60
extern "C" ARM void UpdateAndDrawCombatantEffectSlots_ov000_02160c60(void* battleScene) {
    void* combatantSlots = *(void**)((char*)battleScene + REGION_OFFSET_0);
    if (combatantSlots) {
        func_020d7534(combatantSlots);
        func_020d7638((struct Struct_020d7638*)*(void**)((char*)battleScene + REGION_OFFSET_0));
    }
}
