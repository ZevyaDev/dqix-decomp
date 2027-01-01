#include <globaldefs.h>
#include "std_library_functions.h"
#include "NitroSDK/Memory.h"
#include "Resource/GameResources.h"

extern const char gDQ9Signature_ov031_0224c94e[];

struct Struct_ov031_02291e04_5 {
#if defined(jpn)
	unsigned char unknown_0_[0x2c];
#else
	unsigned char unknown1_0_[0x28];
#endif
	int* pBossCodes_28_;
};
extern Struct_ov031_02291e04_5 data_ov031_02291e04;

struct Struct_ov031_02245750 {
	char unknown_0_[4];
	int bossCode_4_;
	int level_8_;
	unsigned char discoveredBy_c_[8];
};

// USA: StoreLegacyBossMapGift_ov031_02245750
extern "C" ARM int StoreLegacyBossMapGift_ov031_02245750(void* wirelessSession, Struct_ov031_02245750* receivedGift) {
#if defined(jpn)
 enum {Enum_ov031_02245750_2888=0x928};
#else
 enum {Enum_ov031_02245750_2888=0xb48};
#endif
	if (strstr((char*)receivedGift, gDQ9Signature_ov031_0224c94e) == NULL) return 0;
	int legacyBossID = 0;
	while (legacyBossID < 0xe) {
		if (data_ov031_02291e04.pBossCodes_28_[legacyBossID] == receivedGift->bossCode_4_) break;
		legacyBossID++;
	}
	if (legacyBossID == 0xe) return 0;
	char* gameResources = (char*)GetGameResources();
	char* resourcesBase = gameResources + 0x3000;
	unsigned char* wirelessTask = *(unsigned char**)(resourcesBase + Enum_ov031_02245750_2888);
	wirelessTask[0x28] = (unsigned char)legacyBossID;
	wirelessTask[0x29] = (unsigned char)receivedGift->level_8_;
	VectorizedInvertedMemcpy(receivedGift->discoveredBy_c_, wirelessTask + 0x2a, 8);
	return 1;
}
