#include <globaldefs.h>
#include "NitroSDK/LoadToVRAM.h"

struct Struct_ov031_02248e43 { char fileName_0_[25]; };
struct Struct_ov031_02248e2d { char fileName_0_[22]; };
extern const Struct_ov031_02248e43 gAccessPointListMainBG2ScreenDataFileName_ov031_02248e43;
extern const Struct_ov031_02248e2d gAccessPointListChosenButtonPaletteFileName_ov031_02248e2d;
extern char gAccessPointListMainBG3ScreenDataFileName_ov031_0224b9f4[];
extern "C" void LoadFileToVRAM_ov031_022234d8(void*, void (*)(const void*, unsigned int, unsigned int));
extern "C" void* GetLocalizedPath_ov031_02223478(const char*);
extern "C" void* LoadFile_ov031_0223b61c(void*, int, int);
extern "C" void CreateMainBG2ScreenBuffer_ov031_02234ea8(void*);
extern "C" void MarkMainBG2ScreenForUpload_ov031_02234f34();

struct Struct_ov031_0222b71c {
    int unknown_0_;
    void* pScreenDataFile_4_;
    void* pChosenButtonPaletteFile_8_;
};
struct Struct_ov031_02290c8c_2 {
    int unknown_0_;
    Struct_ov031_0222b71c* pWork_4_;
};
extern Struct_ov031_02290c8c_2 gAccessPointListPage_ov031_02290c8c;

struct Struct_ov031_0222b71c_2 {
    unsigned short priority_0_0_ : 2;
    unsigned short unknown_0_2_ : 14;
};
struct Struct_ov031_0222b71c_3 { Struct_ov031_0222b71c_2 bgControls_0_[4]; };
#define MAIN_BG_0222b71c (*(volatile Struct_ov031_0222b71c_3*)0x04000008)
#define SUB_BG_0222b71c (*(volatile Struct_ov031_0222b71c_3*)0x04001008)

// USA: func_ov031_0222b71c
extern "C" ARM void func_ov031_0222b71c() {
    Struct_ov031_02248e43 var0 = gAccessPointListMainBG2ScreenDataFileName_ov031_02248e43;
    Struct_ov031_02248e2d var1 = gAccessPointListChosenButtonPaletteFileName_ov031_02248e2d;
    LoadFileToVRAM_ov031_022234d8(gAccessPointListMainBG3ScreenDataFileName_ov031_0224b9f4, LoadToMainBG3ScreenData);
    gAccessPointListPage_ov031_02290c8c.pWork_4_->pScreenDataFile_4_ = LoadFile_ov031_0223b61c(GetLocalizedPath_ov031_02223478(var0.fileName_0_), 0, 4);
    CreateMainBG2ScreenBuffer_ov031_02234ea8(gAccessPointListPage_ov031_02290c8c.pWork_4_->pScreenDataFile_4_);
    MarkMainBG2ScreenForUpload_ov031_02234f34();
    gAccessPointListPage_ov031_02290c8c.pWork_4_->pChosenButtonPaletteFile_8_ = LoadFile_ov031_0223b61c(GetLocalizedPath_ov031_02223478(var1.fileName_0_), 0, 4);
    SUB_BG_0222b71c.bgControls_0_[0].priority_0_0_ = 3;
    SUB_BG_0222b71c.bgControls_0_[1].priority_0_0_ = 3;
    MAIN_BG_0222b71c.bgControls_0_[0].priority_0_0_ = 3;
    MAIN_BG_0222b71c.bgControls_0_[1].priority_0_0_ = 2;
    MAIN_BG_0222b71c.bgControls_0_[2].priority_0_0_ = 3;
    MAIN_BG_0222b71c.bgControls_0_[3].priority_0_0_ = 2;
}
