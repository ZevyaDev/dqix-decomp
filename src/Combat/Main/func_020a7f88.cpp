#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_020a7f88;
extern "C" void ResetArrivalPoint_020a810c(Struct_020a7f88* arrivalPoint);
extern "C" void ResetTeleportDestination_020a8128(unsigned char* destination);

struct Struct_0201c1c8 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_0201c3a4 { int unknown_0_; void* unknown_4_; };

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

extern "C" int func_020d2ff0(const char* string);

struct Struct_020a825c { unsigned int unknown_0_[4]; };
struct Struct_020a7f88_2 {
    unsigned char dqLocationId_0_, listIndex_1_, unknown_2_, unknown_3_;
    unsigned int pName_4_;
    Struct_020a825c arrivalPoint_8_;
    unsigned short zoneId_18_, shipZoneId_1a_, shipFeatureId_1c_, unknown_1e_;
    unsigned int shipX_20_, shipZ_24_, pNext_28_;
};
struct Struct_020a825c_2 { Struct_020a7f88_2* pDestinations_0_; unsigned short destinationCapacity_4_; unsigned short destinationCount_6_; };
extern "C" void AddTeleportDestination_020a825c(Struct_020a825c_2* destinationList, Struct_020a7f88_2* destination);

struct Struct_02109fe0_2 { SafeAllocator* pAllocator_0_; Struct_020a825c_2* pDestinationList_4_; };
extern Struct_02109fe0_2 gTeleportDestinationScriptContext_02109fe0;
extern const char gStringFormat_020f1b94;

// USA: RunAddTeleportDestinationCommand_020a7f88
extern "C" ARM int RunAddTeleportDestinationCommand_020a7f88(unsigned char* params) {
    Struct_020a7f88_2 destination;
    ResetArrivalPoint_020a810c((Struct_020a7f88*)&destination.arrivalPoint_8_);
    ResetTeleportDestination_020a8128((unsigned char*)&destination);
    ResetTeleportDestination_020a8128((unsigned char*)&destination);

    destination.dqLocationId_0_ = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)params))->ToInt();
    destination.unknown_2_ = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x8)))->ToInt();
    char* name = (char*)(void*)((Script::Parameter*)((Struct_0201c3a4*)(params + 0x10)))->ToString();
    destination.zoneId_18_ = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x18)))->ToInt();

    char* arrivalPoint = (char*)&destination.arrivalPoint_8_;
    *(short*)(arrivalPoint + 0) = (short)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x20)))->ToInt();
    *(short*)(arrivalPoint + 2) = (short)(int)(((Script::Parameter*)((Struct_0201d530*)(params + 0x28)))->ToFloat() * 4096.0f);
    *(int*)(arrivalPoint + 4) = (int)(((Script::Parameter*)((Struct_0201d530*)(params + 0x30)))->ToFloat() * 4096.0f);
    *(int*)(arrivalPoint + 8) = (int)(((Script::Parameter*)((Struct_0201d530*)(params + 0x38)))->ToFloat() * 4096.0f);
    *(int*)(arrivalPoint + 0xc) = (int)(((Script::Parameter*)((Struct_0201d530*)(params + 0x40)))->ToFloat() * 4096.0f);

    destination.shipZoneId_1a_ = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x48)))->ToInt();
    destination.shipFeatureId_1c_ = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)(params + 0x50)))->ToInt();

    destination.shipX_20_ = (unsigned int)(int)(((Script::Parameter*)((Struct_0201d530*)(params + 0x58)))->ToFloat() * 4096.0f);
    destination.shipZ_24_ = (unsigned int)(int)(((Script::Parameter*)((Struct_0201d530*)(params + 0x60)))->ToFloat() * 4096.0f);

    int nameLength = func_020d2ff0(name);
    destination.pName_4_ = (unsigned int)gTeleportDestinationScriptContext_02109fe0.pAllocator_0_->Allocate(nameLength + 1);
    sprintf((char*)destination.pName_4_, &gStringFormat_020f1b94, name);
    ((char*)destination.pName_4_)[nameLength] = 0;

    AddTeleportDestination_020a825c(gTeleportDestinationScriptContext_02109fe0.pDestinationList_4_, &destination);
    return 1;
}
