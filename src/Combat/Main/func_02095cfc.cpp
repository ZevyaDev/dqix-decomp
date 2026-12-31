#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" int func_0205ec34(int);
extern "C" void RemoveAcceptedQuest_0209645c(int, int);
extern "C" void RecordQuestCompletion_02095ff0(int, int);
extern "C" void MarkQuestCompleted_0206e100(int flagManager, int questId);

// USA: func_02095cfc
extern "C" ARM void func_02095cfc(int arg0, int arg1) {
    MarkQuestCompleted_0206e100(func_0205ec34(arg0), arg1);
    RemoveAcceptedQuest_0209645c(arg0, arg1);
    RecordQuestCompletion_02095ff0(arg0, arg1);
}
