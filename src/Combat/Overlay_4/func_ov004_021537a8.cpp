#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);

struct Struct_ov004_021537a8 {
    char unknown_0_[0x3c];
    int (*pSetConfirmScriptEntry_3c_)(void*, int);
};
struct Struct_ov004_021537a8_2 {
    struct Struct_ov004_021537a8* pVtable_0_;
};

// USA: SetMenuObjectConfirmScriptEntry_ov004_021537a8
extern "C" ARM int SetMenuObjectConfirmScriptEntry_ov004_021537a8(void* menu, int objectId, int entryId) {
    struct Struct_ov004_021537a8_2* object = (struct Struct_ov004_021537a8_2*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), objectId);
    if (!object) return (int)object;
    return object->pVtable_0_->pSetConfirmScriptEntry_3c_(object, entryId);
}
