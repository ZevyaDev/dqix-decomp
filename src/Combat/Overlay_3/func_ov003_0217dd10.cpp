#include <globaldefs.h>
#include "Resource/MessageSystem.h"
#include "Resource/StringList.h"
#if defined(jpn)
enum { Enum_ov003_0217dd10_204 = 0xc8 };
#else
enum { Enum_ov003_0217dd10_204 = 0xcc };
#endif

extern "C" int GetMessageWindow_020421a0();
struct Struct_0201099c_3;

// USA: StartRoomSelectMessage_ov003_0217dd10
extern "C" ARM void StartRoomSelectMessage_ov003_0217dd10(char* roomSelectMenu, int stringId) {
    MessageWindow_02021b84* messageWindow = (MessageWindow_02021b84*)GetMessageWindow_020421a0();
    const char* messageText = (const char*)((int)((StringList*)((struct Struct_0201099c_3*)(roomSelectMenu + Enum_ov003_0217dd10_204)))->GetString((short)stringId));
#if defined(jpn)
    StartMessage_0204500c(messageWindow, messageText, 0);
#else
    StartMessage_0204500c(messageWindow, messageText, 0, 0xe3);
#endif
    messageWindow->hasTextSound_19b2_ = 1;
    messageWindow->textSoundType_99c_ = 2;
}
