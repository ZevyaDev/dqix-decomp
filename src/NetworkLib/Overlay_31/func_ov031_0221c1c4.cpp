#include <globaldefs.h>

extern "C" int GenerateWifiCredentials_ov031_0221bfe8(void*);
extern "C" int SaveWifiCredentials_ov031_0221aed8(void*, int);

// USA: GenerateAndSaveWifiCredentials_ov031_0221c1c4
extern "C" ARM bool GenerateAndSaveWifiCredentials_ov031_0221c1c4(int workBuffer) {
	char credentials[0x14];
	if (GenerateWifiCredentials_ov031_0221bfe8(credentials) == 0) return false;
	return SaveWifiCredentials_ov031_0221aed8(credentials, workBuffer) != 0;
}
