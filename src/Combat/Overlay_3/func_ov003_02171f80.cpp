#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_ov003_02171f80_2112 = 0x860 };
#else
enum { Enum_ov003_02171f80_2112 = 0x840 };
#endif


struct Struct_0209859c;
extern "C" struct Struct_0209859c* FindGuestRecordByPlayerId_0209859c(struct Struct_0209859c* questersRest, void* playerId);
extern "C" void* GetZone3D_02012fe4(void* arg0);

struct Struct_ov003_02170d88_13 {
	unsigned char unknown_0_[0x8];
	unsigned char recentPlayers_8_[0x32][0x8];
	unsigned char unknown_198_[0x198 - (0x8 + 0x32 * 0x8)];
	unsigned char recentPlayerCount_198_;
};

// USA: PruneRecentTagModePlayers_ov003_02171f80
extern "C" ARM void PruneRecentTagModePlayers_ov003_02171f80(struct Struct_ov003_02170d88_13* tagMode) {
	unsigned char* zone = (unsigned char*)GetZone3D_02012fe4(tagMode);
	unsigned char* recentPlayer = tagMode->recentPlayers_8_[0];
	int i = 0;
	while (i < 0x32) {
		if (FindGuestRecordByPlayerId_0209859c((struct Struct_0209859c*)(zone + Enum_ov003_02171f80_2112), recentPlayer) == NULL) {
			memset(recentPlayer, 0, 8);
			tagMode->recentPlayerCount_198_ -= 1;
		}
		i++;
		recentPlayer += 8;
	}
}
