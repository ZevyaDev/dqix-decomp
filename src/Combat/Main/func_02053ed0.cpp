#include <globaldefs.h>

// USA: GetPartyMemberFieldAbsence_02053ed0
extern "C" ARM int GetPartyMemberFieldAbsence_02053ed0(void* member) {
#if defined(jpn)
    return *(int*)((char*)member + 0x14c);
#else
    return *(int*)((char*)member + 0x158);
#endif
}
