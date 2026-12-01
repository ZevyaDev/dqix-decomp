#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0215c01c_2400 = 0x800 };
#else
enum { Enum_ov003_0215c01c_2400 = 0x960 };
#endif

#include "std_library_functions.h"

struct TextWindowManager_0205d81c;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);

struct TextWindowManager_0205d5d0;
#if defined(jpn)
#endif
extern "C" void BuildChurchServiceMenuText_ov003_0215b6f0(char* church, char* buffer, int hasFrame);
extern "C" void func_ov003_0215b964(void* arg0, void* arg1, int arg2);
extern "C" void func_ov003_0215be70(char* arg0, char* arg1, int arg2);

// USA: func_ov003_0215c01c
extern "C" ARM void func_ov003_0215c01c(unsigned char* arg0, int arg1, int arg2) {
    unsigned char* var0 = (unsigned char*)FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(arg0 + 0xf4), arg1);
    if (var0 == 0) return;

    if (arg2) var0[0xc5] |= 0x40;
    else var0[0xc5] &= ~0x40;
    arg2 = 0;

    if (*(unsigned char*)(var0 + 0xc5) & 2) arg2 = 1;
    memset(*(void**)(arg0 + 0x7c), 0, Enum_ov003_0215c01c_2400);

    switch (arg1) {
    case 1: BuildChurchServiceMenuText_ov003_0215b6f0((char*)arg0, *(char**)(arg0 + 0x7c), arg2); break;
    case 2: func_ov003_0215b964(arg0, *(void**)(arg0 + 0x7c), arg2); break;
    case 3: func_ov003_0215be70((char*)arg0, *(char**)(arg0 + 0x7c), arg2); break;
    }
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(arg0 + 0xf4), arg1, *(int*)(arg0 + 0x7c), 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)(arg0 + 0xf4), arg1, *(int*)(arg0 + 0x7c), 1, 0);
#endif
}
