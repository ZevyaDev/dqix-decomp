#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0205cde8_6624 = 0x1804 };
#else
enum { Enum_0205cde8_6624 = 0x19e0 };
#endif
extern "C" void func_02042b10(void*, void*);

extern "C" int GetMessageWindow_020421a0();
extern "C" int func_0205cd6c(unsigned char* arg0);
extern "C" void func_02042b1c(unsigned char* arg0);

// USA: IsChoiceListFrameExpanded_0205cde8
extern "C" ARM int IsChoiceListFrameExpanded_0205cde8(unsigned char* choiceList) {
    unsigned char* messageWindow = (unsigned char*)GetMessageWindow_020421a0();
    func_02042b10((void*)(messageWindow), (void*)(choiceList + 0xb4));
    int isExpanded = func_0205cd6c(messageWindow + Enum_0205cde8_6624) != 0;
    func_02042b1c(messageWindow);
    return isExpanded;
}
