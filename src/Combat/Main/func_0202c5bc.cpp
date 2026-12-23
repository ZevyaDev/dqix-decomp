#include <globaldefs.h>

struct LocalWireless_0202b2f0;
struct Struct_0202bcf8;
extern "C" signed char FindConsoleByProtagonistObjectIndex_0202bcbc(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" signed char FindConsoleByLastProtagonistObjectIndex_0202bcf8(struct Struct_0202bcf8* wireless, int protagonistObjectIndex);

// USA: func_0202c5bc
extern "C" ARM void func_0202c5bc(struct LocalWireless_0202b2f0* arg0, int arg1) {
    int var0 = FindConsoleByProtagonistObjectIndex_0202bcbc(arg0, arg1);
    if (var0 < 0) {
        var0 = FindConsoleByLastProtagonistObjectIndex_0202bcf8((struct Struct_0202bcf8*)arg0, arg1);
        if (var0 < 0) return;
    }
    *((unsigned char*)arg0 + 0x100e) |= (1 << var0);
}
