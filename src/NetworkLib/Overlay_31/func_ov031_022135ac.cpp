#include <globaldefs.h>

// USA: GetConnectionIndexFromSSIDIndex_ov031_022135ac
extern "C" ARM unsigned int GetConnectionIndexFromSSIDIndex_ov031_022135ac(unsigned int ssidIndex) {
    if (ssidIndex > 2) ssidIndex = (unsigned char)(ssidIndex - 3);
    return ssidIndex;
}
