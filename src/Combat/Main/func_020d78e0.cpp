#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct Struct_0214e33c {
    short questIdCount_0_;
    short unknown_2_;
    void* pQuestIds_4_;
    void* pAllocator_8_;
    void* pMessageList_c_;
};
extern struct Struct_0214e33c gBattleQuestMessageScriptContext_0214e33c;

struct Struct_020d78e0 {
    short questId_0_;
    short messageId_2_;
    int pText_4_;
    void* pNext_8_;
};

// USA: AppendBattleQuestMessage_020d78e0
extern "C" ARM void AppendBattleQuestMessage_020d78e0(void** messageList, void* message) {
    void** link = messageList;
    while (*link != NULL) {
        link = (void**)((char*)*link + 8);
    }
    struct Struct_020d78e0* newMessage = (struct Struct_020d78e0*)((SafeAllocator*)gBattleQuestMessageScriptContext_0214e33c.pAllocator_8_)->Allocate(0xc);
    *link = newMessage;
    if (newMessage == NULL) return;
    newMessage->questId_0_ = -1;
    newMessage->messageId_2_ = -1;
    newMessage->pText_4_ = 0;
    newMessage->pNext_8_ = NULL;
    memcpy(*link, message, 8);
}
