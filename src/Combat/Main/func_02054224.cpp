#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02054224_396 = 0x180 };
#else
enum { Enum_02054224_396 = 0x18c };
#endif

// USA: DeferPartyMemberDeathState_02054224
extern "C" ARM void DeferPartyMemberDeathState_02054224(void* partyMember) {
    unsigned int* memberFlags = (unsigned int*)((char*)partyMember + Enum_02054224_396);
    *memberFlags |= 0x180;
}
