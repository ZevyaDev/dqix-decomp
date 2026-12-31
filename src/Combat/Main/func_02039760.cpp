#include <globaldefs.h>

// USA: GetEncounterBlockState_02039760
extern "C" ARM int GetEncounterBlockState_02039760(void* partyMember) {
#if defined(jpn)
    return *(int*)((char*)partyMember + 0x258);
#else
    return *(int*)((char*)partyMember + 0x264);
#endif
}
