#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

extern "C" void RefreshQuestList_ov004_02166bd8(void* menu);
extern "C" int GetSelectedQuestNumber_ov004_021666bc(void* menu, int* isExtraQuest);
extern "C" void* FindMenuQuestDisplay_ov004_02165e70(void* menu, int id);
struct Struct_0208becc;
extern "C" void SetQuestDisplayQuest_0208becc(struct Struct_0208becc* display, int questNumber, unsigned char isExtraQuest);

// USA: RefreshQuestListAndDisplay_ov004_021675fc
extern "C" ARM int RefreshQuestListAndDisplay_ov004_021675fc(void* menu) {
    int isExtraQuest;
    RefreshQuestList_ov004_02166bd8(menu);
    int questNumber = GetSelectedQuestNumber_ov004_021666bc(menu, &isExtraQuest);
    unsigned char isShownQuestExtra = *(unsigned char*)&isExtraQuest;
    void* questDisplayObject = FindMenuQuestDisplay_ov004_02165e70(menu, 7);
    if (questDisplayObject) {
        SetQuestDisplayQuest_0208becc((struct Struct_0208becc*)((char*)questDisplayObject + 0x34), questNumber, isShownQuestExtra);
    }
    return 0;
}
