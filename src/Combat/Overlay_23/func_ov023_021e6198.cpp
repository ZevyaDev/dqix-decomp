#include <globaldefs.h>

// USA: SetCharacterModelItemTable_ov023_021e6198
extern "C" ARM void SetCharacterModelItemTable_ov023_021e6198(void* characterModel, int itemTable) {
    *(int*)((char*)characterModel + 0xc0c) = itemTable;
}
