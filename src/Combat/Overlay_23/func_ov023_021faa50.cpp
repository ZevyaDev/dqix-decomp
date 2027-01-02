#include <globaldefs.h>

// USA: GetSpriteSetMenuObjectState_ov023_021faa50
extern "C" ARM int GetSpriteSetMenuObjectState_ov023_021faa50(void* object) {
    return *(int*)((char*)object + 0x1c);
}
