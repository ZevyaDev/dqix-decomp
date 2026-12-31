#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0205cd94_6624 = 0x1804, Enum_0205cd94_7712 = 0x1c44 };
#else
enum { Enum_0205cd94_6624 = 0x19e0, Enum_0205cd94_7712 = 0x1e20 };
#endif
extern "C" void SetMessageWindowFrameRect_02042b10(void*, void*);

extern "C" int GetMessageWindow_020421a0();
extern "C" int IsWindowFrameExpanded_0205cd6c(unsigned char* frame);
extern "C" void ResetMessageWindowFrameRect_02042b1c(unsigned char* messageWindow);

// USA: ExpandChoiceListFrame_0205cd94
extern "C" ARM void ExpandChoiceListFrame_0205cd94(unsigned char* choiceList) {
    unsigned char* messageWindow = (unsigned char*)GetMessageWindow_020421a0();
    SetMessageWindowFrameRect_02042b10((void*)(messageWindow), (void*)(choiceList + 0xb4));
    if (IsWindowFrameExpanded_0205cd6c(messageWindow + Enum_0205cd94_6624) == 0) {
        *(int*)((char*)*(int**)(messageWindow + Enum_0205cd94_7712) + 0x8) = 2;
        *(int*)((char*)*(int**)(messageWindow + Enum_0205cd94_7712) + 0x14) = 0x1000;
    }
    ResetMessageWindowFrameRect_02042b1c(messageWindow);
}
