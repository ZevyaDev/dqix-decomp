#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" int CloseMenuObjectItemInfoPanel_ov023_021fbddc(void*, int, int, int);

// USA: CloseMiniMedalRewardInfo_ov004_0216863c
extern "C" ARM int CloseMiniMedalRewardInfo_ov004_0216863c(void* menu) {
    void* itemInfoPanel = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x7);
    if (itemInfoPanel) {
        if (func_ov023_021f6f10(itemInfoPanel) == 0x10) {
            typedef void (*Type_ov004_0216863c)(void*);
            ((Type_ov004_0216863c)&CloseMenuObjectItemInfoPanel_ov023_021fbddc)(itemInfoPanel);
        }
    }
    return 0;
}
