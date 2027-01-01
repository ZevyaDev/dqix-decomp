#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void SetNextTextWindow_ov012_021893b4(void* profileMenu, int windowId, int x, int y);
extern "C" void BuildProfileAccoladeText_ov012_0218a844(void* profileMenu, void* buffer, int hasFrame);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov012_0218a7a0 { char unknown_0_[LOW_REGION(0x344, 0x374)]; void* pTextBuffer_374_; };

// USA: OpenProfileAccoladeWindow_ov012_0218a7a0
#if defined(jpn)
extern "C" ARM void OpenProfileAccoladeWindow_ov012_0218a7a0(char* profileMenu)
#else
extern "C" ARM void OpenProfileAccoladeWindow_ov012_0218a7a0(char* profileMenu)
#endif
 {
    unsigned char windowId = *(unsigned char*)(profileMenu + 0x1000 + LOW_REGION(0x341, 0x371));
    SetNextTextWindow_ov012_021893b4(profileMenu, windowId, LOW_REGION(3, 0), 1);

    memset(((struct Struct_ov012_0218a7a0*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, LOW_REGION(0x800, 0x960));

    BuildProfileAccoladeText_ov012_0218a844(profileMenu, ((struct Struct_ov012_0218a7a0*)(profileMenu + 0x1000))->pTextBuffer_374_, 0);

    unsigned short packedCounts = *(unsigned short*)(profileMenu + LOW_REGION(0x1400 + 0x1c, 0x1300 + 0xc4));
    unsigned int accoladeCount = ((unsigned int)packedCounts << 16) >> 21;
    int lastAccoladeIndex = accoladeCount - 1;
#if defined(jpn)
    if ((lastAccoladeIndex / 16) > 0)
        OpenTextWindow_0205d304(profileMenu + 0x90, ((struct Struct_ov012_0218a7a0*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, 0, 1, 1, 0);
    else
        OpenTextWindow_0205d304(profileMenu + 0x90, ((struct Struct_ov012_0218a7a0*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, 0, 0, 1, 0);
#else
    int hasPageArrows = ((lastAccoladeIndex / 16) > 0) ? 1 : 0;

    OpenTextWindow_0205d304(profileMenu + 0xac, ((struct Struct_ov012_0218a7a0*)(profileMenu + 0x1000))->pTextBuffer_374_, 0, 0, hasPageArrows, 1, 0, 0);
#endif
}
