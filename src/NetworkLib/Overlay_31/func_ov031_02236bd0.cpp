#include <globaldefs.h>

struct OAMAllocation_ov031_02222f44_2;
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2* sprite, int entryIndex, unsigned int* outX, unsigned int* outY);

struct Struct_ov031_0224926a_3 { unsigned short unknown_0_; unsigned short unknown_2_; };
extern Struct_ov031_0224926a_3 gStepIndicatorPositions_ov031_0224926a[];

struct Struct_ov031_02236bd0 { void* unknown_0_[5]; int unknown_14_; };
struct Struct_ov031_02290d04_4 { char unknown_0_[4]; Struct_ov031_02236bd0* pStepIndicator_4_; };
extern Struct_ov031_02290d04_4 gSubBG1ScreenData_ov031_02290d04;

extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void SetTaskCallback_ov031_0223e2b8(void*, int);
extern "C" void func_ov031_02236cb4(void*);

// USA: func_ov031_02236bd0
extern "C" ARM void func_ov031_02236bd0(void* arg0) {
    int var0;
    unsigned int var1;
    GetSpritePosition_ov031_0223bd28((OAMAllocation_ov031_02222f44_2*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[2], 0, (unsigned int*)&var0, &var1);
    var0 += 8;
    if (var0 < 0x68 || var0 > 0x100) {
        int var2 = 2;
        do {
            Struct_ov031_0224926a_3* var3 = &gStepIndicatorPositions_ov031_0224926a[var2];
            void* var4 = gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var2];
            unsigned short var5 = var3->unknown_2_;
            SetSpritePosition_ov031_0223bbd8(var4, -1, var0, var5);
            var2++;
        } while (var2 < 5);
        return;
    }
    var0 = 0x68;
    int var6 = 2;
    do {
        Struct_ov031_0224926a_3* var7 = &gStepIndicatorPositions_ov031_0224926a[var6];
        void* var8 = gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var6];
        unsigned short var9 = var7->unknown_2_;
        SetSpritePosition_ov031_0223bbd8(var8, -1, var0, var9);
        var6++;
    } while (var6 < 5);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02236cb4);
}
