#include <globaldefs.h>

#if defined(jpn)
extern int gLoadedMonsterTable_02108d14;

// JPN: func_02070094
extern "C" ARM int func_02070094(void) {
    return gLoadedMonsterTable_02108d14;
}
#endif
