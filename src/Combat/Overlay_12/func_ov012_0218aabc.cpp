// KEEP-NAME
#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_ov012_0218aabc_4977 = 0x1341, Enum_ov012_0218aabc_4980 = 0x1344, Enum_ov012_0218aabc_2400 = 0x800, Enum_ov012_0218aabc_144 = 0x90 };
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int);
#else
enum { Enum_ov012_0218aabc_4977 = 0x1371, Enum_ov012_0218aabc_4980 = 0x1374, Enum_ov012_0218aabc_2400 = 0x960, Enum_ov012_0218aabc_172 = 0xac };
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int, int);
#endif

extern "C" void SetNextTextWindow_ov012_021893b4(void*, int, int, int);
extern "C" void DrawGreetingKeyboard_ov012_0218ab34(void*, void*, int);

// USA: OpenGreetingKeyboardWindow_ov012_0218aabc
extern "C" ARM void OpenGreetingKeyboardWindow_ov012_0218aabc(char* profileMenu) {
    SetNextTextWindow_ov012_021893b4(profileMenu, *(unsigned char*)(profileMenu + Enum_ov012_0218aabc_4977), 1, 3);
    memset(*(void**)(profileMenu + Enum_ov012_0218aabc_4980), 0, Enum_ov012_0218aabc_2400);
    DrawGreetingKeyboard_ov012_0218ab34(profileMenu, *(void**)(profileMenu + Enum_ov012_0218aabc_4980), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + Enum_ov012_0218aabc_144, *(void**)(profileMenu + Enum_ov012_0218aabc_4980), 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304(profileMenu + Enum_ov012_0218aabc_172, *(void**)(profileMenu + Enum_ov012_0218aabc_4980), 0, 0, 0, 1, 0, 0);
#endif
}
