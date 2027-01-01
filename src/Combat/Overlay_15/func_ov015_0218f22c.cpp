#include <globaldefs.h>

extern "C" void DrawViewerPCModel_ov015_0218e810(void* model);
extern "C" void DrawViewerDollModel_ov015_0218eb04(void* model);
extern "C" void DrawViewerMonsterModel_ov015_0218ecd8(void* model);
extern "C" void DrawViewerNPCModel_ov015_0218edcc(void* model);
extern "C" void DrawViewerEffectModel_ov015_0218ee38(void* model);

// USA: DrawViewerModel_ov015_0218f22c
extern "C" ARM void DrawViewerModel_ov015_0218f22c(void* viewerModel) {
    unsigned char modelType = *(unsigned char*)((char*)viewerModel + 0x1c);
    switch (modelType) {
    case 0:
        DrawViewerPCModel_ov015_0218e810(viewerModel);
        break;
    case 1:
        DrawViewerDollModel_ov015_0218eb04(viewerModel);
        break;
    case 3:
        DrawViewerMonsterModel_ov015_0218ecd8(viewerModel);
        break;
    case 2:
        DrawViewerNPCModel_ov015_0218edcc(viewerModel);
        break;
    case 4:
        DrawViewerEffectModel_ov015_0218ee38(viewerModel);
        break;
    }
}
