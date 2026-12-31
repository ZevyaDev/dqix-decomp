#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0206e748_2 {
    unsigned char chapter_0_;
    unsigned char step_1_;
    unsigned char subStep_2_;
    unsigned char chapterFlags_3_[4];
    unsigned char unknown_7_[9];
    unsigned char stepFlags_10_[4];
    unsigned char unknown_14_[8];
};

struct Struct_0206e748 {
    Struct_0206e748_2 storyRecords_0_[5];
    unsigned char unknown_8c_[0x334 - 0x8c];
    Struct_0206e748_2 pendingStoryRecords_334_[5];
    unsigned char pendingFlags_3c0_[0x44];
    int isReloadChangePending_404_;
    int isChangeWithoutReloadCheckPending_408_;
    unsigned char pendingQuestStates_40c_[0xf];
};

// USA: AddPendingFlagManagerChange_0206e748
extern "C" ARM void AddPendingFlagManagerChange_0206e748(Struct_0206e748* flagManager, unsigned char changeType, unsigned char slot, unsigned short index, int value) {
    if (changeType == 0) {
        unsigned int flagByteIndex = index / 8;
        unsigned char flagMask = 1 << (index % 8);
        if (flagByteIndex < 0x42) {
            if (value) {
                if (flagManager->pendingFlags_3c0_[flagByteIndex] & flagMask) return;
                flagManager->pendingFlags_3c0_[flagByteIndex] |= flagMask;
            } else {
                if (!(flagManager->pendingFlags_3c0_[flagByteIndex] & flagMask)) return;
                flagManager->pendingFlags_3c0_[flagByteIndex] &= ~flagMask;
            }
        }
    } else if (changeType == 1) {
        unsigned int locationByteIndex = index / 8 + 0x40;
        unsigned char locationMask = 1 << (index % 8);
        if (locationByteIndex < 0x42) {
            if (value) {
                flagManager->pendingFlags_3c0_[locationByteIndex] |= locationMask;
            } else {
                flagManager->pendingFlags_3c0_[locationByteIndex] &= ~locationMask;
            }
        }
        flagManager->isChangeWithoutReloadCheckPending_408_ = 1;
        return;
    } else if (changeType == 2) {
        if (slot < 5) {
            unsigned char chapter = (value >> 10) & 0x1f;
            unsigned char step = (value >> 5) & 0x1f;
            unsigned char subStep = value & 0x1f;
            if (chapter != flagManager->pendingStoryRecords_334_[slot].chapter_0_) {
                memset(flagManager->pendingStoryRecords_334_[slot].chapterFlags_3_, 0, 4);
                memset(flagManager->pendingStoryRecords_334_[slot].stepFlags_10_, 0, 4);
            } else if (step != flagManager->pendingStoryRecords_334_[slot].step_1_) {
                memset(flagManager->pendingStoryRecords_334_[slot].stepFlags_10_, 0, 4);
            }
            flagManager->pendingStoryRecords_334_[slot].chapter_0_ = chapter;
            flagManager->pendingStoryRecords_334_[slot].step_1_ = step;
            flagManager->pendingStoryRecords_334_[slot].subStep_2_ = subStep;
            if (value & 0x8000) {
                flagManager->storyRecords_0_[slot].chapter_0_ = chapter;
                flagManager->storyRecords_0_[slot].step_1_ = step;
                flagManager->storyRecords_0_[slot].subStep_2_ = subStep;
            }
        }
    } else if (changeType == 3) {
        if (slot < 5) {
            unsigned int chapterFlagByteIndex = index / 8;
            unsigned char chapterFlagMask = 1 << (index % 8);
            if (value) {
                if (flagManager->pendingStoryRecords_334_[slot].chapterFlags_3_[chapterFlagByteIndex] & chapterFlagMask) return;
                flagManager->pendingStoryRecords_334_[slot].chapterFlags_3_[chapterFlagByteIndex] |= chapterFlagMask;
            } else {
                if (!(flagManager->pendingStoryRecords_334_[slot].chapterFlags_3_[chapterFlagByteIndex] & chapterFlagMask)) return;
                flagManager->pendingStoryRecords_334_[slot].chapterFlags_3_[chapterFlagByteIndex] &= ~chapterFlagMask;
            }
            flagManager->isChangeWithoutReloadCheckPending_408_ = 1;
            return;
        }
    } else if (changeType == 5) {
        if (slot < 5) {
            unsigned int stepFlagByteIndex = index / 8;
            unsigned char stepFlagMask = 1 << (index % 8);
            if (value) {
                if (flagManager->pendingStoryRecords_334_[slot].stepFlags_10_[stepFlagByteIndex] & stepFlagMask) return;
                flagManager->pendingStoryRecords_334_[slot].stepFlags_10_[stepFlagByteIndex] |= stepFlagMask;
            } else {
                if (!(flagManager->pendingStoryRecords_334_[slot].stepFlags_10_[stepFlagByteIndex] & stepFlagMask)) return;
                flagManager->pendingStoryRecords_334_[slot].stepFlags_10_[stepFlagByteIndex] &= ~stepFlagMask;
            }
            flagManager->isChangeWithoutReloadCheckPending_408_ = 1;
            return;
        }
    } else if (changeType == 7) {
        if (index >= 0xae) {
            unsigned char questOffset = index - 0xae;
            unsigned char isHighNibble = questOffset % 2;
            unsigned char questByteIndex = questOffset / 2;
            if (isHighNibble) {
                unsigned char highNibble = flagManager->pendingQuestStates_40c_[questByteIndex] >> 4;
                highNibble = (highNibble & 0xc) | value;
                flagManager->pendingQuestStates_40c_[questByteIndex] &= 0xf;
                flagManager->pendingQuestStates_40c_[questByteIndex] |= highNibble << 4;
            } else {
                unsigned char lowNibble = flagManager->pendingQuestStates_40c_[questByteIndex] & 0xf;
                lowNibble = (lowNibble & 0xc) | value;
                flagManager->pendingQuestStates_40c_[questByteIndex] &= 0xf0;
                flagManager->pendingQuestStates_40c_[questByteIndex] |= lowNibble;
            }
        }
    }
    flagManager->isReloadChangePending_404_ = 1;
}
