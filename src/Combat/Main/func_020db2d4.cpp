#include <globaldefs.h>

// USA: IsLoadingIndicatorShown_020db2d4
extern "C" ARM int IsLoadingIndicatorShown_020db2d4(void* indicator) {
    return *(unsigned char*)((char*)indicator + 0x50);
}
