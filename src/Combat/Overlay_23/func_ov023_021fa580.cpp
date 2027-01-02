#include <globaldefs.h>

// USA: GetStringListMenuObjectState_ov023_021fa580
extern "C" ARM int GetStringListMenuObjectState_ov023_021fa580(void* object) {
    return *(int*)((char*)object + 0x1c);
}
