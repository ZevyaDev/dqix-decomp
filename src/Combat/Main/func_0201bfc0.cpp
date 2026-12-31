#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0201bfc0_10052 = 0x2784 };
#else
enum { Enum_0201bfc0_10052 = 0x2744 };
#endif

// USA: TestZoneFlag_0201bfc0
extern "C" ARM int TestZoneFlag_0201bfc0(unsigned char* zone, int flagIndex) {
    return zone[Enum_0201bfc0_10052] & (1 << flagIndex);
}
