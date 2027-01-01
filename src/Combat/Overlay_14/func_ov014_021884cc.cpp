#include <globaldefs.h>

struct MenuLayout_02081164;

extern "C" void SetMenuLayoutTextStringId_0208103c(void* menuLayout, int textId, int stringId);
extern "C" void CenterMenuLayoutText_0208108c(void* menuLayout, int textId);
extern "C" void SetMenuLayoutWindowFrameless_02081164(struct MenuLayout_02081164* menuLayout, int windowId, int isFrameless);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

// USA: OpenDefeatedMonsterListCategoryWindow_ov014_021884cc
extern "C" ARM void OpenDefeatedMonsterListCategoryWindow_ov014_021884cc(void* defeatedMonsterList) {
    short mainMenuCursorTextId = *(short*)((char*)defeatedMonsterList + 0x172);
    short stringId = mainMenuCursorTextId + 0x10;
    if (mainMenuCursorTextId == 9) {
        short familyCursorTextId = *(short*)((char*)defeatedMonsterList + 0x174);
        if (familyCursorTextId >= 0) {
            stringId = familyCursorTextId - 4;
        }
    }
    SetMenuLayoutTextStringId_0208103c(*(void**)((char*)defeatedMonsterList + 0xc0), 0x19, stringId);
    CenterMenuLayoutText_0208108c(*(void**)((char*)defeatedMonsterList + 0xc0), 0x19);
    SetMenuLayoutWindowFrameless_02081164(*(struct MenuLayout_02081164**)((char*)defeatedMonsterList + 0xc0), 3, 1);
    SetMenuLayoutWindowPalette_02080c68(*(void**)((char*)defeatedMonsterList + 0xc0), 3, 1);
    OpenMenuLayoutWindow_020813ec(*(void**)((char*)defeatedMonsterList + 0xc0), 3);
}
