#include <globaldefs.h>
extern int gWifiSetup_ov031_02250c0c;
// USA: GetWifiSetupLanguage_ov031_02227548
extern "C" ARM unsigned char GetWifiSetupLanguage_ov031_02227548(void) {
	return *(unsigned char*)&gWifiSetup_ov031_02250c0c;
}
