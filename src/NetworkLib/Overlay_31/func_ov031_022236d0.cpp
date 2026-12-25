#include <globaldefs.h>
extern "C" int GetWifiSetupLanguage_ov031_02227548(void);
extern int gLanguageTextDrawFlags_ov031_02248958[];
// USA: GetLanguageTextDrawFlags_ov031_022236d0
extern "C" ARM int GetLanguageTextDrawFlags_ov031_022236d0(void) {
    return gLanguageTextDrawFlags_ov031_02248958[GetWifiSetupLanguage_ov031_02227548()];
}
