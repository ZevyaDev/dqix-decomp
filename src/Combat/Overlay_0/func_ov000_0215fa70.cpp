#include <globaldefs.h>

// USA: SetQuestItemSteal_ov000_0215fa70
extern "C" ARM void SetQuestItemSteal_ov000_0215fa70(void* battle, short stealQuestId, short stealMonsterId, short stolenItemId) {
    *(short*)((char*)battle + 0x8e4a) = (short)stealQuestId;
    *(short*)((char*)battle + 0x8e4c) = (short)stealMonsterId;
    *(short*)((char*)battle + 0x8e4e) = (short)stolenItemId;
}
