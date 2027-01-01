#include <globaldefs.h>
#include "Resource/MessageSystem.h"
#include "Resource/MessageUpdate.h"

#if defined(jpn)
enum { Enum_020430b0_6624 = 0x1804, Enum_020430b0_7712 = 0x1c44,
       Enum_020430b0_2352 = 0x800, Enum_020430b0_2324 = 0x7e4 };
#else
enum { Enum_020430b0_6624 = 0x19e0, Enum_020430b0_7712 = 0x1e20,
       Enum_020430b0_2352 = 0x930, Enum_020430b0_2324 = 0x914 };
#endif

struct Struct_020430b0;
extern "C" void CloseWindowFrameInstantly_02043110(Struct_020430b0* frame);

// USA: ResetMessageWindowState_020430b0
extern "C" ARM void ResetMessageWindowState_020430b0(MessageWindow_02021b84* messageWindow) {
    char* messageWindowBytes = (char*)messageWindow;
    CloseWindowFrameInstantly_02043110((Struct_020430b0*)(messageWindowBytes + Enum_020430b0_6624));
    *(void**)(messageWindowBytes + Enum_020430b0_7712) = messageWindowBytes + Enum_020430b0_2352;
    CloseWindowFrameInstantly_02043110((Struct_020430b0*)(messageWindowBytes + Enum_020430b0_6624));
    *(void**)(messageWindowBytes + Enum_020430b0_7712) = messageWindowBytes + Enum_020430b0_2324;
    messageWindow->isFrameVisible_19b1_ = 0;
    messageWindow->nextPageMarkerCounter_19ae_ = 0;
    messageWindow->isNextPageMarkerVisible_19af_ = 0;
    messageWindow->isMessageActive_19bd_ = 0;
    messageWindow->npcIndex_1838_ = -1;
    messageWindow->savedNPCFacing_183c_ = 0;
}
