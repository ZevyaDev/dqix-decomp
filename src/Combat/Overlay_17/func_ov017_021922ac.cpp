#include <globaldefs.h>

extern "C" int GetCombatantAppearanceFlags_ov017_02191b58(void*, int);
typedef int (*Type_ov017_021922ac)(void*);

// USA: IsPartyMemberEffectDrawnFirst_ov017_021922ac
extern "C" ARM int IsPartyMemberEffectDrawnFirst_ov017_021922ac(void* gameResources, unsigned int memberIndex) {
#if defined(jpn)
 enum {Enum_ov017_021922ac_17545=0x41d9, Enum_ov017_021922ac_17544=0x41d8};
#else
 enum {Enum_ov017_021922ac_17545=0x4489, Enum_ov017_021922ac_17544=0x4488};
#endif
	int isEffectDrawnFirst = 0;
	unsigned char isVanishLookRequired = *((unsigned char*)gameResources + Enum_ov017_021922ac_17545);
	if (isVanishLookRequired != 0) {
		int isPartyIndex = memberIndex <= 3;
		if (isPartyIndex) {
			int appearanceFlags = ((Type_ov017_021922ac)&GetCombatantAppearanceFlags_ov017_02191b58)(gameResources);
			if (appearanceFlags & 2) isEffectDrawnFirst = 1;
		}
		goto checkB;
	}
	isEffectDrawnFirst = 1;
checkB:
	if (*((unsigned char*)gameResources + Enum_ov017_021922ac_17544) == 0) {
		isEffectDrawnFirst = 0;
	}
	return isEffectDrawnFirst;
}
