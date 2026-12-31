#include <globaldefs.h>
extern "C" int UpdateTreasureMarkerLootLeft_02023a9c(char*, int);

// USA: UpdateAllTreasureMarkersLootLeft_02026a78
extern "C" ARM int UpdateAllTreasureMarkersLootLeft_02026a78(char* subScreenDisplay) {
#if defined(jpn)
    enum { Enum_02026a78_1920 = 0x6d4 };
#else
    enum { Enum_02026a78_1920 = 0x780 };
#endif
    unsigned char lootLeftCount = 0;
    int i;
    for (i = 0; i < *(unsigned char*)(subScreenDisplay + Enum_02026a78_1920); i++) {
        if (UpdateTreasureMarkerLootLeft_02023a9c((char*)(subScreenDisplay), (int)(i))) {
            lootLeftCount++;
        }
    }
    return lootLeftCount;
}
