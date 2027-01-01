#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

struct Struct_ov011_02185ac0 {
    char unknown_0_[0x3c];
    void (*pSetConfirmScriptEntry_3c_)(void*, int);
};
struct Struct_ov011_02185ac0_2 {
    struct Struct_ov011_02185ac0* pVtable_0_;
};
extern "C" struct Struct_ov011_02185ac0_2* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SetCurrentMenuObjectConfirmScriptEntry_ov011_02185ac0
extern "C" ARM int SetCurrentMenuObjectConfirmScriptEntry_ov011_02185ac0(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    int entryId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    struct Struct_ov011_02185ac0_2* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), id);
    if (!object) return 0;
    object->pVtable_0_->pSetConfirmScriptEntry_3c_(object, entryId);
    return 1;
}
