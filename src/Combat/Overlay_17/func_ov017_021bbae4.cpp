#if defined(jpn)
enum { Enum_ov017_021bbae4_204 = 0xc8 };
#else
enum { Enum_ov017_021bbae4_204 = 0xcc };
#endif

#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

extern "C" int GetStoryChapter_0201079c(char* gameState);
extern "C" int GetStoryStep_020107d0(char* gameState);
extern "C" void ResetEventTask_ov017_021baedc(void* node, int isRestart);

extern char gLuidaEventScriptFileName_ov017_021d7d8a[0xc];
extern char data_ov017_021d7d96[7];

struct Struct_ov017_021bbae4 {
    unsigned char unknown_0_[2];
    unsigned char isQueued_2_;
    char unknown_3_[0xc - 3];
    unsigned char storyChapter_c_;
    unsigned char storyStep_d_;
    unsigned char unknown_e_;
    unsigned char unknown_f_;
    unsigned char unknown_10_;
    unsigned char hasPosition_11_;
    unsigned char isSentToGuests_12_;
    unsigned char isEvsptLv5Event_13_;
    char unknown_14_[0x16 - 0x14];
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
    char fontName_62_[7];
    char unknown_69_[Enum_ov017_021bbae4_204 - 0x69];
    unsigned char luidaEventMode_cc_;
};

// USA: SetUpLuidaEventTask_ov017_021bbae4
extern "C" ARM void SetUpLuidaEventTask_ov017_021bbae4(struct Struct_ov017_021bbae4* eventTask, unsigned char* mapListEntry, unsigned char luidaEventMode) {
    if (eventTask->isQueued_2_ != 0) {
        return;
    }
    ResetEventTask_ov017_021baedc(eventTask, 1);
    eventTask->luidaEventMode_cc_ = luidaEventMode;

    GameState* gameState = GameState::GetInstance();
    char* gameStateBytes = (char*)gameState;
    eventTask->storyChapter_c_ = (unsigned char)GetStoryChapter_0201079c(gameStateBytes);
    eventTask->unknown_e_ = (unsigned char)GetStoryChapter_0201079c(gameStateBytes);
    eventTask->storyStep_d_ = (unsigned char)GetStoryStep_020107d0(gameStateBytes);
    eventTask->unknown_f_ = (unsigned char)GetStoryStep_020107d0(gameStateBytes);

    eventTask->eventId_16_ = 1;
    eventTask->unknown_10_ = 1;
    eventTask->hasPosition_11_ = 0;

    eventTask->zoneId_1a_ = *(unsigned short*)mapListEntry;
    memcpy(eventTask->name_1e_, mapListEntry + 5, 7);

    memcpy(eventTask->filename_3e_, gLuidaEventScriptFileName_ov017_021d7d8a, 0xc);

    eventTask->scriptEntryId_4a_ = 100;
    eventTask->setupScriptEntryId_4c_ = 200;
    eventTask->endScriptEntryId_4e_ = 300;
    short flags = 0x10;
    eventTask->flags_50_ = flags;
    eventTask->doneFlagOffset_52_ = flags - 0x11;

    eventTask->isSentToGuests_12_ = 0;
    memset(eventTask->position_54_, 0, 0xc);

    eventTask->facing_60_ = 0;
    eventTask->isEvsptLv5Event_13_ = 1;
    memcpy(eventTask->fontName_62_, data_ov017_021d7d96, 7);
}
