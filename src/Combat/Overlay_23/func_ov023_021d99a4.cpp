#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Resource/StringList.h"

struct Struct_02000c9c_8;
extern "C" unsigned char func_0200fb08(struct Struct_02000c9c_8* gameState);

struct Struct_0201099c_3;

#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif


// USA: OpenCompanionCreationSummaryWindow_ov023_021d99a4
extern "C" ARM void OpenCompanionCreationSummaryWindow_ov023_021d99a4(void* menu) {
#if defined(jpn)
 enum {Enum_ov023_021d99a4_444=0x1bc};
#else
 enum {Enum_ov023_021d99a4_504=0x1f8};
#endif
    char* menuBytes = (char*)menu;
#if defined(jpn)
    int windowX = 0x18;

#else
    struct Struct_02000c9c_8* gameState = (struct Struct_02000c9c_8*)GameState::GetInstance();
    int windowX = 0x18;
    int language = func_0200fb08(gameState);
    if (language == 4) windowX = 0x19;

#endif
#if defined(jpn)
    char* windowManagerBase = menuBytes;
    enum { Enum_ov023_021d99a4_0=0x1bc };
#else
    char* windowManagerBase = menuBytes + Enum_ov023_021d99a4_504;
    enum { Enum_ov023_021d99a4_0=0 };
#endif
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xa0) = 7;
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xa2) = 0x11;
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xa4) = windowX;
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xa6) = 5;
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xa8) = 6;
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xaa) = 6;
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xac) = 0xa;
    *(unsigned short*)(windowManagerBase + Enum_ov023_021d99a4_0 + 0xae) = 0x10;
    unsigned char windowId = 0;
    windowManagerBase[Enum_ov023_021d99a4_0 + 0xb1] = windowId;
    windowManagerBase[Enum_ov023_021d99a4_0 + 0xb5] = 1;
    windowManagerBase[Enum_ov023_021d99a4_0 + 0xb6] = 1;
#if defined(jpn)
    memset(*(void**)(menuBytes + 0xd8), windowId, 0x800);
    int blankText = ((int)((StringList*)((struct Struct_0201099c_3*)(menuBytes + 0xc0)))->GetString(0x4274));
    sprintf(*(char**)(menuBytes + 0xd8), (const char*)(long)blankText);
    OpenTextWindow_0205d304(menuBytes + 0x1bc, *(void**)(menuBytes + 0xd8), 0, 0, 0, 0, 0);

#else
    void* textBuffer = *(void**)(menuBytes + 0xf8);
    memset(textBuffer, windowId, 0x960);
    int blankText = ((int)((StringList*)((struct Struct_0201099c_3*)(menuBytes + 0xe0)))->GetString(0x4274));
    sprintf((char*)textBuffer, (const char*)(long)blankText);
    OpenTextWindow_0205d304(windowManagerBase, textBuffer, 0, 0, 0, 0, 0, 0);

#endif
}
