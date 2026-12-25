#include <globaldefs.h>

// USA: IsPartyMemberRaised_02053cdc
extern "C" ARM int IsPartyMemberRaised_02053cdc(int* partyMember) {
#if defined(jpn)
    return partyMember[0x6a] > 0 || partyMember[0x6b] > 0;
#else
    return partyMember[0x6d] > 0 || partyMember[0x6e] > 0;
#endif
}
