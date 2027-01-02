#include <globaldefs.h>

// USA: GetMapDisplayMenuObjectState_ov023_021fbb40
extern "C" ARM int GetMapDisplayMenuObjectState_ov023_021fbb40(void* object) {
    return *(int*)((char*)object + 0x1c);
}
