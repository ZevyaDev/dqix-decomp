#include <globaldefs.h>

// USA: ApplyPlantDamageModifier_ov024_021f6f60
extern "C" ARM int ApplyPlantDamageModifier_ov024_021f6f60(void* damageEstimate) {
	void* monsterData = *(void**)((char*)damageEstimate + 0x8);
	if (monsterData != NULL) {
		unsigned int kindWord = *(unsigned short*)((char*)monsterData + 0xa);
		unsigned int kind = (kindWord << 0x15) >> 0x1c;
		if (kind == 5) {
			*(float*)((char*)damageEstimate + 0x1c) = *(float*)((char*)damageEstimate + 0x14) * 1.5f;
			*(float*)((char*)damageEstimate + 0x20) = *(float*)((char*)damageEstimate + 0x18) * 1.5f;
		}
	}
	return 1;
}
