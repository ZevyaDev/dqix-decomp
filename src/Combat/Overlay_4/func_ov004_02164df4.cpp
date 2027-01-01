#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" void SetMenuGridCursorRow_ov023_021f9ba8(void*, int);
extern "C" void SetMenuGridCursorColumn_ov023_021f9bb8(void*, int);

// USA: ResetTreasureMapActionGridCursor_ov004_02164df4
extern "C" ARM int ResetTreasureMapActionGridCursor_ov004_02164df4(void* menu) {
    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xb);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;
    SetMenuGridCursorRow_ov023_021f9ba8(grid, 0);
    SetMenuGridCursorColumn_ov023_021f9bb8(grid, 0);
    return 0;
}
