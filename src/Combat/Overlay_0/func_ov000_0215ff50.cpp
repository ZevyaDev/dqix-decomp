#include <globaldefs.h>

// USA: AppendTargetRedirect_ov000_0215ff50
extern "C" ARM void AppendTargetRedirect_ov000_0215ff50(void* target, short combatantIndex, unsigned char redirectKind) {
	unsigned char indexCount = *((unsigned char*)target + 0x17);
	if (indexCount >= 3) {
		return;
	}
	*(short*)((char*)target + 0xe + indexCount * 2) = combatantIndex;
	indexCount = *((unsigned char*)target + 0x17);
	*((unsigned char*)target + 0x14 + indexCount) = redirectKind;
	indexCount = *((unsigned char*)target + 0x17);
	indexCount = indexCount + 1;
	*((unsigned char*)target + 0x17) = indexCount;
}
