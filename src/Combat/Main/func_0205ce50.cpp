#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0205ce50_2528 = 4, Enum_0205ce50_4096 = 0x1800 };
#else
enum { Enum_0205ce50_2528 = 0x9e0, Enum_0205ce50_4096 = 0x1000 };
#endif

extern "C" unsigned int SetMessageWindowFrameRect_02042b10(void*, void*);
extern "C" unsigned int ResetMessageWindowFrameRect_02042b1c(unsigned char*);
struct Struct_0205ce28_2;
extern "C" unsigned int IsWindowFrameClosed_0205ce28(Struct_0205ce28_2*);
struct Struct_0202f6d4;
extern "C" unsigned int CloseWindowFrame_0202f6d4(Struct_0202f6d4*);
extern "C" unsigned int GetMessageWindow_020421a0();

// USA: CloseChoiceList_0205ce50
extern "C" ARM unsigned int CloseChoiceList_0205ce50(unsigned char* choiceList) {
    unsigned int choiceListAddress = (unsigned int)choiceList;
    unsigned int messageWindow = GetMessageWindow_020421a0();
    SetMessageWindowFrameRect_02042b10((void*)messageWindow, (void*)(choiceListAddress + 0xb4));
    if (IsWindowFrameClosed_0205ce28((Struct_0205ce28_2*)(messageWindow + Enum_0205ce50_2528 + Enum_0205ce50_4096)) == 0) {
        CloseWindowFrame_0202f6d4((Struct_0202f6d4*)(messageWindow + Enum_0205ce50_2528 + Enum_0205ce50_4096));
    }
    return ResetMessageWindowFrameRect_02042b1c((unsigned char*)messageWindow);
}
