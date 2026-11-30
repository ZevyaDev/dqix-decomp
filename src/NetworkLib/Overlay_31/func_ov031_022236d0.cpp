#include <globaldefs.h>
extern "C" int GetWifiSetupLanguage_ov031_02227548(void);
extern int data_ov031_02248958[];
// USA: func_ov031_022236d0
extern "C" ARM int func_ov031_022236d0(void) {
    return data_ov031_02248958[GetWifiSetupLanguage_ov031_02227548()];
}
