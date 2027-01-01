#include <globaldefs.h>

extern "C" void func_020c8aac(void);

struct Struct_02111588 { unsigned int pHandler_0_; unsigned int unknown_4_; unsigned int pCallback_8_; };
extern Struct_02111588 gExistingExceptionHandler_02111588;

struct Struct_020c8a3c { char unknown_0_[0xfdc]; void (*pExceptionHandler_fdc_)(void); };

// USA: InstallExceptionHandlerIfNone_020c8a3c
extern "C" ARM void InstallExceptionHandlerIfNone_020c8a3c(void) {
    unsigned int existingHandler = *(unsigned int*)0x027ffd9c;
    if (existingHandler >= 0x02600000 && existingHandler < 0x02800000) {
        gExistingExceptionHandler_02111588.pHandler_0_ = existingHandler;
    } else {
        gExistingExceptionHandler_02111588.pHandler_0_ = 0;
    }
    if (gExistingExceptionHandler_02111588.pHandler_0_ == 0) {
        *(void(**)(void))0x027ffd9c = func_020c8aac;
        Struct_020c8a3c* var1 = (Struct_020c8a3c*)0x027e3000;
        var1->pExceptionHandler_fdc_ = func_020c8aac;
    }
    gExistingExceptionHandler_02111588.pCallback_8_ = 0;
}
