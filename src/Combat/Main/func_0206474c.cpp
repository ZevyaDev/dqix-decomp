#include <globaldefs.h>

struct FlagManager_0205faf4_3;
struct Struct_0205faf4_4;
extern "C" int IsQuestAvailableToPlayer_0206e31c(int, int);
extern "C" int GetQuestState_0206e120(FlagManager_0205faf4_3*, int);
extern "C" int IsQuestMarkedCancelled_0206e260(Struct_0205faf4_4*, int);

// USA: IsQuestConditionMet_0206474c
extern "C" ARM int IsQuestConditionMet_0206474c(FlagManager_0205faf4_3* flagManager, int questId, int questCondition) {
    if (!IsQuestAvailableToPlayer_0206e31c((int)flagManager, questId)) return 0;
    switch (questCondition) {
    case -1: return GetQuestState_0206e120(flagManager, questId) == 0;
    case 0: return GetQuestState_0206e120(flagManager, questId) == 2;
    case 1: return IsQuestMarkedCancelled_0206e260((Struct_0205faf4_4*)flagManager, questId);
    case 2: return GetQuestState_0206e120(flagManager, questId) == 3;
    case 3: return GetQuestState_0206e120(flagManager, questId) == 1;
    case 5: return GetQuestState_0206e120(flagManager, questId) == 0;
    default: return 0;
    }
}
