#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020d784c {
    unsigned int pFirstMessage_0_;      // 0x0
    unsigned char questIds_4_[0x10];  // 0x4
    unsigned short questIdCount_14_;   // 0x14
};

// USA: ResetBattleQuestMessageList_020d784c
extern "C" ARM void ResetBattleQuestMessageList_020d784c(struct Struct_020d784c* messageList) {
    messageList->pFirstMessage_0_ = 0;
    messageList->questIdCount_14_ = 0;
    memset(messageList->questIds_4_, -1, 0x10);
}
