#include <globaldefs.h>

extern char gWirelessHostSettings_02101640;

// USA: SetWirelessScanGameId_0202d688
extern "C" ARM void SetWirelessScanGameId_0202d688(int gameId) {
    *(int*)(&gWirelessHostSettings_02101640 + 0x8) = gameId;
}
