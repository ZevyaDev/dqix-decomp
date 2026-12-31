#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02160cc0_1124 = 0x28c };
#else
enum { Enum_ov003_02160cc0_1124 = 0x464 };
#endif

extern "C" int func_ov003_02160cf8(void* arg0);
extern "C" int func_ov003_02160e34(void* arg0);

// USA: UpdateMemberInfoPanelTransition_ov003_02160cc0
extern "C" ARM int UpdateMemberInfoPanelTransition_ov003_02160cc0(char* pattyMenu) {
    int flags = *(int*)(pattyMenu + Enum_ov003_02160cc0_1124);
    int isFinished = 1;
    if (flags & 0x400) {
        isFinished = func_ov003_02160cf8(pattyMenu);
    } else if (flags & 0x800) {
        isFinished = func_ov003_02160e34(pattyMenu);
    }
    return isFinished;
}
