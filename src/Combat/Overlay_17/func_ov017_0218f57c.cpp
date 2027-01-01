#include <globaldefs.h>

#pragma optimize_for_size off
// USA: SetPartyMemberNPCCompanionKind_ov017_0218f57c
extern "C" ARM void SetPartyMemberNPCCompanionKind_ov017_0218f57c(void* partyMember, int npcCompanionKind) {
#if defined(jpn)
	enum { Enum_ov017_0218f57c_336 = 0x144 };
#else
	enum { Enum_ov017_0218f57c_336 = 0x150 };
#endif
	void* memberData = *(void**)((char*)partyMember + Enum_ov017_0218f57c_336);
	if (!memberData) return;
	unsigned char* npcCompanionByte = (unsigned char*)memberData + 0x56b;
	*npcCompanionByte = (*npcCompanionByte & ~0xf) | ((unsigned char)npcCompanionKind & 0xf);
}
