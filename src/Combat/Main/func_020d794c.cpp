#include <globaldefs.h>

struct Struct_020d794c_2 {
    short unknown_0_;
    short messageId_2_;
    int pText_4_;
    struct Struct_020d794c_2* pNext_8_;
};

struct Struct_020d794c {
    struct Struct_020d794c_2* pFirstMessage_0_;
};

// USA: FindBattleQuestMessageText_020d794c
extern "C" ARM int FindBattleQuestMessageText_020d794c(struct Struct_020d794c* messageList, int messageId) {
    struct Struct_020d794c_2* message = messageList->pFirstMessage_0_;
    while (message != 0) {
        if (message->messageId_2_ == messageId) {
            return message->pText_4_;
        }
        message = message->pNext_8_;
    }
    return 0;
}
