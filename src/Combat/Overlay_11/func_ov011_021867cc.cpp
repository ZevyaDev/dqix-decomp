#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);

struct Struct_ov011_021867cc {
    char unknown_0_[0xd4];
    void (*pSuspend_d4_)(void*);
};
struct Struct_ov011_021867cc_2 {
    struct Struct_ov011_021867cc* pVtable_0_;
};

extern "C" struct Struct_ov011_021867cc_2* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SuspendCurrentMenuObject_ov011_021867cc
extern "C" ARM int SuspendCurrentMenuObject_ov011_021867cc(struct ScriptValue_ov011_02184c30* params) {
    int id = func_ov011_02184c30(params);
    void* menu = GetCurrentMenu_ov017_021b2164();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    struct Struct_ov011_021867cc_2* object = FindMenuObjectById_ov023_021f6880(objectList, id);
    if (!object) return 0;
    object->pVtable_0_->pSuspend_d4_(object);
    return 1;
}
