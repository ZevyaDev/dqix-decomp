#include <globaldefs.h>

// USA: ClearPartyMemberFlags_020397ac
extern "C" ARM void ClearPartyMemberFlags_020397ac(unsigned char* partyMember, unsigned int flagMask) {
#if defined(jpn)
    partyMember[0x1c2] &= ~flagMask;
#else
    partyMember[0x1ce] &= ~flagMask;
#endif
}
