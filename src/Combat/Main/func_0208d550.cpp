#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Combat/ScriptElementList.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_0208d550_2;
extern "C" void AllocateQuestMessages_0208d8ec(struct Struct_0208d550_2* questMessages, SafeAllocator* allocator, int capacity);

// USA: RunAllocateQuestMessagesCommand_0208d550
extern "C" ARM int RunAllocateQuestMessagesCommand_0208d550(struct Struct_0201c1c8* params) {
    short messageCount = (short)((Script::Parameter*)params)->ToInt();
    if (gQuestMessageScriptContext_02108fc0.pQuestMessages_4_->questNumberCount_c_ != 0) {
        AllocateQuestMessages_0208d8ec((struct Struct_0208d550_2*)gQuestMessageScriptContext_02108fc0.pQuestMessages_4_, gQuestMessageScriptContext_02108fc0.pAllocator_0_, gQuestMessageScriptContext_02108fc0.pQuestMessages_4_->questNumberCount_c_);
    } else {
        AllocateQuestMessages_0208d8ec((struct Struct_0208d550_2*)gQuestMessageScriptContext_02108fc0.pQuestMessages_4_, gQuestMessageScriptContext_02108fc0.pAllocator_0_, messageCount);
    }
    return 1;
}
