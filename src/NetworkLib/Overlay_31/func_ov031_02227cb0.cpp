#include <globaldefs.h>

struct Struct_ov031_02227cb0 { unsigned int unknown_0_[3]; };
extern Struct_ov031_02227cb0* gSimpleStartStatus_ov031_02290c48;

// USA: func_ov031_02227cb0
extern "C" ARM void func_ov031_02227cb0(Struct_ov031_02227cb0* arg0) {
    *gSimpleStartStatus_ov031_02290c48 = *arg0;
}
