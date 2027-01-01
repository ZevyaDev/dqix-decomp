#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern char* gConnectionSettings_ov031_02290cfc;
extern "C" void UpdateAndWriteConnectionSettings_ov031_02236570(int connectionIndex);

// USA: EraseConnectionSettings_ov031_02236484
extern "C" ARM void EraseConnectionSettings_ov031_02236484(int connectionIndex) {
	unsigned char* savedSettings = (unsigned char*)gConnectionSettings_ov031_02290cfc + (connectionIndex << 8);
	VectorizedMemset(savedSettings, 0, 0xef);
	savedSettings[0xe7] = 0xff;
	UpdateAndWriteConnectionSettings_ov031_02236570(connectionIndex);
}
