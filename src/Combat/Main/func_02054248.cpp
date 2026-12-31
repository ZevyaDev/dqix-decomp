#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02054248_396 = 0x180 };
#else
enum { Enum_02054248_396 = 0x18c };
#endif

// USA: ApplyDeferredPartyMemberDeathState_02054248
extern "C" ARM void ApplyDeferredPartyMemberDeathState_02054248(void* partyMember) {
    unsigned int* memberFlags = (unsigned int*)((char*)partyMember + Enum_02054248_396);
    unsigned int previousMemberFlags = *memberFlags;
    if (!(previousMemberFlags & 0x100)) {
        return;
    }
    if (previousMemberFlags & 0x80) {
        *memberFlags = previousMemberFlags | 0x1;
    } else if (previousMemberFlags & 0x80) {
        *memberFlags = previousMemberFlags & ~0x1;
    }
    *memberFlags = *memberFlags & ~0x100;
}
