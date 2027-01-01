#include <globaldefs.h>
#include "Resource/Script.h"
#include "Combat/CombatScriptContext.h"


struct Struct_0201f8d0 { Script::Parameter zoneId_0_; Script::Parameter zoneName_8_; };
struct Struct_0201f8d0_2;
struct Struct_0201f8d0_3;
#if defined(jpn)
extern "C" void SetTreasureZone_02026b3c(struct Struct_0201f8d0_3* arg0, unsigned int arg1, unsigned short arg2, const char* arg3);
#endif

extern "C" void ClearTreasureMarkers_02026644(char* subScreenDisplay);
extern "C" void AllocateTreasureZones_02026b0c(struct Struct_0201f8d0_2* subScreenDisplay, int treasureZoneCount);
#if !defined(jpn)
extern "C" void SetTreasureZone_02026b3c(Struct_0201f8d0_3*, unsigned int, unsigned short, const char*);
#endif

// USA: RunSetTreasureZonesCommand_0201f8d0
extern "C" ARM int RunSetTreasureZonesCommand_0201f8d0(struct Struct_0201f8d0* params, int numParams) {
    int treasureZoneCount = numParams / 2;
    void* subScreenDisplay = data_020fdc4c.pSubScreenDisplay_10_;
    ClearTreasureMarkers_02026644((char*)subScreenDisplay);
    subScreenDisplay = data_020fdc4c.pSubScreenDisplay_10_;
    AllocateTreasureZones_02026b0c((struct Struct_0201f8d0_2*)subScreenDisplay, treasureZoneCount & 0xff);
    struct Struct_0201f8d0* zoneParams = params;
    for (int i = 0; i < treasureZoneCount; i++) {
        int zoneId = zoneParams->zoneId_0_.ToInt();
        const Script::Parameter* zoneNameParam = &zoneParams->zoneName_8_;
        zoneParams++;
        const char* zoneName = zoneNameParam->ToString();
        subScreenDisplay = data_020fdc4c.pSubScreenDisplay_10_;
        SetTreasureZone_02026b3c((struct Struct_0201f8d0_3*)subScreenDisplay, (unsigned char)i, zoneId, zoneName);
    }
    return 1;
}
