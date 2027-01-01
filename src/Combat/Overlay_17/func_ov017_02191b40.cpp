#include <globaldefs.h>

extern "C" unsigned char* FindCombatantAppearanceFlags_ov017_0219219c(void);

// USA: ClearCombatantAppearanceFlags_ov017_02191b40
extern "C" ARM void ClearCombatantAppearanceFlags_ov017_02191b40(void) {
	unsigned char* appearanceFlags = FindCombatantAppearanceFlags_ov017_0219219c();
	if (appearanceFlags) {
		*appearanceFlags = 0;
	}
}
