#include <globaldefs.h>
#include "std_library_functions.h"

struct TextWindowManager_0205de24_2;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" ARM void func_02046608(void* arg0, int arg1, int arg2, void* arg3, int arg4, int arg5, unsigned char arg6);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
extern "C" void AppendText_02042058(char*, const char*);
#else
extern "C" ARM void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenAccoladeDescriptionWindow_ov023_021ed354
extern "C" ARM void OpenAccoladeDescriptionWindow_ov023_021ed354(char* accoladeDisplay) {
    struct Struct_ov023_021ed354 { unsigned char isSubScreen_0_0_ : 4; unsigned char unknown_0_4_ : 4; };
    unsigned char isSubScreen = ((Struct_ov023_021ed354*)(accoladeDisplay + 0xa0))->isSubScreen_0_0_;
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)(accoladeDisplay + 0xc4), isSubScreen, 3);

    *(unsigned short*)(accoladeDisplay + 0x164) = 0x1e;
#if defined(jpn)
    *(unsigned short*)(accoladeDisplay + 0x166) = 0xb;
#else
    *(unsigned short*)(accoladeDisplay + 0x166) = 0xa;
#endif

    *(unsigned short*)(accoladeDisplay + 0x168) = 0x1;
#if defined(jpn)
    *(unsigned short*)(accoladeDisplay + 0x16a) = 0xc;
#else
    *(unsigned short*)(accoladeDisplay + 0x16a) = 0xd;
#endif

#if defined(jpn)
    *(unsigned short*)(accoladeDisplay + 0x16c) = 0xa;
#else
    *(unsigned short*)(accoladeDisplay + 0x16c) = 0x7;
#endif

#if defined(jpn)
    *(unsigned short*)(accoladeDisplay + 0x16e) = 0xa;
#else
    *(unsigned short*)(accoladeDisplay + 0x16e) = 0x8;
#endif

    *(unsigned short*)(accoladeDisplay + 0x170) = 0xc;
#if defined(jpn)
    *(unsigned short*)(accoladeDisplay + 0x172) = 0x14;
#else
    *(unsigned short*)(accoladeDisplay + 0x172) = 0xc;
#endif

    *(unsigned char*)(accoladeDisplay + 0x17b) = 0xc;
    *(unsigned char*)(accoladeDisplay + 0x175) = 0x1;
    *(unsigned char*)(accoladeDisplay + 0x179) = 0;
    *(unsigned char*)(accoladeDisplay + 0x17a) = 0;

#if defined(jpn)
    char* entry = *(char**)(accoladeDisplay + 0x20) + *(unsigned char*)(accoladeDisplay + 0x28) * 0x15c;
    memset(*(void**)(accoladeDisplay + 0x1c), 0, 0x800);
    AppendText_02042058(*(char**)(accoladeDisplay + 0x1c), *(char**)(entry + 4));

#else
    void* messageWindow = (void*)GetMessageWindow_020421a0();
    memset(*(void**)(accoladeDisplay + 0x1c), 0, 0x960);

    void* entries = *(void**)(accoladeDisplay + 0x20);
    unsigned char entryIndex = *(unsigned char*)(accoladeDisplay + 0x28);
    int descriptionText = *(int*)((char*)entries + entryIndex * 0x244 + 4);
    func_02046608(messageWindow, 1, descriptionText, *(void**)(accoladeDisplay + 0x1c), 0xe3, 0, 1);

#endif
#if defined(jpn)
    OpenTextWindow_0205d304(accoladeDisplay + 0xc4, *(void**)(accoladeDisplay + 0x1c), 0, 0, 0, 0, 0);
#else
    OpenTextWindow_0205d304(accoladeDisplay + 0xc4, *(void**)(accoladeDisplay + 0x1c), 0, 0, 0, 0, 0, 1);
#endif

}
