#include <globaldefs.h>

struct Struct_ov017_021b354c { unsigned char unknown_0_[0x56e]; unsigned char isReloadPending_56e_; };
#if defined(jpn)
#define SUB_POINTER_OFFSET 0x144
#else
#define SUB_POINTER_OFFSET 0x150
#endif
struct Struct_ov017_021b3444 { unsigned char unknown_0_[SUB_POINTER_OFFSET]; Struct_ov017_021b354c* pPartyMemberData_150_; };

// USA: IsPartyMemberModelReloadPending_ov017_021b354c
extern "C" ARM unsigned char IsPartyMemberModelReloadPending_ov017_021b354c(Struct_ov017_021b3444* partyMember) {
	Struct_ov017_021b354c* partyMemberData = partyMember->pPartyMemberData_150_;
	if (partyMemberData) return partyMemberData->isReloadPending_56e_;
	return 0;
}
