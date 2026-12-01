#include <globaldefs.h>

extern "C" int GetMenuGridCursorCell_ov023_021f6558(void*);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void FindMenuObjectById_ov023_021f6880(void*, int);

// USA: func_ov023_021f6590
extern "C" ARM void func_ov023_021f6590(void* arg0) {
    int var0 = GetMenuGridCursorCell_ov023_021f6558(arg0);
    void* var1 = GetMenuObjectList_ov011_021849c8(arg0);
    FindMenuObjectById_ov023_021f6880(var1, var0);
}
