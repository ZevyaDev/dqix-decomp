#include <globaldefs.h>

extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void StoreDefeatedMonsterId_ov014_02188a8c(void* defeatedMonsterList, short monsterListId);

struct Struct_ov014_021873a0 {
    Struct_ov014_021873a0* pNext_0_;
    char unknown_4_[0x16];
    short monsterListId_1a_;
};

struct Struct_ov014_021873a0_2 {
    char unknown_0_[0x98];
    void* pMonsterIds_98_;
    char unknown_9c_[0x1c];
    Struct_ov014_021873a0* pFirstListItem_b8_;
    Struct_ov014_021873a0* pPageFirstItem_bc_;
    void* pMenuLayout_c0_;
    char unknown_c4_[0xb2];
    short nameCursorTextId_176_;
};

// USA: SelectDefeatedMonsterListCursorItem_ov014_021873a0
extern "C" ARM Struct_ov014_021873a0* SelectDefeatedMonsterListCursorItem_ov014_021873a0(Struct_ov014_021873a0_2* defeatedMonsterList) {
    void* menuLayout = defeatedMonsterList->pMenuLayout_c0_;
    short firstNameTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 5);
    short cursorItemIndexOnPage = (short)(defeatedMonsterList->nameCursorTextId_176_ - firstNameTextId);
    Struct_ov014_021873a0* monsterListItem = defeatedMonsterList->pPageFirstItem_bc_;
    short itemIndexOnPage = 0;
    while (monsterListItem != 0) {
        if (cursorItemIndexOnPage == itemIndexOnPage) {
            break;
        }
        Struct_ov014_021873a0* nextMonsterListItem = monsterListItem->pNext_0_;
        if (nextMonsterListItem == 0) {
            break;
        }
        itemIndexOnPage = itemIndexOnPage + 1;
        monsterListItem = nextMonsterListItem;
    }
    if (monsterListItem == 0) {
        defeatedMonsterList->pPageFirstItem_bc_ = defeatedMonsterList->pFirstListItem_b8_;
        itemIndexOnPage = 0;
    }
    firstNameTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 5);
    defeatedMonsterList->nameCursorTextId_176_ = itemIndexOnPage + firstNameTextId;
    if (monsterListItem != 0) {
        short monsterListId = monsterListItem->monsterListId_1a_;
        StoreDefeatedMonsterId_ov014_02188a8c(defeatedMonsterList, monsterListId);
        defeatedMonsterList->pMonsterIds_98_ = (char*)defeatedMonsterList + 0x182;
    }
    return monsterListItem;
}
