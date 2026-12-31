#include <globaldefs.h>
struct Struct_ov031_02219220 { unsigned char unknown_0_[0x1000 + 4]; int errorCode_1004_; };
extern Struct_ov031_02219220 *gConnectionTest_ov031_0224e60c;
// USA: func_ov031_02219220
extern "C" ARM int func_ov031_02219220(void) {
    return gConnectionTest_ov031_0224e60c->errorCode_1004_;
}
