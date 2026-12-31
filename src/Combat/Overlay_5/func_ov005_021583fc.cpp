#include <globaldefs.h>

#if defined(jpn)
struct Struct_ov005_021583fc { char unknown_0_[0x144]; void* pPartyMemberData_150_; };
#else
struct Struct_ov005_021583fc { char unknown_0_[0x150]; void* pPartyMemberData_150_; };
#endif

// USA: SetPartyMemberModelReloadPending_ov005_021583fc
extern "C" ARM void SetPartyMemberModelReloadPending_ov005_021583fc(Struct_ov005_021583fc* partyMember, char isReloadPending) {
	char* memberData = (char*)partyMember->pPartyMemberData_150_;
	if (memberData) {
		memberData[0x56e] = isReloadPending;
	}
}
