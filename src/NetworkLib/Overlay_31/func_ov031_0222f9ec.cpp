#include <globaldefs.h>

struct Struct_ov031_0222f9ec { char unknown_0_[8]; unsigned short* unknown_8_; char unknown_c_[8]; void* unknown_14_; };
struct Struct_ov031_02290ca0_9 { char unknown_0_[4]; unsigned short scrollY_4_; char unknown_6_[2]; Struct_ov031_0222f9ec* pWork_8_; };
extern Struct_ov031_02290ca0_9 gConnectionSettingsPage_ov031_02290ca0;
extern unsigned short gConnectionSettingsScrollScreenOffsets_ov031_02248f96[];
extern "C" int FastIntDivide(int, int);
extern "C" void FillTextLayer_ov031_0223ca40(void*, int);
extern "C" void func_ov031_0222faac(int, int);
extern "C" void func_ov031_02234f4c(unsigned short*, int, int, int);
extern "C" void func_ov031_0222fc48(int, int);
extern "C" void MarkMainBG2ScreenForUpload_ov031_02234f34();
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void*);
extern "C" void PlaceConnectionSettingsRowSprites_ov031_02230120();

// USA: func_ov031_0222f9ec
extern "C" ARM void func_ov031_0222f9ec() {
    int var0 = FastIntDivide(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 0x1d);
    FillTextLayer_ov031_0223ca40(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->unknown_14_, 0);
    int var1 = var0;
    int var2 = 0;
    do {
        func_ov031_0222faac(var1, var2);
        ++var2;
        ++var1;
    } while (var2 < 5);
    func_ov031_02234f4c(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->unknown_8_ + gConnectionSettingsScrollScreenOffsets_ov031_02248f96[var0], 0, 0x1e, 0x13);
    int var3 = 0;
    do {
        func_ov031_0222fc48(var0, var3);
        ++var3;
        ++var0;
    } while (var3 < 5);
    MarkMainBG2ScreenForUpload_ov031_02234f34();
    MarkTextLayerForUpload_ov031_0223caec(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->unknown_14_);
    PlaceConnectionSettingsRowSprites_ov031_02230120();
}
