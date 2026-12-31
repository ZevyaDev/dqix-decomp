#include <globaldefs.h>

extern "C" void SetQuestState_0206e164(int flagManager, int questId, int state);

// USA: MarkQuestCompleted_0206e100
extern "C" ARM void MarkQuestCompleted_0206e100(int flagManager, int questId) {
    if (questId >= 0xcc) {
        return;
    }
    if (questId < 0) {
        return;
    }
    SetQuestState_0206e164(flagManager, questId, 3);
}
