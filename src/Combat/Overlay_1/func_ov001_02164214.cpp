#include <globaldefs.h>

extern "C" int StoreObjectInEventObjectSlot_ov001_02164194(void* eventObjectSlot, int objectType, int objectIndex, int object);

// USA: SetEventObjectSlotObject_ov001_02164214
extern "C" ARM int SetEventObjectSlotObject_ov001_02164214(void* eventObjectSlots, int actorIndex, int objectType, int objectIndex, int object) {
	if (actorIndex < 0 || actorIndex >= 0x20) return 0;
	return StoreObjectInEventObjectSlot_ov001_02164194((char*)eventObjectSlots + actorIndex * 0x10, objectType, objectIndex, object);
}
