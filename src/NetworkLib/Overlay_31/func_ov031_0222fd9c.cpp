#include <globaldefs.h>

extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);

// USA: IsConnectionSettingsItemEnabled_ov031_0222fd9c
extern "C" ARM int IsConnectionSettingsItemEnabled_ov031_0222fd9c(int item) {
    unsigned char* connectionSettings = (unsigned char*)GetEditedConnectionSettings_ov031_02235c70();
    int isEnabled = 1;
    switch (item) {
    case 7:
        if (connectionSettings[0xf5] == 0) isEnabled = 0;
        break;
    case 0:
    case 1: {
        unsigned char setupMethodIndex = (unsigned char)(connectionSettings[0xe7] + 0xff);
        if (setupMethodIndex <= 1) isEnabled = 0;
        break;
    }
    case 4:
    case 5:
    case 6:
        if (connectionSettings[0xf5] != 0) isEnabled = 0;
        break;
    case 9:
    case 10:
        if (connectionSettings[0xf6] != 0) isEnabled = 0;
        break;
    }
    return isEnabled;
}
