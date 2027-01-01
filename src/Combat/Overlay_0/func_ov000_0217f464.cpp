#include <globaldefs.h>

// USA: IsPanelCommandPending_ov000_0217f464
extern "C" ARM int IsPanelCommandPending_ov000_0217f464(void* panel) {
    signed char windowStackTop = *((signed char*)panel + 0x18);
    signed char windowId = *((signed char*)panel + windowStackTop + 0x10);
    return windowId < 0x64;
}
