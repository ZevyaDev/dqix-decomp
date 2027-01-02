#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" void SetMenuGridCursorWrapped_ov023_021f9da0(void* grid, unsigned char isCursorWrapped);

// USA: SetCurrentMenuGridCursorWrapped_ov011_02187d44
extern "C" ARM int SetCurrentMenuGridCursorWrapped_ov011_02187d44(struct ScriptValue_ov011_02184c30* params) {
    int gridId = func_ov011_02184c30(params);
    int isCursorWrapped = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164()), gridId);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;
    SetMenuGridCursorWrapped_ov023_021f9da0(grid, isCursorWrapped != 0);
    return 1;
}
