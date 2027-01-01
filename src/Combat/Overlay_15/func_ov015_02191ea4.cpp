#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov015_02190d7c;
extern "C" void PushViewerMenuPage_ov015_021931b4(struct Struct_ov015_02190d7c* scene, int menuPage);
extern "C" void BuildViewerMenu_ov015_02192700(void* scene, int textColor);

struct Struct_ov015_02191ea4 {
    int pModel_0_;
    struct Struct_ov015_02191ea4* pNext_4_;
};

struct Struct_ov015_02191ea4_2 {
    char unknown_0_[0x2c];
    struct Struct_ov015_02191ea4* pModelList_2c_;
    char unknown_30_[0x34 - 0x2c - 4];
    int pSelectedModel_34_;
    char unknown_38_[0x1a4 - 0x34 - 4];
    int menuPage_1a4_;
};

// USA: OpenViewerModelOptionPage_ov015_02191ea4
extern "C" ARM void OpenViewerModelOptionPage_ov015_02191ea4(struct Struct_ov015_02191ea4_2* scene, int modelIndex) {
    int i;
    struct Struct_ov015_02191ea4* modelNode = scene->pModelList_2c_;
    if (modelNode == 0) {
        return;
    }

    for (i = 0; i < modelIndex; i++) {
        modelNode = modelNode->pNext_4_;
    }

    if (modelNode == 0) {
        return;
    }

    scene->pSelectedModel_34_ = modelNode->pModel_0_;
    PushViewerMenuPage_ov015_021931b4((struct Struct_ov015_02190d7c*)scene, scene->menuPage_1a4_);
    scene->menuPage_1a4_ = 0x25;
    BuildViewerMenu_ov015_02192700(scene, 0);
}
