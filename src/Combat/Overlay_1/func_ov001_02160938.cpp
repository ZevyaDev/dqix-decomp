#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int AttachPartyMemberWeapon_ov017_021917f0(int memberIndex, int isHeld);

struct Struct_ov001_02160938 { int objectType_0_; int objectIndex_4_; int unknown_8_; int unknown_c_; };
struct Struct_ov001_02165880_43 { char unknown_0_[4]; Struct_ov001_02160938* pEventObjectSlots_4_; };
extern struct Struct_ov001_02165880_43 data_ov001_02165880;

// USA: RunAttachPartyMemberWeaponScriptCommand_ov001_02160938
extern "C" ARM int RunAttachPartyMemberWeaponScriptCommand_ov001_02160938(void* args) {
	int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
	int var1 = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
	if (data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_ != 4 && data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_ != 0 && data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_ != 5) {
		return 0;
	}
	if (var1 != 0) {
		AttachPartyMemberWeapon_ov017_021917f0(data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectIndex_4_, 1);
	} else {
		AttachPartyMemberWeapon_ov017_021917f0(data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectIndex_4_, 0);
	}
	return 1;
}
