#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_ov001_021536fc { int messageId_0_; char* pText_4_; };
struct Struct_ov001_02165800_2 { int entryCount_0_; void* pAllocator_4_; Struct_ov001_021536fc** pMessageTable_8_; };
extern Struct_ov001_02165800_2 gEventMessageTableLoad_ov001_02165800;

// USA: RunAddEventMessageScriptCommand_ov001_021536fc
extern "C" ARM int RunAddEventMessageScriptCommand_ov001_021536fc(void* args) {
    int messageId = ((Script::Parameter*)args)->ToInt();
    Struct_ov001_021536fc* entries = *gEventMessageTableLoad_ov001_02165800.pMessageTable_8_;
    entries[gEventMessageTableLoad_ov001_02165800.entryCount_0_].messageId_0_ = messageId;

    char* text = (char*)(void*)((Script::Parameter*)((char*)args + 8))->ToString();
    if (!text) {
        return 0;
    }

    unsigned int textLength = strlen(text);
    void* textCopy = ((SafeAllocator*)gEventMessageTableLoad_ov001_02165800.pAllocator_4_)->Allocate(textLength + 1);
    (*gEventMessageTableLoad_ov001_02165800.pMessageTable_8_)[gEventMessageTableLoad_ov001_02165800.entryCount_0_].pText_4_ = (char*)textCopy;
    if ((*gEventMessageTableLoad_ov001_02165800.pMessageTable_8_)[gEventMessageTableLoad_ov001_02165800.entryCount_0_].pText_4_ == 0) {
        return 0;
    }

    strcpy((*gEventMessageTableLoad_ov001_02165800.pMessageTable_8_)[gEventMessageTableLoad_ov001_02165800.entryCount_0_].pText_4_, text);
    gEventMessageTableLoad_ov001_02165800.entryCount_0_ += 1;
    return 1;
}
