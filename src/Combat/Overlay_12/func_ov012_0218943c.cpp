#include <globaldefs.h>

#include "std_library_functions.h"

extern "C" void SetNextTextWindow_ov012_021893b4(void* profileMenu, int windowId, int x, int y);
extern "C" void BuildProfileSettingsText_ov012_021894b4(void* profileMenu, void* buffer, int hasFrame);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov012_0218943c {
#if defined(jpn)
    char unknown_0_[0x344];
#else
    char unknown1_0_[0x374];
#endif
    void* pTextBuffer_374_;
};

// USA: OpenProfileSettingsWindow_ov012_0218943c
extern "C" ARM void OpenProfileSettingsWindow_ov012_0218943c(char* profileMenu) {
#if defined(jpn)
    unsigned char windowId = *(unsigned char*)(profileMenu + 0x1000 + 0x341);
#else
    unsigned char windowId = *(unsigned char*)(profileMenu + 0x1000 + 0x371);
#endif
    SetNextTextWindow_ov012_021893b4(profileMenu, windowId, 2, 1);

#if defined(jpn)
    memset(((struct Struct_ov012_0218943c*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, 0x800);
#else
    memset(((struct Struct_ov012_0218943c*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, 0x960);
#endif

    BuildProfileSettingsText_ov012_021894b4(profileMenu, ((struct Struct_ov012_0218943c*)(profileMenu + 0x1000))->pTextBuffer_374_, 0);

#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + 0x90, ((struct Struct_ov012_0218943c*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, 1, 0, 0, 0);
#else
    OpenTextWindow_0205d304(profileMenu + 0xac, ((struct Struct_ov012_0218943c*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, 1, 0, 0, 0, 0);
#endif
}
