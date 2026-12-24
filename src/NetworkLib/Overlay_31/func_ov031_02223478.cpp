#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" unsigned char GetWifiSetupLanguage_ov031_02227548(void);

extern char data_ov031_02250bb0[0x40];
extern unsigned char gLocalizedFileNameLanguageLetters_ov031_02248990[];

// USA: GetLocalizedPath_ov031_02223478
extern "C" ARM char* GetLocalizedPath_ov031_02223478(unsigned char* path) {
    strncpy(data_ov031_02250bb0, (char*)path, 0x3f);
    if (path[5] == 'x') {
        return data_ov031_02250bb0;
    }
    unsigned char language = GetWifiSetupLanguage_ov031_02227548();
    if (path[5] == 'y') {
        if (language != 0) {
            return data_ov031_02250bb0;
        }
    }
    data_ov031_02250bb0[5] = gLocalizedFileNameLanguageLetters_ov031_02248990[language];
    return data_ov031_02250bb0;
}
