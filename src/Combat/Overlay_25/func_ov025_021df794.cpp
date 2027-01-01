#include <globaldefs.h>

struct Struct_ov025_021df794_2 {
    unsigned char stepIndex_0_;
    unsigned char alpha_1_;
};

struct Struct_ov025_021df794 {
    char unknown_0_[0x170];
    int unknown_170_;
    char unknown_174_[2];
    Struct_ov025_021df794_2 entries_176_[10];
    unsigned char remainingArrowCount_18a_;
    unsigned char nextEntryIndex_18b_;
};

// USA: UpdateTargetArrows_ov025_021df794
extern "C" ARM void UpdateTargetArrows_ov025_021df794(Struct_ov025_021df794* targetArrows) {
    if (targetArrows->remainingArrowCount_18a_ != 0) {
        int previousEntryIndex = targetArrows->nextEntryIndex_18b_ - 1;
        if (previousEntryIndex < 0) {
            previousEntryIndex = 9;
        }
        if (targetArrows->entries_176_[previousEntryIndex].alpha_1_ < 0x1c) {
            int entryIndex = targetArrows->nextEntryIndex_18b_ % 10;
            Struct_ov025_021df794_2* nextEntry = &targetArrows->entries_176_[entryIndex];
            nextEntry->alpha_1_ = 0x1f;
            nextEntry->stepIndex_0_ = targetArrows->nextEntryIndex_18b_;
            targetArrows->nextEntryIndex_18b_++;
            targetArrows->remainingArrowCount_18a_--;
            if (targetArrows->nextEntryIndex_18b_ >= 10) {
                targetArrows->nextEntryIndex_18b_ = 0;
            }
        }
    }
    if (targetArrows->remainingArrowCount_18a_ == 0) {
        targetArrows->unknown_170_ = 1;
    }
    for (int i = 0; i < 10; i++) {
        Struct_ov025_021df794_2* entry = &targetArrows->entries_176_[i];
        if (entry->alpha_1_ != 0) {
            if (entry->alpha_1_ > 2) {
                entry->alpha_1_ -= 2;
            } else {
                entry->alpha_1_ = 0;
            }
        }
    }
}
