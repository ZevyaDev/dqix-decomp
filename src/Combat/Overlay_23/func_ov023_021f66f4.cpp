#include <globaldefs.h>

struct Struct_ov023_021f66f4_2 {
    char unknown_0_[0xf4];
    void (*pSetNudgedDownLeft_f4_)(void*, void*);
};
struct Struct_ov023_021f66f4 {
    struct Struct_ov023_021f66f4_2* pVtable_0_;
};

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" struct Struct_ov023_021f66f4* FindMenuObjectById_ov023_021f6880(void*, int);

// USA: SetMenuObjectNudgedDownLeftById_ov023_021f66f4
extern "C" ARM void SetMenuObjectNudgedDownLeftById_ov023_021f66f4(void* menu, int id, void* arg2) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    struct Struct_ov023_021f66f4* menuObject = FindMenuObjectById_ov023_021f6880(objectList, id);
    if (menuObject) menuObject->pVtable_0_->pSetNudgedDownLeft_f4_(menuObject, arg2);
}
