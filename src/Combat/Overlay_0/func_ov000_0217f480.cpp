#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/StringList.h"

struct Struct_0201099c_3;

struct Struct_0203c108_3;
extern "C" void SetSpriteText_0203c108(struct Struct_0203c108_3* spriteText, char* text);

extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);

// USA: SetPanelFleeCommand_ov000_0217f480
extern "C" ARM void SetPanelFleeCommand_ov000_0217f480(char* panel) {
    char* commandState = panel + 8;
    memset(commandState + 8, 0, 8);
    *(commandState + 0x10) = 0;
    char clearedStackTop = *(panel + 0x18);
    *(commandState + 8 + clearedStackTop) = 0xd;
    char windowStackTop = *(commandState + 0x10);
    windowStackTop = windowStackTop + 1;
    *(commandState + 0x10) = windowStackTop;
    char raisedStackTop = *(panel + 0x18);
    *(commandState + 8 + raisedStackTop) = 0x64;
    *(commandState + 0x14) = 6;
    *(unsigned short*)(commandState + 0x1e) = 0;
    if (!IsPanelMemberIncapacitated_ov000_021719f8((int*)panel)) {
        int fleeText = ((int)((StringList*)(*(struct Struct_0201099c_3**)(panel + 4)))->GetString(0x7531));
        SetSpriteText_0203c108((struct Struct_0203c108_3*)(panel + 0x50), (char*)fleeText);
    }
    *(unsigned char*)(panel + 0x24) &= ~4;
}
