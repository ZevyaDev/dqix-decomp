#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct MenuGrid_ov004_021549e4_4;
struct MenuGrid_ov004_021549e4_2;
struct MenuGrid_ov004_021549e4_3;

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void**, int);
extern "C" unsigned short func_ov023_021f6f10(void*);
extern "C" unsigned short GetMenuGridCursorColumn_ov023_021f9bc0(MenuGrid_ov004_021549e4_4*);
extern "C" unsigned int GetMenuGridCursorRow_ov023_021f9bb0(MenuGrid_ov004_021549e4_2*);
extern "C" unsigned int GetMenuGridCell_ov023_021f9b6c(MenuGrid_ov004_021549e4_3*, unsigned int, unsigned int);

// USA: GetMenuGridCursorObject_ov004_02156e68
extern "C" ARM void* GetMenuGridCursorObject_ov004_02156e68(void* menu, int gridId) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* grid = FindMenuObjectById_ov023_021f6880((void**)objectList, gridId);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;
    unsigned short cursorColumn = GetMenuGridCursorColumn_ov023_021f9bc0((MenuGrid_ov004_021549e4_4*)grid);
    unsigned int cursorRow = GetMenuGridCursorRow_ov023_021f9bb0((MenuGrid_ov004_021549e4_2*)grid);
    unsigned int cursorObjectId = GetMenuGridCell_ov023_021f9b6c((MenuGrid_ov004_021549e4_3*)grid, cursorRow, cursorColumn);
    return FindMenuObjectById_ov023_021f6880((void**)objectList, cursorObjectId);
}
