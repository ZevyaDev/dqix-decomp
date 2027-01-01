
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

extern "C" void ShowMenuLayoutWindowTexts_02080bac(void* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowTextsSelectable_0208065c(void* layout, int windowId);
struct MenuLayout_02080f8c;
extern "C" void SetMenuLayoutTextString_02080f8c(struct MenuLayout_02080f8c* menuLayout, int textId, int text);
struct MenuLayout_02080fa8;
extern "C" void SetMenuLayoutTextValue_02080fa8(struct MenuLayout_02080fa8* menuLayout, int textId, int value);
extern "C" void SetMenuLayoutTextUnselectable_020806b0(void* layout, int textId);
extern "C" void HideMenuLayoutText_02080b2c(void* menuLayout, int textId);
extern "C" void SetMenuLayoutWindowPageArrows_02081130(void* menuLayout, int windowId, int hasPageArrows);
extern "C" int OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);
struct Struct_0201099c_3;
struct Struct_ov014_02186bc8_3;
extern "C" short CountDefeatedMonsterListItems_ov014_021874f8(struct Struct_ov014_02186bc8_3* defeatedMonsterList);
struct Struct_ov014_021872dc;
extern "C" short GetDefeatedMonsterListPageIndex_ov014_02187520(struct Struct_ov014_021872dc* defeatedMonsterList);

struct Struct_ov014_021885bc {
    struct Struct_ov014_021885bc* pNextItem_0_;
    char unknown_4_[4];
    int pName_8_;
    char unknown_c_[0x13 - 0xc];
    unsigned char unknown_13_0_ : 1;
    unsigned char isDefeated_13_1_ : 1;
};

// USA: ShowDefeatedMonsterNameListPage_ov014_021885bc
extern "C" ARM void ShowDefeatedMonsterNameListPage_ov014_021885bc(void* defeatedMonsterList) {
    void* menuLayout = *(void**)((char*)defeatedMonsterList + 0xc0);
    short cursorTextId = *(short*)((char*)defeatedMonsterList + 0x176);
    *(short*)((char*)menuLayout + LOW_REGION(0x2a, 0x36)) = cursorTextId;
    ShowMenuLayoutWindowTexts_02080bac(menuLayout, 5);
    SetMenuLayoutWindowTextsSelectable_0208065c(menuLayout, 5);

    struct Struct_ov014_021885bc* monsterListItem = *(struct Struct_ov014_021885bc**)((char*)defeatedMonsterList + 0xbc);
    short textId = 0x1b;
    short i = 0;
    for (; i < 0x10; textId++, i++) {
        if (monsterListItem != NULL) {
            int undefeatedNameText = ((int)((StringList*)((struct Struct_0201099c_3*)((char*)defeatedMonsterList + 0xe0)))->GetString(0x15));
            SetMenuLayoutTextString_02080f8c((struct MenuLayout_02080f8c*)menuLayout, textId, undefeatedNameText);
            if (monsterListItem->isDefeated_13_1_) {
                SetMenuLayoutTextString_02080f8c((struct MenuLayout_02080f8c*)*(void**)((char*)defeatedMonsterList + 0xc0), textId, monsterListItem->pName_8_);
            }
            monsterListItem = monsterListItem->pNextItem_0_;
        } else {
            SetMenuLayoutTextUnselectable_020806b0(menuLayout, textId);
            HideMenuLayoutText_02080b2c(menuLayout, textId);
        }
    }

    short itemCount = CountDefeatedMonsterListItems_ov014_021874f8((struct Struct_ov014_02186bc8_3*)defeatedMonsterList);
    short pageNumber = (short)(GetDefeatedMonsterListPageIndex_ov014_02187520((struct Struct_ov014_021872dc*)defeatedMonsterList) + 1);
    SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)menuLayout, 0x2b, pageNumber);
    short pageCount = (short)((itemCount + 0xf) / 0x10);
    SetMenuLayoutTextValue_02080fa8((struct MenuLayout_02080fa8*)menuLayout, 0x2d, pageCount);
    int hasPageArrows = (itemCount > 0x10) ? 1 : 0;
    SetMenuLayoutWindowPageArrows_02081130(menuLayout, 5, hasPageArrows);
    OpenMenuLayoutWindow_020813ec(menuLayout, 5);
}
