#include <globaldefs.h>

extern "C" int GetMultibootChildConsoleInfo_ov027_021d8a68(int);

// USA: GetSettingsTransferChildConsoleInfo_ov031_0223ab5c
extern "C" ARM int GetSettingsTransferChildConsoleInfo_ov031_0223ab5c(void) {
	return GetMultibootChildConsoleInfo_ov027_021d8a68(1);
}
