#include <globaldefs.h>

extern "C" int LoadViewerPCModel_ov015_0218cc24(void* model, void* menuEntry);
extern "C" int LoadViewerDollModel_ov015_0218d50c(void* model, void* menuEntry);
extern "C" int LoadViewerMonsterModel_ov015_0218dbec(void* model, void* menuEntry);
extern "C" int LoadViewerNPCModel_ov015_0218df0c(void* model, void* menuEntry);
extern "C" int LoadViewerEffectModel_ov015_0218e02c(void* model, void* menuEntry);
extern "C" int LoadViewerCameraModel_ov015_0218e2a4(void* model, void* menuEntry);

// USA: LoadViewerModel_ov015_0218f27c
extern "C" ARM int LoadViewerModel_ov015_0218f27c(void* model, void* menuEntry) {
    int isLoaded = 1;
    unsigned char modelType = *(unsigned char*)((char*)model + 0x1c);
    switch (modelType) {
    case 0:
        isLoaded = LoadViewerPCModel_ov015_0218cc24(model, menuEntry);
        break;
    case 1:
        isLoaded = LoadViewerDollModel_ov015_0218d50c(model, menuEntry);
        break;
    case 3:
        isLoaded = LoadViewerMonsterModel_ov015_0218dbec(model, menuEntry);
        break;
    case 2:
        isLoaded = LoadViewerNPCModel_ov015_0218df0c(model, menuEntry);
        break;
    case 4:
        isLoaded = LoadViewerEffectModel_ov015_0218e02c(model, menuEntry);
        break;
    case 5:
        isLoaded = LoadViewerCameraModel_ov015_0218e2a4(model, menuEntry);
        break;
    case 6:
        isLoaded = LoadViewerCameraModel_ov015_0218e2a4(model, menuEntry);
        break;
    }
    return isLoaded;
}
