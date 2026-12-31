#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02039de8_462 = 0x1c2 };
#else
enum { Enum_02039de8_462 = 0x1ce };
#endif

// USA: IsPartyMemberLeaving_02039de8
extern "C" ARM unsigned int IsPartyMemberLeaving_02039de8(unsigned char* partyMember) {
    return partyMember[Enum_02039de8_462] & 0x10;
}
