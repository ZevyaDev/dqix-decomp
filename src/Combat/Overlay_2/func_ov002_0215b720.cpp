#include "Resource/ActionDataTables.h"
#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov002_0215b720_3000 = 0xa80, Enum_ov002_0215b720_6 = 7, Enum_ov002_0215b720_17 = 0x12, Enum_ov002_0215b720_7 = 8 };
#else
enum { Enum_ov002_0215b720_3000 = 0xbb8, Enum_ov002_0215b720_6 = 6, Enum_ov002_0215b720_17 = 0x11, Enum_ov002_0215b720_7 = 7 };
#endif

extern "C" void* FindActionData_02079e2c(char* actionTables, int actionId);
extern "C" void* GetWirelessLockTable_020e2ff8(void);
extern "C" void QueueWirelessLockRequest_020e3368(unsigned char* lockTable, unsigned char lockId);

struct Struct_ov002_0215b720 {
    unsigned int addedEffect_0_0_ : 5;
    unsigned int effect_0_5_ : 7;
    unsigned int unknown_1_4_ : 20;
};

// USA: RequestActionWirelessLock_ov002_0215b720
extern "C" ARM int RequestActionWirelessLock_ov002_0215b720(unsigned char* menu, int actionId) {
    int isLockNeeded = 0;

    if (*(int*)(menu + 0x1000 + Enum_ov002_0215b720_3000) == Enum_ov002_0215b720_6 || *(int*)(menu + 0x1000 + Enum_ov002_0215b720_3000) == Enum_ov002_0215b720_17) {
        if (actionId == 0x198 || actionId == 0x22 || actionId == 0x310) {
            isLockNeeded = 1;
        }
    } else {
        ActionTables_02108e10* actionTables = GetActionTables_020797dc();
        void* actionData = FindActionData_02079e2c((char*)actionTables, actionId);
        if (actionData != 0) {
            struct Struct_ov002_0215b720* actionDataBits = (struct Struct_ov002_0215b720*)((char*)actionData + 0x18);
            if (actionDataBits->effect_0_5_ == 2 || actionDataBits->effect_0_5_ == 7 || actionDataBits->effect_0_5_ == 0x4f || actionDataBits->effect_0_5_ == 0x50 || actionDataBits->effect_0_5_ == 0x12 || actionDataBits->effect_0_5_ == 0x1a) {
                isLockNeeded = 1;
            }
            if (actionDataBits->addedEffect_0_0_ == 5 && *(int*)(menu + 0x1000 + Enum_ov002_0215b720_3000) == Enum_ov002_0215b720_7) {
                isLockNeeded = 1;
            }
        }
    }

    if (isLockNeeded != 0) {
        void* lockTable = GetWirelessLockTable_020e2ff8();
        QueueWirelessLockRequest_020e3368((unsigned char*)lockTable, 1);
    }

    return isLockNeeded;
}
