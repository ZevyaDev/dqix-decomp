#include <globaldefs.h>

struct Struct_ov001_021612ac { unsigned char unknown_0_[0x56b]; unsigned char npcCompanionKind_56b_0_ : 4; };

// USA: GetNPCCompanionKind_ov001_021612ac
extern "C" ARM int GetNPCCompanionKind_ov001_021612ac(void* companion) {
#if defined(jpn)
    enum { Enum_ov001_021612ac_336 = 0x144 };
#else
    enum { Enum_ov001_021612ac_336 = 0x150 };
#endif
	struct Struct_ov001_021612ac* memberData = *(struct Struct_ov001_021612ac**)((char*)companion + Enum_ov001_021612ac_336);
	if (!memberData) return 0;
	return memberData->npcCompanionKind_56b_0_;
}
