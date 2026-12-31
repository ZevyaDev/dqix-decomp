#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_ov001_021646b8 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: StopEventActorAnimation_ov001_021646b8
extern "C" ARM int StopEventActorAnimation_ov001_021646b8(Struct_ov001_021646b8* eventObjectSlots, int actorIndex) {
	Struct_ov001_021646b8* slot;
	void* object;
	if (actorIndex < 0 || actorIndex >= 0x20) return 0;
	slot = &eventObjectSlots[actorIndex];
	switch (slot->objectType_0_) {
	case 0:
	case 1:
	case 4:
	case 5:
		object = slot->pObject_c_;
		if (object == 0) return 0;
		((Object3D*)((unsigned char*)object))->StopCurrentAnimation();
		return 1;
	case 6:
		object = slot->pObject_c_;
		if (object == 0) return 0;
		object = *(void**)((char*)object + 0x18);
		if (object == 0) return 0;
		((Object3D*)((unsigned char*)object))->StopCurrentAnimation();
		return 1;
	default:
		return 0;
	}
}
