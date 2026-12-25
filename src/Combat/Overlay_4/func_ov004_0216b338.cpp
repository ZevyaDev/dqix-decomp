#if defined(jpn)
#define R(j,u) (j)
#define func_ov024_021f6f10 func_ov023_021f6f10
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
#if defined(jpn)
#define func_ov024_021f6f10 func_ov023_021f6f10
extern "C" int func_ov024_021f6f10(void* arg0);
#else
extern "C" int func_ov024_021f6f10(void* arg0);
#endif
extern "C" void SetMenuGridCursorRow_ov023_021f9ba8(void*, int);
extern "C" int MoveMenuCursorToSelection_ov023_021f98e0(void*, void*);

// USA: MoveMenuCursorToGridRow_ov004_0216b338
extern "C" ARM int MoveMenuCursorToGridRow_ov004_0216b338(void* menu, int gridId, int row) {
    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), gridId);
    if (!grid) return (int)grid;
    int type = func_ov024_021f6f10(grid);
    if (type != 7) return type;
    if (!grid) return type;
    SetMenuGridCursorRow_ov023_021f9ba8(grid, (unsigned short)row);
    return MoveMenuCursorToSelection_ov023_021f98e0(grid, menu);
}
