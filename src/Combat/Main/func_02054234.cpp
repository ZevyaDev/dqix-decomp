#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02054234_396 = 0x180 };
#else
enum { Enum_02054234_396 = 0x18c };
#endif

// USA: DeferPartyMemberAliveState_02054234
extern "C" ARM void DeferPartyMemberAliveState_02054234(void* partyMember) {
    unsigned int* memberFlags = (unsigned int*)((char*)partyMember + Enum_02054234_396);
    *memberFlags = (*memberFlags & ~0x80) | 0x100;
}
