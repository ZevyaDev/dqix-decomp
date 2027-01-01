#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0216664c_1116 = 0x284 };
enum { Enum_ov003_0216664c_1184 = 0x2c8 };
#else
enum { Enum_ov003_0216664c_1116 = 0x45c };
enum { Enum_ov003_0216664c_1184 = 0x4a0 };
#endif


extern "C" void RefreshVisitWorldList_ov003_021666c4(void* pattyMenu);

// USA: UpdateVisitWorldListPage_ov003_0216664c
extern "C" ARM void UpdateVisitWorldListPage_ov003_0216664c(void* pattyMenu) {
    int cursorMoveFlags = *(int*)((char*)pattyMenu + Enum_ov003_0216664c_1116);
    int isPageTurned = 0;
    if (cursorMoveFlags & 0x10) {
        signed char pageIndexBeforeNext = *((signed char*)pattyMenu + Enum_ov003_0216664c_1184);
        isPageTurned = 1;
        *((signed char*)pattyMenu + Enum_ov003_0216664c_1184) = pageIndexBeforeNext + 1;
    } else if (cursorMoveFlags & 0x20) {
        signed char pageIndexBeforePrevious = *((signed char*)pattyMenu + Enum_ov003_0216664c_1184);
        isPageTurned = 1;
        *((signed char*)pattyMenu + Enum_ov003_0216664c_1184) = pageIndexBeforePrevious - 1;
    }
    signed char pageIndex = *((signed char*)pattyMenu + Enum_ov003_0216664c_1184);
    if (pageIndex >= 2) {
        *((signed char*)pattyMenu + Enum_ov003_0216664c_1184) = 0;
    } else if (pageIndex < 0) {
        *((signed char*)pattyMenu + Enum_ov003_0216664c_1184) = 1;
    }
    if (isPageTurned) {
        RefreshVisitWorldList_ov003_021666c4(pattyMenu);
    }
}
