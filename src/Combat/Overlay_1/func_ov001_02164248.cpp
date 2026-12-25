#include <globaldefs.h>

extern "C" int func_ov001_021641e0(void* arg0, int arg1, int arg2, int arg3);

// USA: SetEventObjectSlotNPC_ov001_02164248
extern "C" ARM int SetEventObjectSlotNPC_ov001_02164248(void* eventObjectSlots, int actorIndex, int objectType, int objectIndex, int npc) {
	if (actorIndex < 0 || actorIndex >= 0x20) return 0;
	return func_ov001_021641e0((char*)eventObjectSlots + actorIndex * 0x10, objectType, objectIndex, npc);
}
