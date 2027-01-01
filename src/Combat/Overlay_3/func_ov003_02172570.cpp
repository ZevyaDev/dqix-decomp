#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" int CancelWirelessConnection_ov017_021b2074(void* wirelessTask, void* isForced);

// USA: CancelTagModeWirelessConnection_ov003_02172570
extern "C" ARM int CancelTagModeWirelessConnection_ov003_02172570(unsigned char* tagMode, void* isForced) {
#if defined(jpn)
    enum { Enum_ov003_02172570_15176 = 0x3928 };
#else
    enum { Enum_ov003_02172570_15176 = 0x3b48 };
#endif
    if (*tagMode != 9) {
        return 0;
    }
    char* gameResources = (char*)GetGameResources();
    CancelWirelessConnection_ov017_021b2074(*(void**)(gameResources + Enum_ov003_02172570_15176), isForced);
    return 1;
}
