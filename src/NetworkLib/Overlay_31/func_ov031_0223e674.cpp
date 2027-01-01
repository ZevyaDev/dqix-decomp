#include <globaldefs.h>

extern "C" int GetStringLength_ov031_0223fb48(const char* string);
extern "C" void Memcpy_ov031_0223fb74(void* destination, const void* source, unsigned int length);

struct Struct_ov031_02290da0 { unsigned char unknown_0_[0xc]; void* (*pAllocate_c_)(unsigned int, unsigned int); };
extern Struct_ov031_02290da0 gDownloadCleanupCallback_ov031_02290da0;

// USA: func_ov031_0223e674
extern "C" ARM void* func_ov031_0223e674(const char* arg0) {
    int var0 = GetStringLength_ov031_0223fb48(arg0);
    void* var1 = gDownloadCleanupCallback_ov031_02290da0.pAllocate_c_(var0 + 1, 4);
    if (var1 != 0) {
        Memcpy_ov031_0223fb74(var1, arg0, var0);
        ((char*)var1)[var0] = 0;
    }
    return var1;
}
