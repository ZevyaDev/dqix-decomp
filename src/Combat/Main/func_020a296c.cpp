#include <globaldefs.h>

struct Struct_020a2908;
extern "C" ARM struct Struct_020a2908* CopyCameraView_020a2928(struct Struct_020a2908* destination, struct Struct_020a2908* source);

// USA: func_020a296c
extern "C" ARM void func_020a296c(unsigned char* arg0, struct Struct_020a2908* arg1) {
    CopyCameraView_020a2928((struct Struct_020a2908*)(arg0 + 0x298), arg1);
    arg0[0x245] |= 4;
}
