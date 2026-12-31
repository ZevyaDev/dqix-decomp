#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02039dbc_462 = 0x1c2 };
#else
enum { Enum_02039dbc_462 = 0x1ce };
#endif

// USA: EnableObstaclePush_02039dbc
extern "C" ARM void EnableObstaclePush_02039dbc(unsigned char* partyMember) {
    partyMember[Enum_02039dbc_462] &= ~8;
}
