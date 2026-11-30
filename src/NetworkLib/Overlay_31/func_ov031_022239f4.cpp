#include <globaldefs.h>

extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void ShowPageTitle_ov031_02223998(int);

// USA: ShowConnectionSetupTitle_ov031_022239f4
extern "C" ARM void ShowConnectionSetupTitle_ov031_022239f4(void) {
    ShowPageTitle_ov031_02223998(*(unsigned char*)(GetEditedConnectionSettings_ov031_02235c70() + 0xf4) + 5);
}
