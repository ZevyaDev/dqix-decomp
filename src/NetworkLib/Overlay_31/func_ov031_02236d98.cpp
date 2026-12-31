#include <globaldefs.h>

struct OAMAllocation_ov031_02222f44_2;
extern "C" void GetSpritePosition_ov031_0223bd28(OAMAllocation_ov031_02222f44_2* sprite, int entryIndex, unsigned int* outX, unsigned int* outY);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
extern "C" void SetTaskCallback_ov031_0223e2b8(void*, int);
extern "C" void func_ov031_02236e38(void*);

struct Struct_ov031_02236d98 { void* pSprites_0_[5]; int unknown_14_; };
struct Struct_ov031_02290d04_6 { void* unknown_0_; Struct_ov031_02236d98* pStepIndicator_4_; void* unknown_8_; void* unknown_c_; };
extern Struct_ov031_02290d04_6 gSubBG1ScreenData_ov031_02290d04;

// USA: func_ov031_02236d98
extern "C" ARM void func_ov031_02236d98(void* arg0) {
    int var0;
    unsigned int var1;
    GetSpritePosition_ov031_0223bd28((OAMAllocation_ov031_02222f44_2*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pSprites_0_[4], 0, (unsigned int*)&var0, &var1);
    var0 += 8;
    if (var0 < 0xb0 || var0 > 0x100) {
        SetSpritePosition_ov031_0223bbd8(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pSprites_0_[4], -1, var0, 0x21);
        return;
    }
    var0 = 0xb0;
    SetSpritePosition_ov031_0223bbd8(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->pSprites_0_[4], -1, var0, 0x21);
    SetTaskCallback_ov031_0223e2b8(arg0, (int)func_ov031_02236e38);
}
