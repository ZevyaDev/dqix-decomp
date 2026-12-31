#include <globaldefs.h>

struct Struct_ov031_0224f670_18 {
    char unknown_0_[0x38];
    int unknown_38_;
    char unknown_3c_[0x78 - 0x3c];
    int resultCode_78_;
};
struct Struct_ov031_0224b114_4 {
    char unknown_0_[0xc];
    int unknown_c_;
};
extern Struct_ov031_0224f670_18 gSimpleStartState_ov031_0224f670;
extern Struct_ov031_0224b114_4 gSimpleStartParameters_ov031_0224b114;
extern "C" int RunSimpleStartSession_ov031_02220af0();
extern "C" void DisconnectFromSimpleStartNetwork_ov031_0221fcb4();
extern "C" void ReportSimpleStartStatus_ov031_02222af0();

// USA: func_ov031_02220ed4
extern "C" THUMB void func_ov031_02220ed4() {
    int var0 = RunSimpleStartSession_ov031_02220af0();
    gSimpleStartState_ov031_0224f670.resultCode_78_ = var0;
    DisconnectFromSimpleStartNetwork_ov031_0221fcb4();
    if (var0 == 1) gSimpleStartState_ov031_0224f670.unknown_38_ = 6;
    else gSimpleStartState_ov031_0224f670.unknown_38_ = 7;
    gSimpleStartParameters_ov031_0224b114.unknown_c_ = -1;
    ReportSimpleStartStatus_ov031_02222af0();
}
