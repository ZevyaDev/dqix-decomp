#include <globaldefs.h>
#if defined(jpn)
#define REGION_MEMBER_SHORT_OFFSET 0x2a
#define REGION_MENU_LEADING_SIZE 0x20
#else
#define REGION_MEMBER_SHORT_OFFSET 0x36
#define REGION_MENU_LEADING_SIZE 0x2c
#endif
#include "GameState/GameState.h"

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" void OpenDefeatedMonsterListHeaderWindow_ov014_02188330(void* defeatedMonsterList);
extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);
struct GameResources;
void SetBrightness(GameResources*, int, int);
int IsBrightnessTransitionActive(GameResources*);

// USA: UpdateDefeatedMonsterListFadeIn_ov014_02187b38
extern "C" ARM void UpdateDefeatedMonsterListFadeIn_ov014_02187b38(void* defeatedMonsterList) {
    int gameResources = GetResources_0200fb8c((int*)GameState::GetInstance());
    unsigned char step = *((unsigned char*)defeatedMonsterList + 0x17b);
    if (step == 0) {
        *(void**)((char*)defeatedMonsterList + 0x5c) = (char*)defeatedMonsterList + 0xe0;
        OpenDefeatedMonsterListHeaderWindow_ov014_02188330(defeatedMonsterList);
        *(short*)((char*)defeatedMonsterList + 0x170) = 1;
        if (*(short*)((char*)defeatedMonsterList + 0x172) < 0) {
            *(short*)((char*)defeatedMonsterList + 0x172) = GetMenuLayoutWindowFirstSelectableTextId_02080468(*(void**)((char*)defeatedMonsterList + 0xc0), *(short*)((char*)defeatedMonsterList + 0x170));
        }
        *(short*)((char*)*(void**)((char*)defeatedMonsterList + 0xc0) + REGION_MEMBER_SHORT_OFFSET) = *(short*)((char*)defeatedMonsterList + 0x172);
        OpenMenuLayoutWindow_020813ec(*(void**)((char*)defeatedMonsterList + 0xc0), *(short*)((char*)defeatedMonsterList + 0x170));
        (*((unsigned char*)defeatedMonsterList + 0x17b))++;
        return;
    }
    if (step == 1) {
        SetBrightness((GameResources*)gameResources, 0, 8);
        (*((unsigned char*)defeatedMonsterList + 0x17b))++;
        return;
    }
    if (step != 2) return;
    if (!IsBrightnessTransitionActive((GameResources*)gameResources)) {
        *((unsigned char*)defeatedMonsterList + 0x17a) = 2;
        *((unsigned char*)defeatedMonsterList + 0x17b) = 0;
    }
}
