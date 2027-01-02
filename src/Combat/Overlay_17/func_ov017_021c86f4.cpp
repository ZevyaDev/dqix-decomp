#include <globaldefs.h>

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

extern "C" int func_ov017_021b8468(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);

// USA: HandlePartyGoldPacket_ov017_021c86f4
extern "C" ARM void HandlePartyGoldPacket_ov017_021c86f4(int senderIndex, int* packet, int gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021c86f4_1816=0x508};
#else
 enum {Enum_ov017_021c86f4_1816=0x718};
#endif
    char* battle;
    int* goldByMember;
    int i;
    unsigned char* battleManager = *(unsigned char**)(gameResources + 0x3000 + Enum_ov017_021c86f4_1816);

	if (!func_ov017_021b8468(battleManager)) {
		return;
	}
	battle = (char*)GetBattle_ov017_021b8470(battleManager);
	if (battle == NULL) {
		return;
	}
	goldByMember = (int*)((char*)packet + 4);
	for (i = 0; i < 4; i++) {
		int gold = goldByMember[i];
		if (gold >= 0) {
			int goldOffset = (i << 16) >> 14;
			*(int*)(battle + goldOffset + 0x8e84) = gold;
		}
	}
}
