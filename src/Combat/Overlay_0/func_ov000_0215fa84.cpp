#include <globaldefs.h>

// USA: GetQuestItemSteal_ov000_0215fa84
extern "C" ARM void GetQuestItemSteal_ov000_0215fa84(void* battle, short* stealQuestId, short* stealMonsterId, short* stolenItemId) {
	*stealQuestId = *(short*)((char*)battle + 0x8e4a);
	*stealMonsterId = *(short*)((char*)battle + 0x8e4c);
	*stolenItemId = *(short*)((char*)battle + 0x8e4e);
}
