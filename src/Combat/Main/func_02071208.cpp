#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" float _fmul(float a, float b);
extern "C" int _ffix(float value);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);

struct Struct_02071208 {
    unsigned char storyChapter_0_;
    unsigned char storyStep_1_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned char unknown_4_;
    unsigned char hasPosition_5_;
    unsigned char isSentToGuests_6_;
    unsigned char unknown_7_;
    unsigned char unknown_8_;
    char unknown_9_[0xa - 0x9];
    short eventId_a_;
    short syncEventId_c_;
    short zoneId_e_;
    short alternateZoneId_10_;
    char name_12_[0x20];
    char filename_32_[0xc];
    short scriptEntryId_3e_;
    short setupScriptEntryId_40_;
    short endScriptEntryId_42_;
    unsigned short flags_44_;
    short doneFlagOffset_46_;
    Vector3fix position_48_;
    short facing_54_;
    char fontName_56_[0x10];
};

struct Struct_02108d70_3 {
    short unknown_0_;
    unsigned short unknown_2_;
    unsigned short entryCount_4_;
    unsigned short unknown_6_;
    char unknown_8_[0xc - 0x8];
    int isEventFound_c_;
    char unknown_10_[0x18 - 0x10];
    int eventId_18_;
    char unknown_1c_[0x20 - 0x1c];
    Struct_02071208* pEventRecord_20_;
};
extern struct Struct_02108d70_3 gEventListScriptContext_02108d70;

// USA: RunEventListEntryCommand_02071208
extern "C" ARM int RunEventListEntryCommand_02071208(Script::Parameter* params) {
    gEventListScriptContext_02108d70.entryCount_4_++;
    if (gEventListScriptContext_02108d70.isEventFound_c_ != 0) {
        return 1;
    }

    int storyChapter = params[0].ToInt();
    int storyStep = params[1].ToInt();
    int var2 = params[2].ToInt();
    int var3 = params[3].ToInt();
    int zoneId = params[4].ToInt();
    int eventId = params[5].ToInt();

    if (eventId == gEventListScriptContext_02108d70.eventId_18_) {
        gEventListScriptContext_02108d70.pEventRecord_20_->storyChapter_0_ = storyChapter;
        gEventListScriptContext_02108d70.pEventRecord_20_->unknown_2_ = var2;
        gEventListScriptContext_02108d70.pEventRecord_20_->storyStep_1_ = storyStep;
        gEventListScriptContext_02108d70.pEventRecord_20_->unknown_3_ = var3;
        gEventListScriptContext_02108d70.pEventRecord_20_->zoneId_e_ = zoneId;
        gEventListScriptContext_02108d70.pEventRecord_20_->eventId_a_ = eventId;

        gEventListScriptContext_02108d70.pEventRecord_20_->syncEventId_c_ = params[6].ToInt();

        const char* name = params[7].ToString();
        if (name) {
            memcpy(gEventListScriptContext_02108d70.pEventRecord_20_->name_12_, name, 0x20);
            gEventListScriptContext_02108d70.pEventRecord_20_->name_12_[0x1f] = 0;
        }

        const char* filename = params[8].ToString();
        if (!filename) {
            return 0;
        }
        strcpy(gEventListScriptContext_02108d70.pEventRecord_20_->filename_32_, filename);

        gEventListScriptContext_02108d70.pEventRecord_20_->scriptEntryId_3e_ = params[9].ToInt();
        gEventListScriptContext_02108d70.pEventRecord_20_->setupScriptEntryId_40_ = params[10].ToInt();
        gEventListScriptContext_02108d70.pEventRecord_20_->endScriptEntryId_42_ = params[11].ToInt();
        params = params[12].ToVec3fix(&gEventListScriptContext_02108d70.pEventRecord_20_->position_48_);
        gEventListScriptContext_02108d70.pEventRecord_20_->facing_54_ = _ffix(_fmul(4096.0f, params->ToFloat()));

        gEventListScriptContext_02108d70.pEventRecord_20_->hasPosition_5_ = params[1].ToInt();
        gEventListScriptContext_02108d70.pEventRecord_20_->doneFlagOffset_46_ = params[2].ToInt();
        if (gEventListScriptContext_02108d70.pEventRecord_20_->doneFlagOffset_46_ >= 0) {
            gEventListScriptContext_02108d70.pEventRecord_20_->doneFlagOffset_46_ = gEventListScriptContext_02108d70.entryCount_4_ - 1;
        }
        gEventListScriptContext_02108d70.pEventRecord_20_->unknown_4_ = params[3].ToInt();
        gEventListScriptContext_02108d70.pEventRecord_20_->isSentToGuests_6_ = params[4].ToInt();

        const char* fontName = params[5].ToString();
        if (fontName) {
            memcpy(gEventListScriptContext_02108d70.pEventRecord_20_->fontName_56_, fontName, 0x10);
            gEventListScriptContext_02108d70.pEventRecord_20_->fontName_56_[0xf] = 0;
        }

        gEventListScriptContext_02108d70.pEventRecord_20_->flags_44_ = params[6].ToInt();
        if (IsLocalWirelessGuest_0202c540(func_0202ae18())) {
            gEventListScriptContext_02108d70.pEventRecord_20_->flags_44_ = gEventListScriptContext_02108d70.pEventRecord_20_->flags_44_ & ~8;
        }

        gEventListScriptContext_02108d70.pEventRecord_20_->alternateZoneId_10_ = params[7].ToInt();
        gEventListScriptContext_02108d70.isEventFound_c_ = 1;
    }
    return 1;
}