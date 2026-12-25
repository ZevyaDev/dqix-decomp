#include <globaldefs.h>

extern "C" int StartSocketClose_ov031_02206900(void *socket);

// USA: CloseSocket_ov031_02207434
extern "C" ARM int CloseSocket_ov031_02207434(void *socket) {
    return StartSocketClose_ov031_02206900(socket);
}
