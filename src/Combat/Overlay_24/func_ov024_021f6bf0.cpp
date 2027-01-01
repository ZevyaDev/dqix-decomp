#include <globaldefs.h>

// USA: ApplyBeastDamageModifier_ov024_021f6bf0
extern "C" ARM int ApplyBeastDamageModifier_ov024_021f6bf0(void* damageEstimate) {
	void* monsterData = *(void**)((char*)damageEstimate + 0x8);
	if (monsterData != NULL) {
		unsigned int kindWord = *(unsigned short*)((char*)monsterData + 0xa);
		unsigned int kind = (kindWord << 0x15) >> 0x1c;
		if (kind == 1) {
			*(float*)((char*)damageEstimate + 0x1c) = *(float*)((char*)damageEstimate + 0x14) * 1.5f;
			*(float*)((char*)damageEstimate + 0x20) = *(float*)((char*)damageEstimate + 0x18) * 1.5f;
		}
	}
	return 1;
}
