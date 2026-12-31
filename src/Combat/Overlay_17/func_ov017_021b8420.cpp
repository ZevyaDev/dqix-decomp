#include <globaldefs.h>

extern "C" void UpdateAndDrawCombatantEffectSlots_ov000_02160c60(void* battleScene);

// USA: func_ov017_021b8420
extern "C" ARM void func_ov017_021b8420(void* arg0) {
	void* var0 = *(void**)((char*)arg0 + 0x6ac);
	if (var0) UpdateAndDrawCombatantEffectSlots_ov000_02160c60(var0);
}
