#include <globaldefs.h>

#if defined(jpn)
static const int kBufferOffset = 0x4208;
#else
static const int kBufferOffset = 0x44b8;
#endif

// USA: RemoveRecentBattleId_ov017_02197324
extern "C" ARM void RemoveRecentBattleId_ov017_02197324(unsigned char* gameResources, unsigned short battleId) {
	unsigned short* recentBattleId = (unsigned short*)(gameResources + kBufferOffset);
	for (int i = 0; i < 4; i++, recentBattleId++) {
		if (*recentBattleId == battleId) {
			*recentBattleId = 0;
			return;
		}
	}
}
