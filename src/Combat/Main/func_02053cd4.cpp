#include <globaldefs.h>

// USA: GetPartyMemberHeightOffset_02053cd4
extern "C" ARM int GetPartyMemberHeightOffset_02053cd4(unsigned char* partyMember) {
#if defined(jpn)
    enum { Enum_02053cd4_440 = 0x1ac };
#else
    enum { Enum_02053cd4_440 = 0x1b8 };
#endif
    return *(int*)(partyMember + Enum_02053cd4_440);
}
