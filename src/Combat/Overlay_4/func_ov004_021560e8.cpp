#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
#if defined(jpn)
extern "C" unsigned int func_ov023_021f6f10(void* arg0);
#define NODE_KIND_CALL func_ov023_021f6f10
#else
extern "C" int func_ov024_021f6f10(void* arg0);
#define NODE_KIND_CALL func_ov024_021f6f10
#endif
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(void*);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void*, int);

struct AccoladeEntry_020a15bc_2 { unsigned int id_0_0_ : 9; unsigned int unknown_1_1_ : 23; unsigned int pText_4_; unsigned int pNext_8_; };
struct AccoladeTable_020a15bc { struct AccoladeEntry_020a15bc_2* pEntries_0_; unsigned short unknown_4_; unsigned short count_6_; };
extern "C" struct AccoladeEntry_020a15bc_2* FindAccolade_020a15bc(struct AccoladeTable_020a15bc* table, int accoladeId);

struct Struct_ov004_021707c8 {
#if defined(jpn)
 char unknown_0_[4];
#else
 char unknown1_0_[8];
#endif
 short* unknown_8_; struct AccoladeTable_020a15bc* pAccoladeTable_c_; };
extern struct Struct_ov004_021707c8 gAccoladeList_ov004_021707c8;

// USA: ShowSelectedAccoladeFrame_ov004_021560e8
extern "C" ARM int ShowSelectedAccoladeFrame_ov004_021560e8(void* menu) {
    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 3);
    if (!grid) return 0;
    if (NODE_KIND_CALL(grid) != 7) return 0;

    short page = *(short*)((char*)grid + 0x5c);
    #if defined(jpn)
    short pageStartIndex = (short)(page * 16);
#else
    short pageStartIndex = (short)(page * 12);
#endif
    int selectedIndex = GetMenuGridCursorIndex_ov023_021f9bc8(grid) + pageStartIndex;

    short accoladeId = gAccoladeList_ov004_021707c8.unknown_8_[selectedIndex];
    struct AccoladeEntry_020a15bc_2* accolade = FindAccolade_020a15bc(gAccoladeList_ov004_021707c8.pAccoladeTable_c_, accoladeId);
    if (!accolade) return 0;

    unsigned int plateType = *(unsigned int*)accolade >> 30;
    switch (plateType) {
        case 0: QueueMenuScriptEntry_ov011_021848a0(menu, 0x6e); break;
        case 1: QueueMenuScriptEntry_ov011_021848a0(menu, 0x6f); break;
        case 2: QueueMenuScriptEntry_ov011_021848a0(menu, 0x70); break;
    }
    return 0;
}
