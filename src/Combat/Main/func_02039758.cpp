#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02039758_612 = 0x258 };
#else
enum { Enum_02039758_612 = 0x264 };
#endif

// USA: SetEncounterBlockState_02039758
extern "C" ARM void SetEncounterBlockState_02039758(void* partyMember, int encounterBlockState) {
    *(int*)((char*)partyMember + Enum_02039758_612) = encounterBlockState;
}
