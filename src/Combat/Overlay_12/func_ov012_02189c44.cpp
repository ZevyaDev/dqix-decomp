// KEEP-NAME
#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_ov012_02189c44_4977 = 0x1341, Enum_ov012_02189c44_4980 = 0x1344, Enum_ov012_02189c44_2400 = 0x800, Enum_ov012_02189c44_144 = 0x90 };
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int);
#else
enum { Enum_ov012_02189c44_4977 = 0x1371, Enum_ov012_02189c44_4980 = 0x1374, Enum_ov012_02189c44_2400 = 0x960, Enum_ov012_02189c44_172 = 0xac };
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int, int);
#endif

extern "C" void SetNextTextWindow_ov012_021893b4(void*, int, int, int);
extern "C" void BuildProfileContinentText_ov012_02189cbc(void*, void*, int);

// USA: OpenProfileContinentWindow_ov012_02189c44
extern "C" ARM void OpenProfileContinentWindow_ov012_02189c44(char* profileMenu) {
    SetNextTextWindow_ov012_021893b4(profileMenu, *(unsigned char*)(profileMenu + Enum_ov012_02189c44_4977), 16, 1);
    void* textBuffer = *(void**)(profileMenu + Enum_ov012_02189c44_4980);
    memset(textBuffer, 0, Enum_ov012_02189c44_2400);
    BuildProfileContinentText_ov012_02189cbc(profileMenu, *(void**)(profileMenu + Enum_ov012_02189c44_4980), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + Enum_ov012_02189c44_144, *(void**)(profileMenu + Enum_ov012_02189c44_4980), 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(profileMenu + Enum_ov012_02189c44_172, *(void**)(profileMenu + Enum_ov012_02189c44_4980), 0, 1, 0, 1, 0, 0);
#endif
}
