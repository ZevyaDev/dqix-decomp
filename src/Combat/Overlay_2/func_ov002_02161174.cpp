#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif

extern "C" int GetMessageWindow_020421a0();
extern "C" void SetNextTextWindow_ov002_0215be00(void* menu, int windowId, int x, int y);
extern "C" void BuildMenuMessageWindowText_ov002_02161234(void* menu, void* buffer, int arg2);

struct Struct_020466c8;
extern "C" void SetMessageCanvasWindow_020466c8(struct Struct_020466c8* messageWindow, int canvasWindow);

#if defined(jpn)
extern "C" void StartMessage_0204500c(void* window, void* text, int isDrawnOnBG);
#else
extern "C" void StartMessage_0204500c(void* window, void* text, int isDrawnOnBG, int arg3);
#endif

struct Struct_ov002_02161174 { char unknown_0_[RG(0xbb8, 0xa80)]; int activeWindowId_bb8_; };
struct Struct_ov002_02161174_2 { char unknown_0_[RG(0x998, 0x868)]; int isOpen_998_; };
struct Struct_ov002_02161174_3 { char unknown_0_[RG(0x9ca, 0x7fb)]; unsigned char hasNextPageMarker_9ca_; };
struct Struct_ov002_02161174_4 { char unknown_0_[RG(0xbd0, 0xa98)]; void* pTextBuffer_bd0_; };

// USA: StartMenuMessage_ov002_02161174
extern "C" ARM void StartMenuMessage_ov002_02161174(char* menu) {
    int messageWindow = GetMessageWindow_020421a0();

    SetNextTextWindow_ov002_0215be00(menu, ((struct Struct_ov002_02161174*)(menu + 0x1000))->activeWindowId_bb8_ & 0xff, 0, 0xf);

    if (*(unsigned char*)(menu + 0x1000 + RG(0xc31, 0xaf9)) != 0) {
        memcpy(((struct Struct_ov002_02161174_4*)(menu + 0x1000))->pTextBuffer_bd0_, *(void**)(menu + 0x1000 + RG(0xbd4, 0xa9c)), RG(0x960, 0x800));
    } else {
        memset(((struct Struct_ov002_02161174_4*)(menu + 0x1000))->pTextBuffer_bd0_, 0, RG(0x960, 0x800));
        BuildMenuMessageWindowText_ov002_02161234(menu, ((struct Struct_ov002_02161174_4*)(menu + 0x1000))->pTextBuffer_bd0_, 0);
    }

    SetMessageCanvasWindow_020466c8((struct Struct_020466c8*)messageWindow, *(int*)(*(int*)menu + 0x10));
#if defined(jpn)
    StartMessage_0204500c((void*)messageWindow, ((struct Struct_ov002_02161174_4*)(menu + 0x1000))->pTextBuffer_bd0_, 0);
#else
    StartMessage_0204500c((void*)messageWindow, ((struct Struct_ov002_02161174_4*)(menu + 0x1000))->pTextBuffer_bd0_, 0, 0xe3);
#endif
    ((struct Struct_ov002_02161174_2*)messageWindow)->isOpen_998_ = 1;

    if (*(short*)(menu + RG(0x1c28, 0x1af0)) == 0x232b) {
        ((struct Struct_ov002_02161174_3*)(messageWindow + 0x1000))->hasNextPageMarker_9ca_ = 0;
    }
}
