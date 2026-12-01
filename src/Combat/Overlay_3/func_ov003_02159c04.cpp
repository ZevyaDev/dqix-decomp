#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02159c04_2464 = 0x870 };
enum { Enum_ov003_02159c04_2478 = 0x7de };
#else
enum { Enum_ov003_02159c04_2464 = 0x9a0 };
enum { Enum_ov003_02159c04_2478 = 0x9ae };
#endif

extern "C" void* GetMessageWindow_020421a0(void);
struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c*, int, int);

struct TextWindowManager_0205dee8;
extern "C" void SetCursorTextWindow_0205dee8(struct TextWindowManager_0205dee8* windowManager, int windowId);

extern "C" int RunChurchServiceMenu_ov003_0215b7a4(void* church);

// USA: func_ov003_02159c04
extern "C" ARM void func_ov003_02159c04(void* arg0) {
    unsigned char* var0 = (unsigned char*)arg0;
    unsigned char* var1 = (unsigned char*)GetMessageWindow_020421a0();

    if (*(int*)(var1 + Enum_ov003_02159c04_2464) == 3) {
        *(unsigned char*)(var1 + 0x1000 + Enum_ov003_02159c04_2478) = 0;
    }

    unsigned char var2 = *(unsigned char*)(var0 + 0x580);

    if (var2 == 0) {
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 0, 0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 1, 0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)(var0 + 0xf4), 2, 0);
        SetCursorTextWindow_0205dee8((struct TextWindowManager_0205dee8*)(var0 + 0xf4), 1);
        *(unsigned char*)(var0 + 0x580) = *(unsigned char*)(var0 + 0x580) + 1;
    }

    if (var2 != 1) return;

    int var3 = RunChurchServiceMenu_ov003_0215b7a4(arg0);
    switch (var3) {
    case -1:
        return;
    case 0:
        *(unsigned char*)(var0 + 0x588) = 3;
        break;
    case 1:
        *(unsigned char*)(var0 + 0x588) = 4;
        break;
    case 2:
        *(unsigned char*)(var0 + 0x588) = 5;
        break;
    case 3:
        *(unsigned char*)(var0 + 0x588) = 6;
        break;
    case 4:
        *(unsigned char*)(var0 + 0x588) = 7;
        break;
    case -2:
    case 5:
        *(unsigned char*)(var0 + 0x588) = 8;
        break;
    default:
        break;
    }
    *(unsigned char*)(var0 + 0x580) = 0;
}
