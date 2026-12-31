#include <globaldefs.h>

extern "C" int CloseSocket_ov031_02207434(void* socket);

// USA: CloseAOSSSocket_ov031_0221e5c8
extern "C" THUMB int CloseAOSSSocket_ov031_0221e5c8(void* socket) {
    return CloseSocket_ov031_02207434(socket);
}
