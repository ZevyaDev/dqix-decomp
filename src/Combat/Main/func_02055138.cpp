#include <globaldefs.h>

struct Struct_020546c8;
extern "C" void* GetBeffFile_02055080(struct Struct_020546c8* beffResource);

// USA: func_02055138
extern "C" ARM void* func_02055138(struct Struct_020546c8* arg0) {
    void* var0 = GetBeffFile_02055080(arg0);
    if (var0 == NULL) return NULL;
    return *(void**)((char*)var0 + 0x1c);
}
