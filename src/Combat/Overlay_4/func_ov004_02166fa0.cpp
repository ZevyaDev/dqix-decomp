#include <globaldefs.h>

extern "C" int GetSelectedQuestNumber_ov004_021666bc(void* menu, int* isExtraQuest);
extern "C" void* FindMenuQuestDisplay_ov004_02165e70(void* menu, int id);
struct QuestDisplay_02065990_2;
extern "C" void ReloadQuestDisplay_0208bf28(struct QuestDisplay_02065990_2* display, int questNumber, unsigned char isExtraQuest);

// USA: ReloadSelectedQuestDisplay_ov004_02166fa0
extern "C" ARM int ReloadSelectedQuestDisplay_ov004_02166fa0(void* menu) {
    int isExtraQuest;
    int questNumber = GetSelectedQuestNumber_ov004_021666bc(menu, &isExtraQuest);
    unsigned char isShownQuestExtra = *(unsigned char*)&isExtraQuest;

    void* questDisplayObject = FindMenuQuestDisplay_ov004_02165e70(menu, 7);
    if (questDisplayObject) {
        ReloadQuestDisplay_0208bf28((struct QuestDisplay_02065990_2*)((char*)questDisplayObject + 0x34), questNumber, isShownQuestExtra);
    }
    return 0;
}
