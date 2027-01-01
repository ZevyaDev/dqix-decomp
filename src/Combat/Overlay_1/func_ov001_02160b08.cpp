#include <globaldefs.h>
#include "World/ZoneChest.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetZone3D_02012fe4(void);

extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char* zoneFeatures, unsigned int type);

// USA: RunCloseDoorScriptCommand_ov001_02160b08
extern "C" ARM int RunCloseDoorScriptCommand_ov001_02160b08(void* args, int argCount) {
    int doorBMDJId = GetScriptValueAsInt_ov017_021d60f4(args);
    int doorEntryId = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    if (argCount > 2) {
        GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x10);
    }
    Zone3D* zone = (Zone3D*)GetZone3D_02012fe4();
    Struct_020134e0::Struct_02018300* door = (Struct_020134e0::Struct_02018300*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)&zone->substruct_6c_, 2);
    while (door != NULL) {
        if ((door->typeData_2c_.unknown1_0_.unknown_2_4_ & 1) && door->typeData_2c_.unknown1_0_.unknown_0_ == doorBMDJId && door->typeData_2c_.unknown1_0_.unknown_1_ == doorEntryId) {
            door->typeData_2c_.unknown1_0_.unknown_2_4_ &= ~0x200;
            CloseDoor_0201874c(zone, door);
        }
        door = door->pNext_70_;
    }
    return 1;
}
