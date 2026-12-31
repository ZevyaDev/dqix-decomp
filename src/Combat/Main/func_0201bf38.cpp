#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0201bf38_10053 = 0x2785, Enum_0201bf38_10054 = 0x2786, Enum_0201bf38_10056 = 0x2788 };
#else
enum { Enum_0201bf38_10053 = 0x2745, Enum_0201bf38_10054 = 0x2746, Enum_0201bf38_10056 = 0x2748 };
#endif

extern "C" ARM void SetZoneFlag_0201bf98(unsigned char* zone, int flagIndex, int isSet);

// USA: SetTreasureMapRewardRequest_0201bf38
extern "C" ARM void SetTreasureMapRewardRequest_0201bf38(unsigned char* zone, int isSet, int mapType, int qualityOrLegacyBossID, unsigned short seedOrLegacyBossLevel) {
    SetZoneFlag_0201bf98(zone, 0, isSet);
    zone[Enum_0201bf38_10053] = mapType;
    zone[Enum_0201bf38_10054] = qualityOrLegacyBossID;
    *(unsigned short*)(zone + Enum_0201bf38_10056) = seedOrLegacyBossLevel;
}
