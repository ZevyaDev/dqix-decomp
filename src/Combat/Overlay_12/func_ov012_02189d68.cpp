// KEEP-NAME
#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_ov012_02189d68_4977 = 0x1341, Enum_ov012_02189d68_4980 = 0x1344, Enum_ov012_02189d68_2400 = 0x800, Enum_ov012_02189d68_144 = 0x90, Enum_ov012_02189d68_5060 = 0x141c };
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int);
#else
enum { Enum_ov012_02189d68_4977 = 0x1371, Enum_ov012_02189d68_4980 = 0x1374, Enum_ov012_02189d68_2400 = 0x960, Enum_ov012_02189d68_172 = 0xac, Enum_ov012_02189d68_5060 = 0x13c4 };
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int, int);
#endif

extern "C" void SetNextTextWindow_ov012_021893b4(void*, int, int, int);
extern "C" void BuildProfileDQLocationText_ov012_02189dfc(void*, void*, int);

struct Struct_ov012_021884f4 {
    unsigned short dqLocationCount_0_0_ : 5;
    unsigned short accoladeCount_0_5_ : 11;
};

// USA: OpenProfileDQLocationWindow_ov012_02189d68
extern "C" ARM void OpenProfileDQLocationWindow_ov012_02189d68(char* profileMenu) {
    SetNextTextWindow_ov012_021893b4(profileMenu, *(unsigned char*)(profileMenu + Enum_ov012_02189d68_4977), 16, 1);
    memset(*(void**)(profileMenu + Enum_ov012_02189d68_4980), 0, Enum_ov012_02189d68_2400);
    BuildProfileDQLocationText_ov012_02189dfc(profileMenu, *(void**)(profileMenu + Enum_ov012_02189d68_4980), 0);
    int hasPageArrows = 0;
    if (((Struct_ov012_021884f4*)(profileMenu + Enum_ov012_02189d68_5060))->dqLocationCount_0_0_ > 9)
        hasPageArrows = 1;
#if defined(jpn)
    OpenTextWindow_0205d304(profileMenu + Enum_ov012_02189d68_144, *(void**)(profileMenu + Enum_ov012_02189d68_4980), 0, 0, hasPageArrows, 1, 0);
#else
    OpenTextWindow_0205d304(profileMenu + Enum_ov012_02189d68_172, *(void**)(profileMenu + Enum_ov012_02189d68_4980), 0, 0, hasPageArrows, 1, 0, 0);
#endif
}
