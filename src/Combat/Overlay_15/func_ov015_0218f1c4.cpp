#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov015_0218e498;
extern "C" ARM void UpdateViewerPCModel_ov015_0218e498(struct Struct_ov015_0218e498* model);
extern "C" ARM void UpdateViewerDollModel_ov015_0218e4f8(void* model);
struct Struct_ov015_0218e574;
extern "C" ARM void UpdateViewerMonsterModel_ov015_0218e574(struct Struct_ov015_0218e574* model);
struct Struct_ov015_0218e5c0;
extern "C" ARM void UpdateViewerNPCModel_ov015_0218e5c0(struct Struct_ov015_0218e5c0* model);
struct Struct_ov015_0218e60c_2;
extern "C" void UpdateViewerEffectModel_ov015_0218e60c(struct Struct_ov015_0218e60c_2* model);
extern "C" ARM void UpdateViewerCameraModel_ov015_0218e670(void* model);

struct Struct_ov015_0218f1c4 {
    char unknown_0_[0x1c];
    unsigned char modelType_1c_;
};

// USA: UpdateViewerModel_ov015_0218f1c4
extern "C" ARM void UpdateViewerModel_ov015_0218f1c4(struct Struct_ov015_0218f1c4* viewerModel) {
    switch (viewerModel->modelType_1c_) {
    case 0:
        UpdateViewerPCModel_ov015_0218e498((struct Struct_ov015_0218e498*)viewerModel);
        break;
    case 1:
        UpdateViewerDollModel_ov015_0218e4f8(viewerModel);
        break;
    case 3:
        UpdateViewerMonsterModel_ov015_0218e574((struct Struct_ov015_0218e574*)viewerModel);
        break;
    case 2:
        UpdateViewerNPCModel_ov015_0218e5c0((struct Struct_ov015_0218e5c0*)viewerModel);
        break;
    case 4:
        UpdateViewerEffectModel_ov015_0218e60c((struct Struct_ov015_0218e60c_2*)viewerModel);
        break;
    case 5:
        UpdateViewerCameraModel_ov015_0218e670(viewerModel);
        break;
    case 6:
        UpdateViewerCameraModel_ov015_0218e670(viewerModel);
        break;
    }
}
