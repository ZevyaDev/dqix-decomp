#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" int func_0205ec34(int);
extern "C" void RemoveAcceptedQuest_0209645c(int, int);
extern "C" void RecordQuestCompletion_02095ff0(int, int);
extern "C" void MarkQuestCompleted_0206e100(int flagManager, int questId);

// USA: CompleteQuest_02095cfc
extern "C" ARM void CompleteQuest_02095cfc(int questManager, int questId) {
    MarkQuestCompleted_0206e100(func_0205ec34(questManager), questId);
    RemoveAcceptedQuest_0209645c(questManager, questId);
    RecordQuestCompletion_02095ff0(questManager, questId);
}
