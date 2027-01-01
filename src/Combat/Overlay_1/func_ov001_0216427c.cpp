#include <globaldefs.h>

struct NPC_0203d028_15;
extern "C" void SetNPCPosition_02040774(struct NPC_0203d028_15* npc, int x, int y, int z);

struct Struct_ov001_0216427c { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };
struct Struct_ov001_0216427c_2 { char unknown_0_[0x44]; int positionX_44_; int positionY_48_; int positionZ_4c_; };

// USA: SetEventActorPosition_ov001_0216427c
extern "C" ARM int SetEventActorPosition_ov001_0216427c(Struct_ov001_0216427c* eventObjectSlots, int actorIndex, int x, int y, int z) {
	Struct_ov001_0216427c* slot;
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
		((Struct_ov001_0216427c_2*)object)->positionX_44_ = x;
		((Struct_ov001_0216427c_2*)object)->positionY_48_ = y;
		((Struct_ov001_0216427c_2*)object)->positionZ_4c_ = z;
		return 1;
	case 2:
	case 6:
		object = slot->pObject_c_;
		if (object == 0) return 0;
		SetNPCPosition_02040774((struct NPC_0203d028_15*)object, x, y, z);
		return 1;
	default:
		return 0;
	}
}
