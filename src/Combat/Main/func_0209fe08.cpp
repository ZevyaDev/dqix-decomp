#include <globaldefs.h>

struct Struct_0209db28 {
    char unknown_0_[0x8c];
    int eventId_8c_;
};

// USA: func_0209fe08
extern "C" ARM void func_0209fe08(struct Struct_0209db28* arg0, int arg1) {
    arg0->eventId_8c_ = arg1;
}
