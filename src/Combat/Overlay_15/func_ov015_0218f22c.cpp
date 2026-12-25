#include <globaldefs.h>

extern "C" void func_ov015_0218e810(void* arg0);
extern "C" void func_ov015_0218eb04(void* arg0);
extern "C" void func_ov015_0218ecd8(void* arg0);
extern "C" void func_ov015_0218edcc(void* arg0);
extern "C" void func_ov015_0218ee38(void* arg0);

// USA: DrawViewerModel_ov015_0218f22c
extern "C" ARM void DrawViewerModel_ov015_0218f22c(void* viewerModel) {
    unsigned char modelType = *(unsigned char*)((char*)viewerModel + 0x1c);
    switch (modelType) {
    case 0:
        func_ov015_0218e810(viewerModel);
        break;
    case 1:
        func_ov015_0218eb04(viewerModel);
        break;
    case 3:
        func_ov015_0218ecd8(viewerModel);
        break;
    case 2:
        func_ov015_0218edcc(viewerModel);
        break;
    case 4:
        func_ov015_0218ee38(viewerModel);
        break;
    }
}
