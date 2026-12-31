#include <globaldefs.h>

// USA: GetWirelessConnectionProgress_ov017_021b1fd4
extern "C" ARM int GetWirelessConnectionProgress_ov017_021b1fd4(void* wirelessTask) {
    void* wirelessSession = *(void**)((char*)wirelessTask + 0x24);
    return wirelessSession ? *(int*)((char*)wirelessSession + 0x384) : 0;
}
