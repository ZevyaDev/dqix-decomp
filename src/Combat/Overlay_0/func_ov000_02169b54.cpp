#include <globaldefs.h>

struct Struct_ov000_02169b54 { int opcode_0_; struct Struct_ov000_02169b54* pNext_4_; };

// USA: func_ov000_02169b54
extern "C" ARM struct Struct_ov000_02169b54* func_ov000_02169b54(struct Struct_ov000_02169b54* arg0, int arg1) {
    while (arg0) {
        if (arg0->opcode_0_ == arg1) return arg0;
        arg0 = arg0->pNext_4_;
    }
    return 0;
}
