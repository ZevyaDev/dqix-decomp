#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);

#if defined(jpn)
enum { Enum_02023a9c_1792 = 0x600, Enum_02023a9c_140 = 0xe0, Enum_02023a9c_138 = 0xde, Enum_02023a9c_132 = 0xd8, Enum_02023a9c_142 = 0xe2 };
#else
enum { Enum_02023a9c_1792 = 0x700, Enum_02023a9c_140 = 0x8c, Enum_02023a9c_138 = 0x8a, Enum_02023a9c_132 = 0x84, Enum_02023a9c_142 = 0x8e };
#endif

// USA: UpdateTreasureMarkerLootLeft_02023a9c
extern "C" ARM int UpdateTreasureMarkerLootLeft_02023a9c(char* subScreenDisplay, int markerIndex) {
    void* flagManager = func_0205ec34();
    int markerOffset = markerIndex * 0x1c;
    char* markerBase = subScreenDisplay;
    markerBase += markerOffset;
    markerBase += Enum_02023a9c_1792;

    unsigned short hasLoot = *(unsigned short*)(markerBase + Enum_02023a9c_140);
    if (hasLoot == 0) return 0;

    unsigned short containerType = *(unsigned short*)(markerBase + Enum_02023a9c_138);
    if (containerType == 0) {
        unsigned short uniqueID = *(unsigned short*)(markerBase + Enum_02023a9c_132);
        if (func_0206dfb0((int)flagManager, (unsigned char*)flagManager + 0x8c, uniqueID + 0x12 + 0x200)) {
            char* openedMarkerBase = subScreenDisplay;
            openedMarkerBase += markerOffset;
            openedMarkerBase += Enum_02023a9c_1792;
            *(unsigned short*)(openedMarkerBase + Enum_02023a9c_142) = 0;
            return 0;
        }
    }
    return 1;
}
