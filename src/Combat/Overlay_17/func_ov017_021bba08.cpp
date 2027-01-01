#if defined(jpn)
enum { Enum_ov017_021bba08_156 = 0x98 };
#else
enum { Enum_ov017_021bba08_156 = 0x9c };
#endif

#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

extern "C" int GetStoryChapter_0201079c(char* gameState);
extern "C" int GetStoryStep_020107d0(char* gameState);
extern "C" void ResetEventTask_ov017_021baedc(void* node, int isRestart);

extern char gInEventScriptFileName_ov017_021d7d7e[0xc];

struct Struct_ov017_021bba08 {
    char unknown_0_[0xc];
    unsigned char storyChapter_c_;
    unsigned char storyStep_d_;
    unsigned char unknown_e_;
    unsigned char unknown_f_;
    unsigned char unknown_10_;
    unsigned char hasPosition_11_;
    unsigned char isSentToGuests_12_;
    char unknown_13_[0x16 - 0x13];
    short eventId_16_;
    char unknown_18_[0x1a - 0x18];
    short zoneId_1a_;
    char unknown_1c_[0x1e - 0x1c];
    char name_1e_[7];
    char unknown_25_[0x3e - 0x25];
    char filename_3e_[0xc];
    short scriptEntryId_4a_;
    short setupScriptEntryId_4c_;
    short endScriptEntryId_4e_;
    short flags_50_;
    short doneFlagOffset_52_;
    char position_54_[0xc];
    short facing_60_;
    char unknown_62_[Enum_ov017_021bba08_156 - 0x62];
    unsigned char isZoneEntryEvent_9c_;
};

// USA: SetUpZoneEntryEventTask_ov017_021bba08
extern "C" ARM void SetUpZoneEntryEventTask_ov017_021bba08(struct Struct_ov017_021bba08* eventTask, unsigned char* mapListEntry) {
    ResetEventTask_ov017_021baedc(eventTask, 1);
    eventTask->isZoneEntryEvent_9c_ = 1;

    GameState* gameState = GameState::GetInstance();
    char* gameStateBytes = (char*)gameState;
    eventTask->storyChapter_c_ = (unsigned char)GetStoryChapter_0201079c(gameStateBytes);
    eventTask->unknown_e_ = (unsigned char)GetStoryChapter_0201079c(gameStateBytes);
    eventTask->storyStep_d_ = (unsigned char)GetStoryStep_020107d0(gameStateBytes);
    eventTask->unknown_f_ = (unsigned char)GetStoryStep_020107d0(gameStateBytes);

    eventTask->eventId_16_ = 3;
    eventTask->unknown_10_ = 1;
    eventTask->hasPosition_11_ = 0;

    eventTask->zoneId_1a_ = *(unsigned short*)mapListEntry;
    memcpy(eventTask->name_1e_, mapListEntry + 5, 7);

    memcpy(eventTask->filename_3e_, gInEventScriptFileName_ov017_021d7d7e, 0xc);

    eventTask->scriptEntryId_4a_ = 100;
    eventTask->setupScriptEntryId_4c_ = 200;
    eventTask->endScriptEntryId_4e_ = 300;
    short flags = 0x40;
    eventTask->flags_50_ = flags;
    eventTask->doneFlagOffset_52_ = flags - 0x41;

    eventTask->isSentToGuests_12_ = 0;
    memset(eventTask->position_54_, 0, 0xc);

    eventTask->facing_60_ = 0;
}
