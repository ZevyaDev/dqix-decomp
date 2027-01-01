#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
#if defined(jpn)
#define func_ov024_021f6f10 func_ov023_021f6f10
extern "C" int func_ov023_021f6f10(void* arg0);
#else
extern "C" int func_ov024_021f6f10(void* arg0);
#endif
extern "C" void* GetSelectedItemListItem_ov004_021551a8(void*);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
extern "C" void* func_0205ec34(void);
extern "C" void SetMenuObjectItemInfoPanelItem_ov023_021fbdcc(void*, int);

// USA: ShowSelectedItemListItemInfo_ov004_021552b8
extern "C" ARM int ShowSelectedItemListItemInfo_ov004_021552b8(void* menu) {
    void* itemInfoPanel = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x2e);
    if (!itemInfoPanel) return 0;
    if (func_ov024_021f6f10(itemInfoPanel) != 0x10) return 0;

    void* selectedItem = GetSelectedItemListItem_ov004_021551a8(menu);
    short itemId = -1;
    if (selectedItem) {
        int obtainedFlagNumberBits = *(int*)((char*)selectedItem + 0xc);
        itemId = *(short*)((char*)selectedItem + 0x18);
        unsigned int extractedFlagNumber = ((unsigned int)obtainedFlagNumberBits << 9) >> 0x15;
        unsigned short shortFlagNumber = (unsigned short)extractedFlagNumber;
        int obtainedFlagNumber = shortFlagNumber;
        if (obtainedFlagNumber > 0) {
            unsigned char* flagManager = (unsigned char*)func_0205ec34();
            if (!func_0206dfb0((int)flagManager, flagManager + 0x8c, obtainedFlagNumber + 0x76 + 0xc00)) {
                itemId = -1;
            }
        }
    }
    SetMenuObjectItemInfoPanelItem_ov023_021fbdcc(itemInfoPanel, itemId);
    return 0;
}
