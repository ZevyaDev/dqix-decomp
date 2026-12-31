#include <globaldefs.h>
#include "std_library_functions.h"


struct Struct_0206e558 {
    unsigned char chapterStepSubStep_0_[3];
    unsigned char chapterFlags_3_[4];
    unsigned short unknown_8_[4];
    unsigned char stepFlags_10_[4];
    unsigned short unknown_14_[4];
};

struct Struct_0206e558_2 {
    struct Struct_0206e558 storyRecords_0_[5];
    char flags_8c_[0x42];
    char unknown_ce_[0x255];
    char sharedQuestStates_323_[0xf];
    char unknown_332_;
    char unknown_333_;
    struct Struct_0206e558 pendingStoryRecords_334_[5];
    char pendingFlags_3c0_[0x42];
    char unknown_402_[2];
    int isReloadChangePending_404_;
    int isChangeWithoutReloadCheckPending_408_;
    char pendingQuestStates_40c_[0xf];
};

// USA: ApplyPendingFlagManagerChanges_0206e558
extern "C" ARM int ApplyPendingFlagManagerChanges_0206e558(struct Struct_0206e558_2* flagManager) {
    int isFlagDataChanged = 0;
    int i;

    if (flagManager->isReloadChangePending_404_ != 0 || flagManager->isChangeWithoutReloadCheckPending_408_ != 0) {
        for (i = 0; i < 5; i++) {
            struct Struct_0206e558* storyRecord = &flagManager->storyRecords_0_[i];
            struct Struct_0206e558* pendingStoryRecord = &flagManager->pendingStoryRecords_334_[i];
            unsigned int storyProgress = storyRecord->chapterStepSubStep_0_[0] * 10000 + storyRecord->chapterStepSubStep_0_[1] * 100 + storyRecord->chapterStepSubStep_0_[2];
            unsigned int pendingStoryProgress = pendingStoryRecord->chapterStepSubStep_0_[0] * 10000 + pendingStoryRecord->chapterStepSubStep_0_[1] * 100 + pendingStoryRecord->chapterStepSubStep_0_[2];

            if (storyProgress > pendingStoryProgress) {
                continue;
            }
            if (isFlagDataChanged == 0 && memcmp(storyRecord, pendingStoryRecord, sizeof(struct Struct_0206e558)) != 0) {
                isFlagDataChanged = 1;
            }
            storyRecord->chapterStepSubStep_0_[0] = pendingStoryRecord->chapterStepSubStep_0_[0];
            storyRecord->chapterStepSubStep_0_[1] = pendingStoryRecord->chapterStepSubStep_0_[1];
            storyRecord->chapterStepSubStep_0_[2] = pendingStoryRecord->chapterStepSubStep_0_[2];
            {
                const unsigned char* pendingChapterFlags = pendingStoryRecord->chapterFlags_3_;
                int chapterFlagBytesLeft = 4;
                unsigned char* chapterFlags = storyRecord->chapterFlags_3_;
                do { *chapterFlags = *pendingChapterFlags++; chapterFlags++; } while (--chapterFlagBytesLeft);
            }
            {
                const unsigned short* var9 = pendingStoryRecord->unknown_8_;
                int var10 = 4;
                unsigned short* var11 = storyRecord->unknown_8_;
                do { *var11 = *var9++; var11++; } while (--var10);
            }
            {
                const unsigned char* pendingStepFlags = pendingStoryRecord->stepFlags_10_;
                int stepFlagBytesLeft = 4;
                unsigned char* stepFlags = storyRecord->stepFlags_10_;
                do { *stepFlags = *pendingStepFlags++; stepFlags++; } while (--stepFlagBytesLeft);
            }
            {
                const unsigned short* var15 = pendingStoryRecord->unknown_14_;
                int var16 = 4;
                unsigned short* var17 = storyRecord->unknown_14_;
                do { *var17 = *var15++; var17++; } while (--var16);
            }
        }

        if (isFlagDataChanged == 0) {
            if (memcmp(flagManager->flags_8c_, flagManager->pendingFlags_3c0_, 0x42) != 0) {
                isFlagDataChanged = flagManager->isReloadChangePending_404_;
            }
        }
        memcpy(flagManager->flags_8c_, flagManager->pendingFlags_3c0_, 0x42);

        if (isFlagDataChanged == 0) {
            if (memcmp(flagManager->sharedQuestStates_323_, flagManager->pendingQuestStates_40c_, 0xf) != 0) {
                isFlagDataChanged = 1;
            }
        }
        memcpy(flagManager->sharedQuestStates_323_, flagManager->pendingQuestStates_40c_, 0xf);

        flagManager->isReloadChangePending_404_ = 0;
        flagManager->isChangeWithoutReloadCheckPending_408_ = 0;
    }
    return isFlagDataChanged;
}
