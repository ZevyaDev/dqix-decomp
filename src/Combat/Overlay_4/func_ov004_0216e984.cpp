#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int MoveMenuCursorToSelection_ov023_021f98e0(void*, void*);
extern unsigned char gTitleMenuContext_ov004_02171034[];

// USA: MoveTitleMenuCursorToSelection_ov004_0216e984
extern "C" ARM int MoveTitleMenuCursorToSelection_ov004_0216e984(void* menu) {
#if defined(jpn)
    enum { Enum_ov004_0216e984_10 = 0x8 };
#else
    enum { Enum_ov004_0216e984_10 = 0xa };
#endif
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (objectList) {
        unsigned short gridId = *(unsigned short*)&gTitleMenuContext_ov004_02171034[Enum_ov004_0216e984_10];
        void* grid = FindMenuObjectById_ov023_021f6880(objectList, gridId);
        if (grid) {
            ((unsigned char*)grid)[0xc] |= 0x10;
            MoveMenuCursorToSelection_ov023_021f98e0(grid, menu);
        }
    }
    return 0;
}
