#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

struct Struct_020a9ba4 {
    unsigned char messageText_0_[0x200];
    unsigned char fontData_200_[0x200];
    int fontDataSize_400_;
};

#if defined(jpn)
enum { Enum_020a9ba4_24960 = 0x5f20, Enum_020a9ba4_24448 = 0x5d20, Enum_020a9ba4_24444 = 0x5d1c };
#else
enum { Enum_020a9ba4_24960 = 0x6180, Enum_020a9ba4_24448 = 0x5f80, Enum_020a9ba4_24444 = 0x5f7c };
#endif

// USA: RestoreDQVCNews_020a9ba4
extern "C" ARM int RestoreDQVCNews_020a9ba4(void* messages) {
    struct Struct_020a9ba4 messagesCopy;
    GameState* gameState = GameState::GetInstance();
    memcpy(&messagesCopy, messages, sizeof(messagesCopy));
    memcpy((char*)gameState + Enum_020a9ba4_24960, messagesCopy.fontData_200_, 0x200);
    memcpy((char*)gameState + Enum_020a9ba4_24448, messagesCopy.messageText_0_, 0x200);
    *(int*)((char*)gameState + Enum_020a9ba4_24444) = messagesCopy.fontDataSize_400_;
    return 1;
}
