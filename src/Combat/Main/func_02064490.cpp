#include <globaldefs.h>

struct Struct_02064490_3 {
    char unknown_0_[0xc];
    struct Struct_02064490_3* pNext_c_;
};

struct Struct_02064490 {
    char unknown_0_[6];
    unsigned char triggerType_6_;
    char unknown_7_;
    struct Struct_02064490_3* pConditions_8_;
    char unknown_c_[4];
    struct Struct_02064490* pNextSameType_10_;
    struct Struct_02064490* pNextType_14_;
};

struct Struct_02064490_2 {
    char unknown_0_[0x47c];
    struct Struct_02064490* pTriggers_47c_;
    char unknown_480_[0x492 - 0x480];
    unsigned char unknown_492_;
};

extern "C" int IsConditionMet_0205faf4(void*, struct Struct_02064490_3*, void*);

// USA: FindMatchingTrigger_02064490
extern "C" ARM struct Struct_02064490* FindMatchingTrigger_02064490(struct Struct_02064490_2* flagManager, int triggerType, void* triggerResult) {
    struct Struct_02064490* trigger;
    for (trigger = flagManager->pTriggers_47c_; trigger != NULL; trigger = trigger->pNextType_14_) {
        if (trigger->triggerType_6_ == triggerType) break;
    }
    if (trigger == NULL) return NULL;
    flagManager->unknown_492_ = 0;
    int var1 = 1;
    struct Struct_02064490_3* condition;
    for (; trigger != NULL; trigger = trigger->pNextSameType_10_) {
        for (condition = trigger->pConditions_8_; condition != NULL; condition = condition->pNext_c_) {
            if (IsConditionMet_0205faf4(flagManager, condition, triggerResult) == 0) {
                var1 = 0;
                break;
            }
            var1 = 1;
        }
        if (var1) return trigger;
    }
    return NULL;
}
