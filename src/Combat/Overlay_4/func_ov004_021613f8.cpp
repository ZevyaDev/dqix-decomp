#include <globaldefs.h>
#if defined(jpn)
enum{Enum_ov004_021613f8_6=4,Enum_ov004_021613f8_11=8,Enum_ov004_021613f8_7=6,Enum_ov004_021613f8_8=7};
#else
enum{Enum_ov004_021613f8_6=6,Enum_ov004_021613f8_11=0xb,Enum_ov004_021613f8_7=7,Enum_ov004_021613f8_8=8};
#endif

extern "C" int HasPartyMember_ov004_0215f74c(int menu, int partyMemberIndex);
extern "C" void ShowNextMemberAttributes_ov004_0215fdfc(void*);
extern "C" int GetNextUnlockedVocationSlot_ov004_0215e9dc(void*, void*, int, int);
extern "C" void ShowVocationAttributes_ov004_0216033c(void*);
extern "C" void ShowVocationSpells_ov004_02161514(void*);
extern "C" void ShowSkillSetAbilities_ov004_02161c18(void*);
extern "C" void ShowSkillSetTraits_ov004_02162108(void*);
extern "C" void MoveToPreviousSkillSetPage_ov004_0215ef9c(int);

struct MenuWindow_ov004_0215fdfc;
extern "C" void RedrawMenuWindow_ov023_021f809c(struct MenuWindow_ov004_0215fdfc*, void*);
extern "C" void* FindMenuWindow_ov004_0215e4c0(void* menu, int id);

extern unsigned char data_ov004_021707e8;

#define D021707e8 ((char*)&data_ov004_021707e8)

// USA: ShowPreviousAttributesCategoryPage_ov004_021613f8
extern "C" ARM int ShowPreviousAttributesCategoryPage_ov004_021613f8(void* menu) {
    if (*(signed char*)(D021707e8 + Enum_ov004_021613f8_6) <= 1) return 0;

    void* memberIndex = *(void**)(D021707e8 + 0x1c);
    if (!HasPartyMember_ov004_0215f74c((int)menu, (int)memberIndex)) {
        ShowNextMemberAttributes_ov004_0215fdfc(menu);
        return 0;
    }

    *(signed char*)(D021707e8 + Enum_ov004_021613f8_11) = *(signed char*)(D021707e8 + Enum_ov004_021613f8_11) - 1;
    if (*(signed char*)(D021707e8 + Enum_ov004_021613f8_11) < 0) {
        *(signed char*)(D021707e8 + Enum_ov004_021613f8_11) = *(signed char*)(D021707e8 + Enum_ov004_021613f8_6) - 1;
    }

    switch (*(unsigned char*)(D021707e8 + Enum_ov004_021613f8_7) - 0x64) {
    case 0:
        *(unsigned char*)(D021707e8 + Enum_ov004_021613f8_8) = (unsigned char)GetNextUnlockedVocationSlot_ov004_0215e9dc(menu, *(void**)(D021707e8 + 0x1c), *(unsigned char*)(D021707e8 + Enum_ov004_021613f8_8), 0);
        ShowVocationAttributes_ov004_0216033c(menu);
        break;
    case 1:
        *(unsigned char*)(D021707e8 + Enum_ov004_021613f8_8) = (unsigned char)GetNextUnlockedVocationSlot_ov004_0215e9dc(menu, *(void**)(D021707e8 + 0x1c), *(unsigned char*)(D021707e8 + Enum_ov004_021613f8_8), 0);
        ShowVocationSpells_ov004_02161514(menu);
        break;
    case 2:
        MoveToPreviousSkillSetPage_ov004_0215ef9c(1);
        ShowSkillSetAbilities_ov004_02161c18(menu);
        break;
    case 3:
        MoveToPreviousSkillSetPage_ov004_0215ef9c(0);
        ShowSkillSetTraits_ov004_02162108(menu);
        break;
    }

    RedrawMenuWindow_ov023_021f809c((struct MenuWindow_ov004_0215fdfc*)FindMenuWindow_ov004_0215e4c0(menu, 3), menu);
    return 0;
}
