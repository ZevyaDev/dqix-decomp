#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

struct Struct_ov011_02186d90 {
    char unknown_0_[0x4c];
    void (*pSetCursorCallback_4c_)(void*, int);
};
struct Struct_ov011_02186d90_2 {
    struct Struct_ov011_02186d90* pVtable_0_;
};
extern "C" struct Struct_ov011_02186d90_2* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SetCurrentMenuObjectCursorCallback_ov011_02186d90
extern "C" ARM int SetCurrentMenuObjectCursorCallback_ov011_02186d90(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int callbackIndex = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    struct Struct_ov011_02186d90_2* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), id);
    if (!object) return 0;
    object->pVtable_0_->pSetCursorCallback_4c_(object, callbackIndex);
    return 1;
}
