#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();
extern "C" void SetMessageWindowFrameRect_02042b10(void*, void*);
extern "C" void ResetMessageWindowFrameRect_02042b1c(unsigned char* messageWindow);

// USA: CloseChoiceListInstantly_0205ce94
extern "C" ARM void CloseChoiceListInstantly_0205ce94(unsigned char* choiceList) {
    unsigned char* messageWindow = (unsigned char*)GetMessageWindow_020421a0();
    SetMessageWindowFrameRect_02042b10(messageWindow, choiceList + 0xb4);
#if defined(jpn)
    void* frameRect = *(void**)(messageWindow + 0x1c44);
#else
    void* frameRect = *(void**)(messageWindow + 0x1e20);
#endif
    if (frameRect != NULL) {
        *(int*)((char*)frameRect + 8) = 0;
    }
    ResetMessageWindowFrameRect_02042b1c(messageWindow);
}
