#include <globaldefs.h>

// USA: ResetEffectLoad_020da2e4
extern "C" ARM void ResetEffectLoad_020da2e4(unsigned char* effectLoad) {
    *(int*)(effectLoad + 8) = -1;
    *(int*)(effectLoad + 0) = -1;
    *(unsigned char*)(effectLoad + 4) = 0;
}
