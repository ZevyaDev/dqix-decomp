#include <globaldefs.h>

extern "C" void LoadViewerPCAnimations_ov015_0218c538(void *model, int motionFileName);
extern "C" void LoadViewerExtraMotion_ov015_0218cb2c(void *model, int motionFileName);

// USA: func_ov015_0218f308
extern "C" ARM void func_ov015_0218f308(void *arg0, int arg1) {
    switch (*((unsigned char *)arg0 + 0x1c)) {
    case 0:
        LoadViewerPCAnimations_ov015_0218c538(arg0, arg1);
        break;
    case 2:
        LoadViewerExtraMotion_ov015_0218cb2c(arg0, arg1);
        break;
    case 3:
        LoadViewerExtraMotion_ov015_0218cb2c(arg0, arg1);
        break;
    }
}
