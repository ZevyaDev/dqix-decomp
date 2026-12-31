#include <globaldefs.h>

struct Struct_02029988 {
    char unknown_0_[0x40];
    int value_40_;
    int minValue_44_;
    int maxValue_48_;
    unsigned short flags_4c_;
};

// USA: ChangeTextMenuEntryValue_0202a678
extern "C" ARM void ChangeTextMenuEntryValue_0202a678(struct Struct_02029988* entry, int valueChange) {
    int replacementAboveMax;
    int replacementBelowMin;
    entry->value_40_ += valueChange;
    replacementBelowMin = entry->minValue_44_;
    replacementAboveMax = entry->maxValue_48_;
    if (entry->flags_4c_ & 0x100) {
        replacementBelowMin = entry->maxValue_48_;
        replacementAboveMax = entry->minValue_44_;
    }
    if (entry->value_40_ < entry->minValue_44_) {
        entry->value_40_ = replacementBelowMin;
        return;
    }
    if (entry->maxValue_48_ < entry->value_40_) {
        entry->value_40_ = replacementAboveMax;
    }
}
