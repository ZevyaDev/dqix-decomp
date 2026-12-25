#include <globaldefs.h>

struct Struct_ov031_0223c40c {
    char unknown_0_[0x670];
    int pEntryPool_670_;
    int pFontFiles_674_[2];
};
struct Struct_ov031_0223bf2c;
extern Struct_ov031_0223c40c* gScreenTextSystem_ov031_02290d38;
extern Struct_ov031_0223c40c* data_ov031_02290d38_dup;
extern "C" void FreeLoadedFile_ov031_0223b710(int);
extern "C" void FreeAndClearPointer_ov031_0223cf70(void*);
extern "C" void FreePointerStack_ov031_0223bf2c(Struct_ov031_0223bf2c);
typedef void (*Type_ov031_0223c40c)(int);

// USA: func_ov031_0223c40c
extern "C" ARM void func_ov031_0223c40c() {
    int var0 = 0;
    do {
        FreeLoadedFile_ov031_0223b710(gScreenTextSystem_ov031_02290d38->pFontFiles_674_[var0]);
        var0++;
    } while (var0 < 2);
    ((Type_ov031_0223c40c)FreePointerStack_ov031_0223bf2c)(gScreenTextSystem_ov031_02290d38->pEntryPool_670_);
    FreeAndClearPointer_ov031_0223cf70(&data_ov031_02290d38_dup);
}
