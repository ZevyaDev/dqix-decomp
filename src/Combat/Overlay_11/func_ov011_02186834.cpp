#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

struct Struct_ov011_02186834 {
    char unknown_0_[0x44];
    void (*pSetConfirmCallback_44_)(void*, int);
};
struct Struct_ov011_02186834_2 {
    struct Struct_ov011_02186834* pVtable_0_;
};
extern "C" struct Struct_ov011_02186834_2* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SetCurrentMenuObjectConfirmCallback_ov011_02186834
extern "C" ARM int SetCurrentMenuObjectConfirmCallback_ov011_02186834(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int callbackIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    struct Struct_ov011_02186834_2* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), id);
    if (!object) return 0;
    object->pVtable_0_->pSetConfirmCallback_44_(object, callbackIndex);
    return 1;
}
