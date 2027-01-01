#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(ScriptValue_ov011_02184c30*);

extern "C" int GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

struct Struct_ov011_021883e8 {
    char unknown_0_[0x34];
    void (*pSetYScriptEntry_34_)(void*, int);
};
struct Struct_ov011_021883e8_2 {
    struct Struct_ov011_021883e8* pVtable_0_;
};
extern "C" struct Struct_ov011_021883e8_2* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SetCurrentMenuObjectYScriptEntry_ov011_021883e8
extern "C" ARM int SetCurrentMenuObjectYScriptEntry_ov011_021883e8(ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int entryId = func_ov011_02184c30((ScriptValue_ov011_02184c30*)((char*)params + 8));
    struct Struct_ov011_021883e8_2* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8((void*)GetCurrentMenu_ov017_021b2164()), id);
    if (!object) return 0;
    object->pVtable_0_->pSetYScriptEntry_34_(object, entryId);
    return 1;
}
