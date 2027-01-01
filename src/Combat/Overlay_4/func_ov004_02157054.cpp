#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);

// USA: FindMenuItemInfoPanelObject_ov004_02157054
extern "C" ARM void* FindMenuItemInfoPanelObject_ov004_02157054(void* menu, int id) {
    void* object = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), id);
    if (!object) goto ret0;
    if (func_ov023_021f6f10(object) == 0x10) return object;
ret0:
    return 0;
}
