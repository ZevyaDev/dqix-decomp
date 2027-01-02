#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" ARM void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" ARM int func_ov023_021f6f10(void* arg0);

struct MenuGrid_ov004_02153e20;
extern "C" int SetMenuGridCell_ov023_021f9b30(struct MenuGrid_ov004_02153e20* grid, unsigned short objectId, unsigned int row, unsigned int column);

// USA: SetCurrentMenuGridCell_ov011_02185848
extern "C" ARM int SetCurrentMenuGridCell_ov011_02185848(struct ScriptValue_ov011_02184c30* params, int numParams) {
    int gridId = func_ov011_02184c30(&params[0]);
    int objectId = func_ov011_02184c30(&params[1]);
    int column = func_ov011_02184c30(&params[2]);
    int row = func_ov011_02184c30(&params[3]);
    void* objectList = GetMenuObjectList_ov011_021849c8(GetCurrentMenu_ov017_021b2164());
    void* grid = FindMenuObjectById_ov023_021f6880(objectList, gridId);
    void* object = FindMenuObjectById_ov023_021f6880(objectList, objectId);
    if (grid == 0 || object == 0)
        return 0;
    if (func_ov023_021f6f10(grid) != 7)
        return 0;

    return SetMenuGridCell_ov023_021f9b30((struct MenuGrid_ov004_02153e20*)grid, objectId,(unsigned short)row, (unsigned short)column) ? 1 : 0;
}
