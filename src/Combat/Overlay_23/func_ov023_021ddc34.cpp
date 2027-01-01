#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov023_021ff9e0_9 {
	#if defined(jpn)
	unsigned int unknown_0_[5];
#else
	unsigned int unknown1_0_;
#endif
	void* pCharacterData_4_;
};

extern struct Struct_ov023_021ff9e0_9 gItemInfoPanelContext_ov023_021ff9e0;

// USA: PrepareItemInfoPanelTextWindow_ov023_021ddc34
extern "C" ARM int PrepareItemInfoPanelTextWindow_ov023_021ddc34(void* textWindow, short tileX, short tileY, short width, short height) {
	int isPrepared = 0;
	if (gItemInfoPanelContext_ov023_021ff9e0.pCharacterData_4_) {
		if (textWindow) {
			memset(gItemInfoPanelContext_ov023_021ff9e0.pCharacterData_4_, 0, 0x1800);
			*(void**)((char*)textWindow + 0x8) = gItemInfoPanelContext_ov023_021ff9e0.pCharacterData_4_;
			*(short*)((char*)textWindow + 0xac) = tileX;
			*(short*)((char*)textWindow + 0xae) = tileY;
			*(short*)((char*)textWindow + 0xa8) = width;
			*(short*)((char*)textWindow + 0xaa) = height;
			isPrepared = 1;
		}
	}
	return isPrepared;
}
