#include <globaldefs.h>

// USA: GetWirelessDownloadFileEntries_ov017_021b1fc0
extern "C" ARM void* GetWirelessDownloadFileEntries_ov017_021b1fc0(void* wirelessTask) {
    void* wirelessSession = *(void**)((char*)wirelessTask + 0x24);
    return wirelessSession ? (char*)wirelessSession + 0x50 : NULL;
}
