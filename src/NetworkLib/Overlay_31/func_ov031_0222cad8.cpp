#include <globaldefs.h>

extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_0222c7d8(void);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);

struct Struct_ov031_0222cad8 {
    unsigned char unknown_0_[0x38];
    int pRowScrollTask_38_;
    unsigned char unknown_3c_[4];
    unsigned short lastScrollY_40_;
    unsigned char unknown_42_[15];
    unsigned char accessPointCount_51_;
    unsigned char unknown_52_[7];
    unsigned char hasPlayedRefusalSound_59_;
};

struct Struct_ov031_02290c8c_19 {
    short unknown_0_;
    unsigned short scrollY_2_;
    Struct_ov031_0222cad8* pWork_4_;
};
extern Struct_ov031_02290c8c_19 gAccessPointListPage_ov031_02290c8c;

// USA: ScrollAccessPointListDown_ov031_0222cad8
extern "C" ARM void ScrollAccessPointListDown_ov031_0222cad8(void) {
    Struct_ov031_0222cad8* pageWork = gAccessPointListPage_ov031_02290c8c.pWork_4_;
    if (gAccessPointListPage_ov031_02290c8c.scrollY_2_ == pageWork->lastScrollY_40_ || pageWork->accessPointCount_51_ <= 4) {
        if (pageWork->hasPlayedRefusalSound_59_ != 0) return;
        PlayWifiSetupSoundEffect_ov031_02236878(9);
        gAccessPointListPage_ov031_02290c8c.pWork_4_->hasPlayedRefusalSound_59_ = 1;
    } else {
        PlayWifiSetupSoundEffect_ov031_02236878(0x13);
        void* rowScrollTask = AddTask_ov031_0223e218((void*)0, (void*)func_ov031_0222c7d8, (void*)0, 0x78);
        gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_ = (int)rowScrollTask;
    }
}
