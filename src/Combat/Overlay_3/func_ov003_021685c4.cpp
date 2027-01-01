#include <globaldefs.h>

// USA: GetBankSavedScreenLayers_ov003_021685c4
extern "C" ARM int GetBankSavedScreenLayers_ov003_021685c4(void* bank) {
#if defined(jpn)
    return *(int*)((char*)bank + 0xdc);
#else
    return *(int*)((char*)bank + 0xe0);
#endif
}
