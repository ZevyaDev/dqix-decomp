#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021bbbe4_160 = 0x9c };
#else
enum { Enum_ov017_021bbbe4_160 = 0xa0 };
#endif

// USA: GetZoneEntryEvent_ov017_021bbbe4
extern "C" ARM void* GetZoneEntryEvent_ov017_021bbbe4(void* eventTask) {
    return (char*)eventTask + Enum_ov017_021bbbe4_160;
}
