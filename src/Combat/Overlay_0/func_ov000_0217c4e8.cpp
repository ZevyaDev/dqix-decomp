#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xc8
#else
#define REGION_OFFSET_0 0x88
#endif


// USA: IsPanelAbilityUsable_ov000_0217c4e8
extern "C" ARM int IsPanelAbilityUsable_ov000_0217c4e8(void* panel, int abilityIndex) {
	unsigned char* offsetPanelBytes = (unsigned char*)panel + ((abilityIndex >> 3) & 0xff);
	unsigned char abilityBit = (unsigned char)(1 << (abilityIndex & 7));
	return (offsetPanelBytes[REGION_OFFSET_0] & abilityBit) != 0;
}
