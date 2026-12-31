#include <globaldefs.h>

struct Struct_0205faf4_8;
struct QuestManager_0205faf4_7;
extern "C" struct Struct_0205faf4_8* FindAcceptedQuest_02096134(struct QuestManager_0205faf4_7* questManager, int questId);
extern "C" int* GetQuestManager_02094d6c(void);

// USA: FindAcceptedQuestValue_02064904
extern "C" ARM void* FindAcceptedQuestValue_02064904(void* flagManager, int questId, unsigned int valueIndex) {
    struct Struct_0205faf4_8* acceptedQuest = FindAcceptedQuest_02096134((struct QuestManager_0205faf4_7*)GetQuestManager_02094d6c(), questId);
    void* value = NULL;
    if (acceptedQuest != NULL && valueIndex <= 9) {
        switch (valueIndex) {
            case 0: value = (char*)acceptedQuest + 0xa; break;
            case 1: value = (char*)acceptedQuest + 0xa; break;
            case 2: value = (char*)acceptedQuest + 0xc; break;
            case 3: value = (char*)acceptedQuest + 0xe; break;
            case 4: value = (char*)acceptedQuest + 0x4; break;
            case 5: value = (char*)acceptedQuest + 0x6; break;
            case 6: value = (char*)acceptedQuest + 0x8; break;
            case 7: value = (char*)acceptedQuest + 0xa; break;
            case 8: value = (char*)acceptedQuest + 0xc; break;
            case 9: value = (char*)acceptedQuest + 0xe; break;
        }
    }
    return value;
}
