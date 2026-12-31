#include <globaldefs.h>

extern "C" int func_ov031_02245710(void* arg0);

// USA: CancelWirelessConnection_ov017_021b2074
extern "C" ARM int CancelWirelessConnection_ov017_021b2074(void* wirelessTask, void*) {
    void* wirelessSession = *(void**)((char*)wirelessTask + 0x24);
    if (wirelessSession == NULL) {
        return 0;
    }
    return func_ov031_02245710(wirelessSession);
}
