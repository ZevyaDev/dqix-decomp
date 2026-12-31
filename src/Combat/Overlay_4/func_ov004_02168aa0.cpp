#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" unsigned int func_ov023_021f6f10(void* arg0);

// USA: FindMenuSprite_ov004_02168aa0
extern "C" ARM void* FindMenuSprite_ov004_02168aa0(void* menu, int id) {
    void* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), id);
    if (object) {
        if (func_ov023_021f6f10(object) == 1) return object;
    }
    return NULL;
}
