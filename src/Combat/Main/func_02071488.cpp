#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201f040;

struct Struct_0201f040_2;
struct Struct_02013fb4 {
    int unknown_0_;
    int unknown_4_;
};

struct Struct_0201f040_3;

extern int gEventListScriptOpcodes_020f0b80;

struct Struct_02108d70_4 {
    short unknown_0_;
    unsigned short middleRangeDoneFlagBase_2_;
    short entryCount_4_;
    unsigned short questDoneFlagBase_6_;
    char unknown_8_[0xc - 0x8];
    int isEventFound_c_;
    char unknown_10_[0x18 - 0x10];
    int eventId_18_;
    char unknown_1c_[0x20 - 0x1c];
    int pEventRecord_20_;
};
extern struct Struct_02108d70_4 gEventListScriptContext_02108d70;

struct Struct_02071488 {
    unsigned char storyChapter_0_;
    unsigned char storyStep_1_;
    char unknown_2_[2];
    unsigned char unknown_4_;
    unsigned char hasPosition_5_;
    unsigned char isSentToGuests_6_;
    unsigned char isMiddleRangeEvent_7_;
    unsigned char isQuestEvent_8_;
    char unknown_9_[3];
    unsigned short syncEventId_c_;
    unsigned short zoneId_e_;
    char unknown_10_[0x46 - 0x10];
    short doneFlagOffset_46_;
};

// USA: RunEventListScript_02071488
extern "C" ARM int RunEventListScript_02071488(struct Struct_02013fb4* fileData, int fileSize, int eventId, struct Struct_02071488* eventRecord) {
    char runner[0x430];

    gEventListScriptContext_02108d70.pEventRecord_20_ = (int)eventRecord;
    gEventListScriptContext_02108d70.eventId_18_ = eventId;
    gEventListScriptContext_02108d70.isEventFound_c_ = 0;
    gEventListScriptContext_02108d70.entryCount_4_ = 0;

    ((Script*)((struct Struct_0201f040*)runner))->Initialize();
    ((Script*)((struct Struct_0201f040*)runner))->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gEventListScriptOpcodes_020f0b80);
    ((Script*)((struct Struct_0201f040_2*)runner))->Load(fileData, fileSize);
    ((Script*)((struct Struct_0201f040_3*)runner))->Execute();

    eventRecord->isMiddleRangeEvent_7_ = 0;
    eventRecord->isQuestEvent_8_ = 0;
    if (eventId >= 0x5208 && eventId < 0x9c40) {
        eventRecord->isMiddleRangeEvent_7_ = 1;
        if (eventRecord->doneFlagOffset_46_ >= 0) {
            eventRecord->doneFlagOffset_46_ = eventRecord->doneFlagOffset_46_ + gEventListScriptContext_02108d70.middleRangeDoneFlagBase_2_;
        }
    } else if (eventId >= 0x9c40) {
        eventRecord->isQuestEvent_8_ = 1;
        if (eventRecord->doneFlagOffset_46_ >= 0) {
            eventRecord->doneFlagOffset_46_ = eventRecord->doneFlagOffset_46_ + gEventListScriptContext_02108d70.questDoneFlagBase_6_;
        }
    }

    return gEventListScriptContext_02108d70.isEventFound_c_;
}
