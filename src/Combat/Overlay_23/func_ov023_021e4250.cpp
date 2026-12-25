#include <globaldefs.h>

#if defined(jpn)
#define SUB_POINTER_OFFSET 0x144
#define INDEX_OFFSET 0x8b8
#else
#define SUB_POINTER_OFFSET 0x150
#define INDEX_OFFSET 0x950
#endif

// USA: GetPartyMemberRevocationCount_ov023_021e4250
extern "C" ARM unsigned char GetPartyMemberRevocationCount_ov023_021e4250(char* partyMember) {
	char* partyMemberData = *(char**)(partyMember + SUB_POINTER_OFFSET);
	return *(unsigned char*)(partyMemberData + *(int*)(partyMemberData + INDEX_OFFSET) + 0x186);
}
