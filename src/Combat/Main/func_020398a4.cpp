#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020398a4_462 = 0x1c2 };
#else
enum { Enum_020398a4_462 = 0x1ce };
#endif

// USA: ResumePartyMemberFollowing_020398a4
extern "C" ARM void ResumePartyMemberFollowing_020398a4(unsigned char* partyMember) {
    partyMember[Enum_020398a4_462] &= ~1;
}
