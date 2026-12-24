#include <globaldefs.h>

extern "C" void *CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen);
extern unsigned char gIsSubScreenMessageShown_ov031_02250bac;

// USA: CloseSubScreenMessage_ov031_02223440
extern "C" ARM int CloseSubScreenMessage_ov031_02223440(void) {
    if (gIsSubScreenMessageShown_ov031_02250bac == 0) return 0;
    CloseScreenTextLayer_ov031_0223c7c4(1);
    gIsSubScreenMessageShown_ov031_02250bac = 0;
    return 1;
}
