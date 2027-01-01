#include <globaldefs.h>

extern "C" int RequestCombatantStatusLooks_ov017_02191fec(int gameResources, int combatantIndex, int arg2);
extern "C" int TintGameObjectPalette_ov017_0218f968(int gameResources, int objectIndex, int color);

// USA: TintGameObjectPaletteIfAllowed_ov017_0218f92c
extern "C" ARM int TintGameObjectPaletteIfAllowed_ov017_0218f92c(int gameResources, int objectIndex, int color) {
	int isTintAllowed = RequestCombatantStatusLooks_ov017_02191fec(gameResources, objectIndex, color) != 0;
	if (!isTintAllowed) {
		return isTintAllowed;
	}
	return TintGameObjectPalette_ov017_0218f968(gameResources, objectIndex, color);
}
