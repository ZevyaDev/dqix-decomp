#include <globaldefs.h>

// USA: SetPartyMemberFlags_0203979c
extern "C" ARM void SetPartyMemberFlags_0203979c(unsigned char* partyMember, unsigned int flagMask) {
#if defined(jpn)
    partyMember[0x1c2] |= flagMask;
#else
    partyMember[0x1ce] |= flagMask;
#endif
}
