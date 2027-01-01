#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};

struct Struct_0201d530 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};

struct Struct_0201c3a4 {
    int unknown_0_;
    void* unknown_4_;
};

struct Vector3i;

struct Struct_0208daf4 {
    unsigned char eventId_0_;
    char unknown_1_;
    unsigned short zoneId_2_;
    unsigned char zoneName_4_[0x10];
    unsigned char unknown_14_;
    char unknown_15_[3];
    float unknown_18_;
    int position_1c_[3];
    unsigned short facing_28_;
    unsigned short eventZoneId_2a_;
};

struct Struct_02108fc8 {
    int isFound_0_;
    unsigned short* pZoneId_4_;
    struct Struct_0208daf4* pZoneEntryEvent_8_;
};

extern struct Struct_02108fc8 gZoneEntryEventScriptContext_02108fc8;

// USA: RunZoneEntryEventCommand_0208daf4
extern "C" ARM int RunZoneEntryEventCommand_0208daf4(struct Struct_0201d530* params) {
    int eventId, zoneId, eventZoneId, var3;
    void* zoneName;
    unsigned short currentZoneId;
    struct Struct_0201d530* facingParam;

    if (gZoneEntryEventScriptContext_02108fc8.isFound_0_ == 1) {
        return 0;
    }

    eventId = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 0)))->ToInt();
    zoneId = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 1)))->ToInt();
    eventZoneId = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 2)))->ToInt();

    currentZoneId = *gZoneEntryEventScriptContext_02108fc8.pZoneId_4_;
    if (zoneId != currentZoneId && eventZoneId != currentZoneId) {
        return 0;
    }

    gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->eventId_0_ = (unsigned char)eventId;
    gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->zoneId_2_ = (unsigned short)zoneId;
    gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->eventZoneId_2a_ = (unsigned short)eventZoneId;

    zoneName = (void*)((Script::Parameter*)((struct Struct_0201c3a4*)(params + 3)))->ToString();
    memcpy(gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->zoneName_4_, zoneName, 0x10);
    gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->zoneName_4_[0xf] = 0;

    var3 = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 4)))->ToInt();
    gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->unknown_14_ = (unsigned char)var3;

    gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->unknown_18_ = ((Script::Parameter*)((struct Struct_0201d530*)(params + 5)))->ToFloat();

    facingParam = (Struct_0201d530*)((Script::Parameter*)(params + 6))->ToVec3fix((Vector3i*)gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->position_1c_);
    gZoneEntryEventScriptContext_02108fc8.pZoneEntryEvent_8_->facing_28_ = (unsigned short)(int)(4096.0f * ((Script::Parameter*)facingParam)->ToFloat());

    gZoneEntryEventScriptContext_02108fc8.isFound_0_ = 1;
    return 1;
}
