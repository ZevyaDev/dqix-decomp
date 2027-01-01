#include <globaldefs.h>

extern "C" void UpdateAndDrawCombatantEffectSlots_ov000_02160c60(void* battleScene);

// USA: UpdateAndDrawBattleManagerCombatantEffectSlots_ov017_021b8420
extern "C" ARM void UpdateAndDrawBattleManagerCombatantEffectSlots_ov017_021b8420(void* battleManager) {
	void* battleScene = *(void**)((char*)battleManager + 0x6ac);
	if (battleScene) UpdateAndDrawCombatantEffectSlots_ov000_02160c60(battleScene);
}
