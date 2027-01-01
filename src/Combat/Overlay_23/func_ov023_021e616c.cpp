#include <globaldefs.h>

// USA: ClearCharacterModelPartItemIds_ov023_021e616c
extern "C" ARM void ClearCharacterModelPartItemIds_ov023_021e616c(char* characterModel) {
    int i;
    for (i = 0; i < 0xa; i++) {
        *(short*)(characterModel + i * 0xac + 0x2) = -1;
    }
}
