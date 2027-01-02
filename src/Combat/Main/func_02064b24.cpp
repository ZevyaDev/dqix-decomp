#include <globaldefs.h>

struct Struct_02064b24_2 {
    unsigned short actionType_0_;
    char unknown_2_[0x12];
    struct Struct_02064b24_2* pNext_14_;
};

struct Struct_02064b24 { char unknown_0_[0xc]; void* pActions_c_; };

extern "C" struct Struct_02064b24* FindMatchingTrigger_02064490(void*, int, void*);
extern "C" int RunTriggerAction_02061c04(void*, struct Struct_02064b24_2*, void*);

// USA: RunTriggerActionsOfType_02064b24
extern "C" ARM int RunTriggerActionsOfType_02064b24(void* flagManager, int triggerType, unsigned short actionType, void* triggerResult) {
    struct Struct_02064b24* trigger = FindMatchingTrigger_02064490(flagManager, triggerType, triggerResult);
    if (trigger == NULL) return 0;
    *(int*)((char*)triggerResult + 0x30) = 0;
    struct Struct_02064b24_2* action = (struct Struct_02064b24_2*)trigger->pActions_c_;
    for (; action != NULL; action = action->pNext_14_) {
        if (action != NULL && action->actionType_0_ == actionType) {
            if (RunTriggerAction_02061c04(flagManager, action, triggerResult) == 0) return 0;
        }
    }
    return 1;
}
