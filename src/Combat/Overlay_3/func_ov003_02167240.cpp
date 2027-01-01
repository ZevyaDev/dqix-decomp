#include <globaldefs.h>

// USA: SetPattyPavoMenuJoinAccepted_ov003_02167240
extern "C" ARM void SetPattyPavoMenuJoinAccepted_ov003_02167240(void* pattyMenu) {
#if defined(jpn)
    enum { Enum_ov003_02167240_1200 = 0x2d8 };
#else
    enum { Enum_ov003_02167240_1200 = 0x4b0 };
#endif
    *(int*)((char*)pattyMenu + Enum_ov003_02167240_1200) = 1;
}
