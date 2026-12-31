#include <globaldefs.h>

// USA: PausePartyMemberFollowing_02039894
extern "C" ARM void PausePartyMemberFollowing_02039894(unsigned char* partyMember) {
#if defined(jpn)
    partyMember[0x1c2] |= 1;
#else
    partyMember[0x1ce] |= 1;
#endif
}
