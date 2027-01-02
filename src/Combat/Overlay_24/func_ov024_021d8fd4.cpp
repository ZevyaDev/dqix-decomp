#include <globaldefs.h>
// USA: CalculateParallaxDamage_ov024_021d8fd4
extern "C" ARM int CalculateParallaxDamage_ov024_021d8fd4(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
	return (int)((float)baseDamage * 1.3f);
}
